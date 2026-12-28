// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: FEAST::CPrsParser | VTable: 0x24deff8 (8 virtual slots) | type_info 0x24df050
// C++ name: FEAST::CPrsParser
// Inheritance (RTTI primary bases): FEAST::CPrsParser -> FEAST::IPrsParser
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class FEAST_CPrsParser : public FEAST_IPrsParser {
public:
    // vtable[0] @ 0x1559c68 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (this != 0) {
            sub_155a3fc(this);
            sub_1730544(this);
        }
        return 1;
        // 0x1559c68..0x1559ca0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1559ca0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(this) + 582712);
        // 0x1559ca0..0x1559cb0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1559cb0 (248 bytes, 62 instructions)
    // strings: ["CPrsParser::RegisterTerminal: Rule \"%s\" already exists; terminal tags cannot share rules (share tags instead)","CPrsParser::RegisterTerminal: Rule \"%s\" has same tag as rule \"%s\""]
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x22 = 0;
        int64_t local_4 = 0;
        if (arg1 != 0) {
            if (arg2 != 0) {
                auto call_2_1 = sub_155a2e0(this, arg1, &local_4, 1);
                x22 = (int64_t)(call_2_1);
                if (((int32_t)(local_4)) != 0) {
                    sub_1730564("CPrsParser::RegisterTerminal: Rule \"%s\" already exists; terminal tags cannot share rules (share tags instead)", arg1);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(this) + 32776));
                if (x8 != 0) {
                    x9 = (int64_t)((this + 48));
                    x10 = 0;
                    loc_1559d30: // loop header
                    if (*(int64_t*)(x9) != arg2) {
                        x9 = (int64_t)((x9 + 64));
                        x10 = (int64_t)((x10 + 1));
                        if ((uint64_t)(x10) < (uint64_t)(x8)) goto loc_1559d30;
                        goto loc_1559d64;
                    }
                    sub_1730564("CPrsParser::RegisterTerminal: Rule \"%s\" has same tag as rule \"%s\"", arg1, *(int64_t*)((char*)(x9) - 0x28));
                }
                loc_1559d64:
                *(int64_t*)((char*)(x22) + 0x28) = arg2;
                *(int64_t*)((char*)(x22) + 0x38) = arg3;
                *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) | 1);
            }
        }
        return 1;
        // 0x1559cb0..0x1559da8: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1559da8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_155997c(this, arg1, arg2, arg3, 0);
        return 1;
        // 0x1559da8..0x1559dc4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1559dc4 (244 bytes, 61 instructions)
    // strings: ["!start","!eoi","%s !eoi","start"]
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_8 = 0;
        x22 = (int64_t)((this + 582720));
        if (((int32_t)(*(uint8_t*)(x22))) != 0) {
            x0 = 0;
        } else {
            sub_155997c(this, "!start", "!eoi", 0, 0);
            sprintf@plt(&local_8, "%s !eoi", "start");
            sub_155997c(this, "!start", &local_8, 0, 0);
            sub_155a4e4(this);
            sub_155a948(this);
            ((RtObject*)(*(int64_t*)((char*)(this) + 582712)))->vfunc_5();
            *(uint8_t*)(x22) = 1;
            x0 = 1;
        }
        return x0;
        // 0x1559dc4..0x1559eb8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1559eb8 (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(this);
        if (arg1 != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 32776));
            if (x22 != 0) {
                x21 = (int64_t)((x0 + 24));
                x23 = 0;
                do {
                    auto call_3_1 = strcmp@plt(arg1, *(int64_t*)((char*)(x21) - 0x10));
                    if (((int32_t)(call_3_1)) == 0) goto loc_1559f24;
                    x21 = (int64_t)((x21 + 64));
                    x23 = (int64_t)((x23 + 1));
                } while ((uint64_t)(x23) < (uint64_t)(x22));
            }
        }
        x0 = 0;
        loc_1559f10: // loop header
        return x0;
        loc_1559f24:
        if (*(int64_t*)(x21) != 0) {
            sub_1730544();
            *(int64_t*)(x21) = 0;
        }
        if (arg2 != 0) {
            auto call_10_1 = strlen@plt(arg2);
            auto call_10_2 = sub_1730430((call_10_1 + 1));
            *(int64_t*)(x21) = call_10_2;
            strcpy@plt(call_10_2, arg2);
        }
        x0 = 1;
        goto loc_1559f10;
        // 0x1559eb8..0x1559f5c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1559f5c (440 bytes, 110 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_0_1 = sub_155b0c0(this, arg1, arg2, (this + 581672), (this + 582696), (this + 582704), &local_8);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x8 = (int64_t)(local_10);
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x8 != 0) goto loc_1559fdc;
            goto loc_155a03c;
        }
        x8 = (int64_t)(local_10);
        x19 = 0;
        if (x8 != 0) {
            loc_1559fdc:
            x22 = 0;
            x23 = 0;
            x24 = 0x100000000;
            do {
                *(int64_t*)((char*)(*(int64_t*)((char*)(local_8) + ((int64_t)(x22) >> 29))) + 0x10) = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(local_8) + ((int64_t)(x22) >> 29)));
                if (x20 != 0) {
                    sub_155c628(x20);
                    *(int64_t*)((char*)(x25) + 0x40) = (*(int64_t*)((char*)(x25) + 0x40) - 1);
                    sub_1730544(x20);
                    x8 = (int64_t)(local_10);
                }
                x22 = (int64_t)((x22 + x24));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(x23) < (uint64_t)(x8));
            if (x8 != 0) {
                local_10 = 0;
            }
        }
        loc_155a03c:
        if (local_18 != 0) {
            *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bf79f0) /* rodata 0x1bf79f0: i32x4={0, 0, 8, 0} */;
            if (local_8 != 0) {
                sub_1730544();
            }
            local_8 = 0;
            goto loc_155a070;
        }
        if (local_8 != 0) {
            sub_1730544();
        }
        loc_155a070:
        return x19;
        // 0x1559f5c..0x155a114: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // vtable[7] @ 0x155a114 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (x1 != 0) {
            *(int64_t*)(x1) = *(int64_t*)((char*)(x0) + 582696);
        }
        if (x2 != 0) {
            *(int64_t*)(x2) = *(int64_t*)((char*)(x0) + 582704);
        }
        return (x0 + 581672);
        // 0x155a114..0x155a14c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x15598f0 (140 bytes, 35 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15598f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x19 = (int64_t)(arg0);
        if (*(int64_t*)(x19) != 0) {
            sub_1730544();
            *(int64_t*)(arg0) = 0;
        }
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            sub_1730544();
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x0 != 0) {
            auto call_5_1 = sub_1730544();
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            x0 = (int64_t)(call_5_1);
        }
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x19 != 0) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (*(int64_t*)((char*)(x19) + 0x38) != 0) {
                    sub_1730544();
                }
                if (*(int64_t*)((char*)(x19) + 0x18) != 0) {
                    sub_1730544();
                }
                auto call_11_1 = sub_1730544(x19);
                x0 = (int64_t)(call_11_1);
                x19 = (int64_t)(x20);
            } while (x19 != 0);
        }
        return x0;
        // 0x15598f0..0x155997c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x155997c (748 bytes, 187 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155997c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x15 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0;
        auto call_0_1 = sub_155a14c(arg0);
        x0 = (int64_t)(call_0_1);
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(arg2);
        if (arg1 != 0) {
            if (arg2 != 0) {
                auto call_2_1 = sub_155a2e0(arg0, arg1, 0, 1);
                x19 = (int64_t)(call_2_1);
                if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                    sub_1730564("CPrsParser::RegisterNonTerminal: Rule \"%s\" is used by a terminal", arg1);
                }
                auto call_4_1 = sub_1730430(64);
                *(int64_t*)(call_4_1) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x8) = x19;
                *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                auto call_4_2 = strlen@plt(arg2);
                auto call_4_3 = sub_1730430((call_4_2 + 1));
                *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
                strcpy@plt(call_4_3, arg2);
                *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = arg3;
                ((RtObject*)(*(int64_t*)((arg0 + 581664))))->vfunc_6(*(int64_t*)((char*)(call_4_1) + 0x28), 0, 0, 0);
                auto vcall_4_6 = ((RtObject*)(*(int64_t*)((arg0 + 581664))))->vfunc_9(g_data_0x259d048, 1);
                x20 = (int64_t)(call_4_1);
                x22 = (int64_t)(g_data_0x259d048);
                x26 = (int64_t)((arg0 + 581664));
                x27 = 0;
                if (vcall_4_6 != 0) {
                    x19 = (int64_t)(g_data_0x259a048);
                    x23 = (int64_t)(g_data_0x259c848);
                    x24 = 40;
                    do {
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        if (*(int64_t*)((char*)(x28) + 0x48) == 5) goto loc_1559aa0;
                        *(int64_t*)((char*)((x19 + (x8 * x24))) + 0x20) = *(int64_t*)((char*)(x22) + 0x20);
                        *(__int128*)((x19 + (x8 * x24))) = *(__int128*)(x22);
                        *(__int128*)((char*)((x19 + (x8 * x24))) + 0x10) = *(__int128*)((char*)(x22) + 0x10);
                        *(int64_t*)((char*)(x23) + (*(int64_t*)((char*)(x20) + 0x10) << 3)) = 0;
                        *(int64_t*)((char*)(x20) + 0x10) = (*(int64_t*)((char*)(x20) + 0x10) + 1);
                        loc_1559b5c:
                        auto vcall_13_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_9(x22);
                    } while (vcall_13_1 != 0);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if (x8 == 0) {
                    sub_1730564("CPrsParser::RegisterNonTerminal: Rule \"%s\" has production with no valid items", arg1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                }
                auto call_16_1 = sub_1730430(((x8 + (x8 << 2)) << 3));
                *(int64_t*)((char*)(x20) + 0x30) = call_16_1;
                auto call_16_2 = sub_1730430((*(int64_t*)((char*)(x20) + 0x10) << 3));
                *(int64_t*)((char*)(x20) + 0x18) = call_16_2;
                x0 = (int64_t)(call_16_2);
                x15 = (int64_t)(local_10);
                if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
                    x8 = 0;
                    x9 = 0;
                    x10 = (int64_t)(g_data_0x259a048);
                    x11 = (int64_t)(g_data_0x259c848);
                    do {
                        *(int64_t*)((char*)((*(int64_t*)((char*)(x20) + 0x30) + x8)) + 0x20) = *(int64_t*)((char*)((x10 + x8)) + 0x20);
                        *(__int128*)((char*)((*(int64_t*)((char*)(x20) + 0x30) + x8)) + 0x10) = *(__int128*)((char*)((x10 + x8)) + 0x10);
                        *(__int128*)((*(int64_t*)((char*)(x20) + 0x30) + x8)) = *(__int128*)((x10 + x8));
                        *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x18)) + (x9 << 3)) = *(int64_t*)((char*)(x11) + (x9 << 3));
                        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                        x8 = (int64_t)((x8 + 40));
                        x9 = (int64_t)((x9 + 1));
                    } while ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x10)));
                }
                if ((((int32_t)x27) & 1) == 0) {
                    *(int64_t*)(x0) = 1;
                }
                *(int64_t*)(x20) = *(int64_t*)((char*)(x15) + 0x30);
                *(int64_t*)((char*)(x15) + 0x30) = x20;
            }
        }
        return x0;
        loc_1559aa0: // loop header
        if (x8 == 0) {
            sub_1730564("CPrsParser::RegisterNonTerminal: Rule \"%s\" has a production with an invalid AST marker", arg1);
        }
        auto vcall_8_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_9(x22, 1);
        if (vcall_8_1 != 4) {
            sub_1730564("CPrsParser::RegisterNonTerminal: Rule \"%s\" has a production with an invalid AST marker", arg1);
        }
        sprintf@plt(&local_18, "%0.*s", *(int64_t*)((char*)(x22) + 0x10), *(int64_t*)((char*)(x22) + 0x8));
        auto call_10_2 = atoi@plt(&local_18);
        *(int64_t*)((char*)((x23 + (*(int64_t*)((char*)(x20) + 0x10) << 3))) - 0x8) = ((int32_t)(call_10_2));
        x27 = 1;
        goto loc_1559b5c;
        // 0x155997c..0x1559c68: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x155a14c (404 bytes, 101 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155a14c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 581664));
        if (*(int64_t*)((x0 + 581664)) != 0) {
            return x0;
        }
        auto call_2_1 = sub_1636b8c();
        *(int64_t*)(x20) = call_2_1;
        x0 = (int64_t)(call_2_1);
        if (x0 == 0) {
            sub_1730564("CPrsParser::RegisterNonTerminal: Cannot create production lexer");
            x0 = (int64_t)(*(int64_t*)(x20));
        }
        x0->vfunc_3(0);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(0, ".");
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_3(1);
        auto vcall_4_4 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_11(1);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(0, vcall_4_4);
        auto vcall_4_6 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_11(11);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(1, vcall_4_6);
        auto vcall_4_8 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_11(10);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(2, vcall_4_8);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(3, "[a-zA-Z_!]([a-zA-Z_!]|[0-9])*");
        auto vcall_4_11 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_11(5);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(4, vcall_4_11);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(5, "\\:");
        return ((RtObject*)(*(int64_t*)(x20)))->vfunc_5();
        // 0x155a14c..0x155a2e0: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x155a2e0 (284 bytes, 71 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155a2e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x23 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)((arg0 + 32776));
        x25 = (int64_t)(*(int64_t*)((arg0 + 32776)));
        if (*(int64_t*)(x24) != 0) {
            x20 = (int64_t)((arg0 + 8));
            x26 = 0;
            do {
                auto call_2_1 = strcmp@plt(arg1, *(int64_t*)(x20));
                if (((int32_t)(call_2_1)) == 0) goto loc_155a3cc;
                x20 = (int64_t)((x20 + 64));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
            x8 = (int64_t)(x25);
            if ((((int32_t)x23) & 1) != 0) goto loc_155a35c;
            loc_155a348: // loop header
            if (arg2 == 0) goto loc_155a3dc;
            x20 = 0;
            goto loc_155a3c4;
        }
        x8 = 0;
        if ((((int32_t)x23) & 1) == 0) goto loc_155a348;
        loc_155a35c:
        if ((uint64_t)(x8) >= (uint64_t)(512)) {
            sub_1730564("CPrsParser::MakeRule: Exceeded maximum rule count");
            x25 = (int64_t)(*(int64_t*)(x24));
        }
        x20 = (int64_t)(((arg0 + (x25 << 6)) + 0x8));
        if (*(int64_t*)(x20) != 0) {
            sub_1730544();
            *(int64_t*)(x20) = 0;
        }
        if (arg1 != 0) {
            auto call_13_1 = strlen@plt(arg1);
            auto call_13_2 = sub_1730430((call_13_1 + 1));
            *(int64_t*)(x20) = call_13_2;
            strcpy@plt(call_13_2, arg1);
        }
        *(int64_t*)((char*)((arg0 + (x25 << 6))) + 0x30) = 0;
        *(int64_t*)((char*)((arg0 + (x25 << 6))) + 0x38) = 0;
        *(int64_t*)((char*)((arg0 + (x25 << 6))) + 0x20) = 0;
        *(int64_t*)((char*)((arg0 + (x25 << 6))) + 0x28) = *(int64_t*)(x24);
        *(int64_t*)(x24) = (*(int64_t*)(x24) + 1);
        if (arg2 != 0) {
            loc_155a3c4:
            *(uint8_t*)(arg2) = 0;
        }
        loc_155a3e0:
        return x20;
        loc_155a3cc:
        if (arg2 != 0) {
            *(uint8_t*)(arg2) = 1;
        }
        goto loc_155a3e0;
        loc_155a3dc:
        x20 = 0;
        goto loc_155a3e0;
        // 0x155a2e0..0x155a3fc: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x155a3fc (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    auto sub_155a3fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_FEAST_CPrsParser;
        x0 = (int64_t)(*(int64_t*)((char*)(this) + 581664));
        if (x0 != 0) {
            x0->vfunc_0();
        }
        x0 = (int64_t)(*(int64_t*)((char*)(this) + 582712));
        if (x0 != 0) {
            x0->vfunc_0();
        }
        x20 = 0xe000;
        do {
            if (*(int64_t*)((char*)(this) + x20) != 0) {
                sub_1730544();
            }
            x20 = (int64_t)((x20 - 24));
        } while (x20 != 32768);
        x20 = 32712;
        do {
            auto call_9_1 = sub_15598f0((this + x20));
            x0 = (int64_t)(call_9_1);
            x20 = (int64_t)((x20 - 64));
        } while (x20 != -56);
        return x0;
        // 0x155a3fc..0x155a4e4: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x155a4e4 (1124 bytes, 281 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    auto sub_155a4e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_44 = 0;
        local_38 = (int64_t)((this + 32776));
        local_20 = (int64_t)(this);
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)((this + 32776)));
        if (*(int64_t*)((x0 + 32776)) != 0) {
            local_18 = (int64_t)((local_20 + 48));
            local_30 = (int64_t)((local_20 + 582712));
            x11 = 0;
            x20 = (int64_t)(g_data_0x259d070);
            x22 = (int64_t)(g_data_0x259d470);
            x27 = 40;
            x28 = (int64_t)("%0.*s");
            do {
                local_10 = (int64_t)(x11);
                x25 = (int64_t)(*(int64_t*)((char*)((local_20 + (x11 << 6))) + 0x38));
                if (x25 != 0) {
                    do {
                        auto call_3_1 = sub_1730430((*(int64_t*)((char*)(x25) + 0x10) << 3));
                        *(int64_t*)((char*)(x25) + 0x38) = call_3_1;
                        if (*(int64_t*)((char*)(x25) + 0x10) != 0) {
                            x26 = 0;
                            do {
                                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x30));
                                x9 = (int64_t)(*(uint8_t*)(*(int64_t*)(((*(int64_t*)((char*)(x25) + 0x30) + (x26 * x27)) + 0x8))));
                                x24 = (int64_t)(((*(int64_t*)((char*)(x25) + 0x30) + (x26 * x27)) + 0x8));
                                if (((int32_t)(*(uint8_t*)(*(int64_t*)(((x8 + (x26 * x27)) + 0x8))))) != 34) {
                                    if (((int32_t)x9) != 39) goto loc_155a704;
                                }
                                sprintf@plt(x20, x28, *(int64_t*)(((x8 + (x26 * x27)) + 0x10)));
                                *(uint8_t*)(&g_data_0x259d470) = 36;
                                x19 = (int64_t)(((x8 + (x26 * x27)) + 0x10));
                                if (((int32_t)(*(uint8_t*)(x20))) == 39) {
                                    *(uint8_t*)((char*)(x22) + 0x1) = 92;
                                    *(uint8_t*)((char*)(x22) + 0x2) = ((int32_t)(*(uint8_t*)((char*)(x20) + 0x1)));
                                    x8 = (int64_t)((x22 + 3));
                                } else {
                                    x8 = (int64_t)((x22 + 1));
                                    x9 = (int64_t)((x20 + 1));
                                    x10 = (int64_t)(*(uint8_t*)((x20 + 1)));
                                    x13 = 92;
                                    if (((int32_t)(*(uint8_t*)(x9))) != 0) {
                                        loc_155a620: // loop header
                                        if (((int32_t)x10) != 34) {
                                            x11 = (int64_t)(*(int64_t*)((char*)(x21) + 0xb50));
                                            x12 = (int64_t)(*(uint8_t*)(*(int64_t*)((char*)(x21) + 0xb50)));
                                            if (((int32_t)(*(uint8_t*)(x11))) != 0) {
                                                x11 = (int64_t)((x11 + 1));
                                                loc_155a638: // loop header
                                                if (((int32_t)x10) != ((uint8_t)(((int32_t)x12)))) {
                                                    bool cond_14 = (((int32_t)(*(uint8_t*)(x11))) != 0);
                                                    int64_t prev_x11_14 = x11;
                                                    x11 = (int64_t)((x11 + 0x1));
                                                    x12 = (int64_t)(*(uint8_t*)(prev_x11_14));
                                                    if (cond_14) goto loc_155a638;
                                                    goto loc_155a654;
                                                }
                                                *(uint8_t*)(x8) = ((int32_t)x13);
                                                x8 = (int64_t)((x8 + 0x1));
                                                x10 = (int64_t)(*(uint8_t*)(x9));
                                            }
                                            loc_155a654:
                                            *(uint8_t*)(x8) = ((int32_t)x10);
                                            x8 = (int64_t)((x8 + 0x1));
                                            int64_t prev_x9_17 = x9;
                                            x9 = (int64_t)((x9 + 1));
                                            x10 = (int64_t)(*(uint8_t*)((prev_x9_17 + 1)));
                                            if (((int32_t)(*(uint8_t*)(x9))) != 0) goto loc_155a620;
                                        }
                                    }
                                }
                                *(uint8_t*)(x8) = 0;
                                x27 = (int64_t)(*(int64_t*)(local_38));
                                if (x27 != 0) {
                                    x28 = 0;
                                    do {
                                        auto call_20_1 = strcmp@plt(x22, *(int64_t*)(x23));
                                        if (((int32_t)(call_20_1)) == 0) goto loc_155a854;
                                        x23 = (int64_t)((x23 + 64));
                                        x28 = (int64_t)((x28 + 1));
                                    } while ((uint64_t)(x28) < (uint64_t)(x27));
                                }
                                auto call_22_1 = sub_155a2e0(local_20, x22, &local_44, 1);
                                x27 = (int64_t)(call_22_1);
                                if (((int32_t)(local_44)) != 0) {
                                    sub_1730564("CPrsParser::RegisterTerminal: Rule \"%s\" already exists; terminal tags cannot share rules (share tags instead)", x22);
                                }
                                x28 = (int64_t)(*(int64_t*)(local_38));
                                if (x28 != 0) {
                                    x8 = 0;
                                    x9 = (int64_t)(local_18);
                                    x11 = -44720;
                                    do {
                                        if (*(int64_t*)(x9) == x11) goto loc_155a770;
                                        x8 = (int64_t)((x8 + 1));
                                        x9 = (int64_t)((x9 + 64));
                                    } while ((uint64_t)(x8) < (uint64_t)(x28));
                                    goto loc_155a790;
                                }
                                x11 = -44720;
                                loc_155a790:
                                *(int64_t*)((char*)(x27) + 0x28) = x11;
                                *(int64_t*)((char*)(x27) + 0x38) = 0;
                                *(int64_t*)((char*)(x27) + 0x18) = (*(int64_t*)((char*)(x27) + 0x18) | 1);
                                if (x28 != 0) {
                                    x27 = 0;
                                    do {
                                        auto call_38_1 = strcmp@plt(x22, *(int64_t*)(x23));
                                        if (((int32_t)(call_38_1)) == 0) goto loc_155a7d4;
                                        x23 = (int64_t)((x23 + 64));
                                        x27 = (int64_t)((x27 + 1));
                                    } while ((uint64_t)(x27) < (uint64_t)(x28));
                                }
                                x23 = 0;
                                loc_155a7d4:
                                *(int64_t*)((char*)(x23) + 0x28) = (*(int64_t*)((char*)(x23) + 0x20) | 0x40000000);
                                *(int64_t*)((char*)(x23) + 0x18) = (*(int64_t*)((char*)(x23) + 0x18) | 4);
                                auto vcall_41_1 = ((RtObject*)(*(int64_t*)(x27)))->vfunc_3(255);
                                auto vcall_41_2 = ((RtObject*)(*(int64_t*)(x27)))->vfunc_2(*(int64_t*)((char*)(x23) + 0x28), (x22 + 1));
                                x27 = (int64_t)(((int32_t)(vcall_41_1)));
                                x28 = (int64_t)((x22 + 1));
                                if (((vcall_41_2) & 1) == 0) {
                                    sub_1730564("CPrsParser::ResolveProductionItemRules: RegisterToken failure on \"%s\", tag %d", x28, *(int64_t*)((char*)(x23) + 0x28));
                                }
                                ((RtObject*)(*(int64_t*)(local_30)))->vfunc_3(((int32_t)x27));
                                loc_155a854:
                                *(int64_t*)((char*)(*(int64_t*)((char*)(x25) + 0x38)) + (x26 << 3)) = x23;
                                sprintf@plt(x20, "%0.*s", *(int64_t*)(x19), *(int64_t*)(x24));
                                x27 = 40;
                                x28 = (int64_t)("%0.*s");
                                if (*(int64_t*)((char*)(x23) + 0x8) != 0) {
                                    sub_1730544();
                                    *(int64_t*)((char*)(x23) + 0x8) = 0;
                                }
                                auto call_46_1 = strlen@plt(x20);
                                auto call_46_2 = sub_1730430((call_46_1 + 1));
                                *(int64_t*)((char*)(x23) + 0x8) = call_46_2;
                                strcpy@plt(call_46_2, x20);
                                if (*(int64_t*)((char*)(*(int64_t*)((char*)(x25) + 0x18)) + (x26 << 3)) != 0) {
                                    *(int64_t*)((char*)(x23) + 0x38) = 0xffff0001;
                                }
                                loc_155a8c8:
                                x26 = (int64_t)((x26 + 1));
                            } while ((uint64_t)(x26) < (uint64_t)(*(int64_t*)((char*)(x25) + 0x10)));
                        }
                        sub_1730544(*(int64_t*)((char*)(x25) + 0x30));
                        *(int64_t*)((char*)(x25) + 0x30) = 0;
                        auto call_50_2 = sub_1730544(*(int64_t*)((char*)(x25) + 0x28));
                        *(int64_t*)((char*)(x25) + 0x28) = 0;
                        x0 = (int64_t)(call_50_2);
                        x25 = (int64_t)(*(int64_t*)(x25));
                    } while (x25 != 0);
                    x8 = (int64_t)(*(int64_t*)(local_38));
                }
                x11 = (int64_t)((local_10 + 1));
            } while ((uint64_t)(x11) < (uint64_t)(x8));
        }
        return x0;
        loc_155a704:
        sprintf@plt(x20, x28, *(int64_t*)((char*)((x8 + (x26 * x27))) + 0x10));
        x19 = (int64_t)(*(int64_t*)(local_38));
        if (x19 != 0) {
            x23 = 0;
            do {
                auto call_31_1 = strcmp@plt(x20, *(int64_t*)(x24));
                if (((int32_t)(call_31_1)) == 0) goto loc_155a8c0;
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)((x24 + 64));
            } while ((uint64_t)(x23) < (uint64_t)(x19));
        }
        *(int64_t*)((char*)(*(int64_t*)((char*)(x25) + 0x38)) + (x26 << 3)) = 0;
        sub_1730564("CPrsParser::ResolveProductionItemRules: Unknown terminal/nonterminal \"%s\"", x20);
        goto loc_155a8c8;
        loc_155a770:
        sub_1730564("CPrsParser::RegisterTerminal: Rule \"%s\" has same tag as rule \"%s\"", x22, *(int64_t*)((char*)(x9) - 0x28));
        x11 = -44720;
        x28 = (int64_t)(*(int64_t*)(local_38));
        goto loc_155a790;
        loc_155a8c0:
        *(int64_t*)((char*)(*(int64_t*)((char*)(x25) + 0x38)) + (x26 << 3)) = x24;
        goto loc_155a8c8;
        // 0x155a4e4..0x155a948: 281 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 19 stack-frame save/restore/adjust; 56 basic blocks (0 unwind)
    }

    // helper @ 0x155a948 (1864 bytes, 466 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    auto sub_155a948(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        local_28 = (int64_t)((this + 32776));
        x23 = (int64_t)(*(int64_t*)((this + 32776)));
        if (x23 != 0) {
            x20 = (int64_t)("!start");
            x21 = (int64_t)((this + 8));
            x22 = 0;
            do {
                auto call_2_1 = strcmp@plt(x20, *(int64_t*)(x21));
                if (((int32_t)(call_2_1)) == 0) goto loc_155a9c8;
                x21 = (int64_t)((x21 + 64));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(x23));
        }
        sub_1730564("CPrsParser::GenerateStates: No start rule");
        x21 = 0;
        x23 = (int64_t)(*(int64_t*)(local_28));
        loc_155a9c8:
        x8 = (int64_t)(*(int64_t*)((this + 57360)));
        x20 = (int64_t)((this + 57360));
        if ((uint64_t)(x8) >= (uint64_t)(1024)) {
            sub_1730564("CPrsParseState: Too many states");
            x8 = (int64_t)(*(int64_t*)(x20));
        }
        *(int64_t*)(x20) = (x8 + 1);
        *(int64_t*)(((this + (x8 * 24)) + 32784)) = 0;
        auto call_7_1 = sub_1730430((x23 << 3));
        *(int64_t*)((char*)((this + (x8 * 24))) + 32792) = call_7_1;
        auto call_7_2 = memset@plt(call_7_1, 0, (x23 << 3));
        *(uint8_t*)((char*)((this + (x8 * 24))) + 32800) = 0;
        *(int64_t*)((char*)(x21) + 0x18) = (*(int64_t*)((char*)(x21) + 0x18) | 2);
        x0 = (int64_t)(call_7_2);
        x22 = (int64_t)(((this + (x8 * 24)) + 32784));
        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
        if (x23 != 0) {
            x20 = (int64_t)("CPrsParseStateProd: Too many state kernel productions");
            x21 = 57368;
            x24 = 57384;
            x25 = 57392;
            x26 = (int64_t)((this + 581656));
            x27 = 57376;
            do {
                x8 = (int64_t)(*(int64_t*)(x26));
                if ((uint64_t)(x8) >= (uint64_t)(16384)) {
                    auto call_10_1 = sub_1730564(x20);
                    x0 = (int64_t)(call_10_1);
                    x8 = (int64_t)(*(int64_t*)(x26));
                }
                *(int64_t*)(x26) = (x8 + 1);
                *(int64_t*)((char*)((this + (x8 << 5))) + x24) = 0;
                *(int32_t*)((char*)((this + (x8 << 5))) + x25) = 0;
                *(int64_t*)((char*)((this + (x8 << 5))) + x27) = x23;
                *(int64_t*)(((this + (x8 << 5)) + x21)) = *(int64_t*)(x22);
                *(int64_t*)(x22) = ((this + (x8 << 5)) + x21);
                x23 = (int64_t)(*(int64_t*)(x23));
            } while (x23 != 0);
        }
        x8 = (int64_t)(*(int64_t*)(x22));
        if (((int32_t)(x8)) != 0) {
            local_0 = (int64_t)((this + 96));
            local_8 = (int64_t)((this + 32));
            x9 = 0;
            x20 = 57392;
            x24 = 24;
            x25 = 57376;
            x26 = 57384;
            x28 = (int64_t)((this + 581656));
            do {
                local_14 = (int64_t)(((int32_t)x8));
                if (((int32_t)x9) < ((int32_t)x8)) {
                    x9 = (int64_t)(((int32_t)(x9)));
                    do {
                        local_18 = (int64_t)(x9);
                        x8 = (int64_t)(*(int64_t*)(((this + (x9 * x24)) + 32784)));
                        x27 = (int64_t)(((this + (x9 * x24)) + 32784));
                        loc_155ab1c: // loop header
                        if (x8 != 0) {
                            x9 = 0;
                            x21 = (int64_t)(x8);
                            do {
                                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x18))) == 0) {
                                    *(int32_t*)((char*)(x21) + 0x18) = 1;
                                    x10 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                                    x11 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                                    if (x10 != *(int64_t*)((char*)(x11) + 0x10)) {
                                        int64_t prev_x10_21 = x10;
                                        x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x11) + 0x38)) + (x10 << 3)));
                                        x11 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x11) + 0x38)) + (prev_x10_21 << 3))) + 0x18));
                                        if ((((int32_t)(*(int64_t*)((char*)(x10) + 0x18))) & (1ULL << 1)) == 0) {
                                            *(int64_t*)((char*)(x10) + 0x18) = (x11 | 2);
                                            x23 = (int64_t)(*(int64_t*)((char*)(x10) + 0x30));
                                            if (x23 != 0) {
                                                do {
                                                    x8 = (int64_t)(*(int64_t*)(x28));
                                                    if ((uint64_t)(x8) >= (uint64_t)(16384)) {
                                                        auto call_24_1 = sub_1730564("CPrsParseStateProd: Too many state kernel productions");
                                                        x0 = (int64_t)(call_24_1);
                                                        x8 = (int64_t)(*(int64_t*)(x28));
                                                    }
                                                    *(int64_t*)(x28) = (x8 + 1);
                                                    *(int32_t*)((char*)((this + (x8 << 5))) + x20) = 0;
                                                    *(int64_t*)((char*)((this + (x8 << 5))) + x26) = 0;
                                                    *(int64_t*)((char*)((this + (x8 << 5))) + x25) = x23;
                                                    *(int64_t*)(((this + (x8 << 5)) + 57368)) = *(int64_t*)(x27);
                                                    *(int64_t*)(x27) = ((this + (x8 << 5)) + 57368);
                                                    x8 = (int64_t)(((this + (x8 << 5)) + 57368));
                                                    x23 = (int64_t)(*(int64_t*)(x23));
                                                } while (x23 != 0);
                                                x9 = 1;
                                            }
                                        }
                                    }
                                }
                                x21 = (int64_t)(*(int64_t*)(x21));
                            } while (x21 != 0);
                            if ((((int32_t)x9) & 1) != 0) goto loc_155ab1c;
                        }
                        x9 = (int64_t)(*(int64_t*)(local_28));
                        if (((int32_t)(x9)) >= 1) {
                            x9 = (int64_t)(((int32_t)(x9)));
                            if ((uint64_t)(x9) <= (uint64_t)(2)) {
                                x10 = 0;
                            } else {
                                x10 = (int64_t)((x9 & 0xfffffffffffffffe));
                                x11 = (int64_t)((x9 & 0xfffffffffffffffe));
                                x12 = (int64_t)(local_0);
                                do {
                                    *(int64_t*)((char*)(x12) - 0x40) = (*(int64_t*)((char*)(x12) - 0x40) & 0xfffffffffffffffd);
                                    *(int64_t*)(x12) = (*(int64_t*)(x12) & 0xfffffffffffffffd);
                                    x11 = (int64_t)((x11 - 2));
                                    x12 = (int64_t)((x12 + 0x80));
                                } while (x11 != 0);
                                if (x9 == x10) goto loc_155ac40;
                            }
                            x11 = (int64_t)((local_8 + (x10 << 6)));
                            do {
                                *(int64_t*)(x11) = (*(int64_t*)(x11) & 0xfffffffffffffffd);
                                x10 = (int64_t)((x10 + 1));
                                x11 = (int64_t)((x11 + 0x40));
                            } while (x10 < x9);
                        }
                        loc_155ac40:
                        x9 = (int64_t)(x8);
                        x10 = -1;
                        if (x9 != 0) {
                            loc_155ac4c: // loop header
                            *(int32_t*)((char*)(x9) + 0x18) = ((int32_t)x10);
                            x9 = (int64_t)(*(int64_t*)(x9));
                            if (x9 != 0) goto loc_155ac4c;
                        }
                        x21 = 1;
                        loc_155ac5c: // loop header
                        if (x8 != 0) {
                            x9 = (int64_t)(x8);
                            x10 = 0;
                            loc_155ac68: // loop header
                            if ((((int32_t)(*(int32_t*)((char*)(x9) + 0x18))) & (1ULL << 31)) == 0) {
                                x9 = (int64_t)(*(int64_t*)(x9));
                                if (x9 != 0) goto loc_155ac68;
                                goto loc_155ace4;
                            }
                            x10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                            x11 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                            if (x11 == *(int64_t*)((char*)(x10) + 0x10)) {
                                *(int32_t*)((char*)(x9) + 0x18) = 0;
                            } else {
                                x12 = (int64_t)(x8);
                                loc_155ac98: // loop header
                                x13 = (int64_t)(*(int32_t*)((char*)(x12) + 0x18));
                                if (((int32_t)(x13)) >= 1) {
                                    auto v49_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x12) + 0x8)) + 0x38)) + (*(int64_t*)((char*)(x12) + 0x10) << 3));
                                    if (*(int64_t*)((char*)(*(int64_t*)((char*)(x10) + 0x38)) + (x11 << 3)) == v49_1) goto loc_155acd4;
                                }
                                x12 = (int64_t)(*(int64_t*)(x12));
                                if (x12 != 0) goto loc_155ac98;
                                *(int32_t*)((char*)(x9) + 0x18) = ((int32_t)x21);
                                x21 = (int64_t)((((int32_t)x21) + 1));
                            }
                            loc_155acd8:
                            x9 = (int64_t)(*(int64_t*)(x9));
                            x10 = 1;
                            if (x9 != 0) goto loc_155ac68;
                            loc_155ace4:
                            if ((((int32_t)x10) & 1) != 0) goto loc_155ac5c;
                        }
                        local_48 = (int64_t)(((this + (local_18 * x24)) + 32800));
                        *(uint8_t*)(((this + (local_18 * x24)) + 32800)) = 1;
                        x11 = (int64_t)(local_18);
                        if (((int32_t)x21) >= 2) {
                            local_30 = (int64_t)(((this + (x11 * x24)) + 32792));
                            local_3c = (int64_t)(((int32_t)x21));
                            x23 = 1;
                            loc_155ad24: // loop header
                            if (x8 != 0) {
                                loc_155ad28: // loop header
                                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x18))) != ((int32_t)x23)) {
                                    x8 = (int64_t)(*(int64_t*)(x8));
                                    if (x8 != 0) goto loc_155ad28;
                                    goto loc_155ad50;
                                }
                                auto v61_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x8)) + 0x38)) + (*(int64_t*)((char*)(x8) + 0x10) << 3));
                                x8 = (int64_t)(v61_1);
                                if (x8 != 0) goto loc_155ad60;
                            }
                            loc_155ad50:
                            auto call_62_1 = sub_1730564("CPrsParser::GenerateStates: No TransRule");
                            x0 = (int64_t)(call_62_1);
                            x8 = 0;
                            loc_155ad60:
                            local_40 = (int64_t)(x8);
                            x8 = (int64_t)(*(int64_t*)(x22));
                            if (((int32_t)(x8)) >= 1) {
                                x9 = 0;
                                x10 = (int64_t)(*(int64_t*)(x27));
                                x11 = (int64_t)(((int32_t)(x8)));
                                loc_155ad7c: // loop header
                                x21 = (int64_t)(((this + (x9 * x24)) + 32784));
                                if (x10 == 0) goto loc_155af34;
                                x12 = (int64_t)(*(uint8_t*)(local_48));
                                x13 = (int64_t)(x10);
                                loc_155ad98: // loop header
                                if (((int32_t)x12) != 0) {
                                    if (((int32_t)(*(int32_t*)((char*)(x13) + 0x18))) != ((int32_t)x23)) goto loc_155ae28;
                                }
                                x14 = (int64_t)(*(int64_t*)(x21));
                                if (x14 != 0) {
                                    x15 = (int64_t)(*(int64_t*)((char*)(x13) + 0x8));
                                    x16 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x13) + 0x8)) + 0x8));
                                    loc_155adb8: // loop header
                                    x18 = (int64_t)(*(int64_t*)((char*)(x14) + 0x8));
                                    if (*(int64_t*)((char*)(x18) + 0x8) == x16) {
                                        auto v72_1 = (((uint64_t)(*(int64_t*)((char*)(x18) + 0x10)) > (uint64_t)(*(int64_t*)((char*)(x15) + 0x10))) ? *(int64_t*)((char*)(x15) + 0x10) : *(int64_t*)((char*)(x18) + 0x10));
                                        x0 = (int64_t)(*(int64_t*)((char*)(x15) + 0x10));
                                        x17 = (int64_t)(v72_1);
                                        if (x17 != 0) {
                                            x0 = (int64_t)(*(int64_t*)((char*)(x15) + 0x38));
                                            x1 = 0;
                                            x18 = (int64_t)(*(int64_t*)((char*)(x18) + 0x38));
                                            loc_155ade8: // loop header
                                            if (*(int64_t*)((char*)(x18) + (x1 << 3)) != *(int64_t*)((char*)(x0) + (x1 << 3))) goto loc_155ae1c;
                                            x1 = (int64_t)((x1 + 1));
                                            if ((uint64_t)(x1) < (uint64_t)(x17)) goto loc_155ade8;
                                        }
                                        if (*(int64_t*)((char*)(x14) + 0x10) == (*(int64_t*)((char*)(x13) + 0x10) + 1)) goto loc_155ae28;
                                    }
                                    loc_155ae1c:
                                    x14 = (int64_t)(*(int64_t*)(x14));
                                    if (x14 != 0) goto loc_155adb8;
                                }
                                x9 = (int64_t)((x9 + 1));
                                if (x9 < x11) goto loc_155ad7c;
                            }
                            x21 = 24;
                            x24 = (int64_t)(*(int64_t*)(local_28));
                            if ((uint64_t)(x8) >= (uint64_t)(10x21)) {
                                sub_1730564("CPrsParseState: Too many states");
                                x8 = (int64_t)(*(int64_t*)(x22));
                            }
                            *(int64_t*)(x22) = (x8 + 1);
                            *(int64_t*)(((this + (x8 * x21)) + 32784)) = 0;
                            auto call_84_1 = sub_1730430((x24 << 3));
                            *(int64_t*)((char*)((this + (x8 * x21))) + 32792) = call_84_1;
                            auto call_84_2 = memset@plt(call_84_1, 0, (x24 << 3));
                            *(uint8_t*)((char*)((this + (x8 * x21))) + 32800) = 0;
                            x0 = (int64_t)(call_84_2);
                            int64_t prev_x21_84 = x21;
                            x21 = (int64_t)(((this + (x8 * x21)) + 32784));
                            x22 = (int64_t)((this + (x8 * prev_x21_84)));
                            x24 = (int64_t)(*(int64_t*)(x27));
                            if (x24 != 0) {
                                loc_155aeb4: // loop header
                                if (((int32_t)(*(int32_t*)((char*)(x24) + 0x18))) == ((int32_t)x23)) {
                                    x8 = (int64_t)(*(int64_t*)(x28));
                                    if ((uint64_t)(x8) >= (uint64_t)(16384)) {
                                        auto call_88_1 = sub_1730564("CPrsParseStateProd: Too many state kernel productions");
                                        x0 = (int64_t)(call_88_1);
                                        x8 = (int64_t)(*(int64_t*)(x28));
                                    }
                                    *(int64_t*)(x28) = (x8 + 1);
                                    *(int32_t*)((char*)((this + (x8 << 5))) + x20) = 0;
                                    *(int64_t*)((char*)((this + (x8 << 5))) + x26) = 0;
                                    *(int64_t*)((char*)((this + (x8 << 5))) + x25) = 0;
                                    *(int64_t*)((char*)((this + (x8 << 5))) + x25) = *(int64_t*)((char*)(x24) + 0x8);
                                    *(int64_t*)((char*)((this + (x8 << 5))) + x26) = (*(int64_t*)((char*)(x24) + 0x10) + 1);
                                    *(int32_t*)((char*)((this + (x8 << 5))) + x20) = 0;
                                    *(int64_t*)(((this + (x8 << 5)) + 57368)) = *(int64_t*)(x21);
                                    *(int64_t*)(x21) = ((this + (x8 << 5)) + 57368);
                                }
                                x24 = (int64_t)(*(int64_t*)(x24));
                                if (x24 != 0) goto loc_155aeb4;
                                goto loc_155af30;
                            }
                            loc_155af30:
                            x24 = 24;
                            loc_155af34:
                            if (*(int64_t*)(x21) == 0) {
                                auto call_95_1 = sub_1730564("CPrsParser::GenerateStates: No production to link on");
                                x0 = (int64_t)(call_95_1);
                            }
                            *(int64_t*)((char*)(*(int64_t*)(local_30)) + (*(int64_t*)((char*)(local_40) + 0x20) << 3)) = x21;
                            x8 = (int64_t)(*(int64_t*)(x27));
                            x23 = (int64_t)((((int32_t)x23) + 1));
                            if (((int32_t)(x23)) != ((int32_t)(local_3c))) goto loc_155ad24;
                        }
                        *(uint8_t*)(local_48) = 0;
                        if (x8 != 0) {
                            loc_155af7c: // loop header
                            *(int32_t*)((char*)(x8) + 0x18) = 0;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            if (x8 != 0) goto loc_155af7c;
                        }
                        x9 = (int64_t)((local_18 + 1));
                    } while (((int32_t)(local_14)) != ((int32_t)(x9)));
                    x8 = (int64_t)(*(int64_t*)(x22));
                }
                x9 = (int64_t)(local_14);
            } while (((int32_t)(x9)) != ((int32_t)x8));
        }
        if (x8 != 0) {
            x20 = (int64_t)(g_data_0x259d570);
            x21 = (int64_t)(g_data_0x155b090);
            x23 = 0;
            x24 = 24;
            x25 = 32784;
            loc_155afcc: // loop header
            x8 = (int64_t)(*(int64_t*)(((this + (x23 * x24)) + x25)));
            x26 = (int64_t)(((this + (x23 * x24)) + x25));
            if (x8 != 0) {
                x22 = 0;
                loc_155afe0: // loop header
                *(int64_t*)((char*)(x20) + (x22 << 3)) = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x22 = (int64_t)((x22 + 1));
                if (x8 != 0) goto loc_155afe0;
                auto call_107_1 = qsort@plt(x20, x22, 8, x21);
                x0 = (int64_t)(call_107_1);
                x8 = (int64_t)((x22 - 1));
                if (x8 != 0) goto loc_155b030;
                goto loc_155b050;
            }
            auto call_109_1 = qsort@plt(x20, 0, 8, x21);
            x0 = (int64_t)(call_109_1);
            x8 = 0xffffffffffffffff;
            loc_155b034:
            x9 = 0;
            loc_155b038: // loop header
            *(int64_t*)(*(int64_t*)((x20 + (x9 << 3)))) = *(int64_t*)((char*)((x20 + (x9 << 3))) + 0x8);
            x9 = (int64_t)((x9 + 1));
            if (x8 != x9) goto loc_155b038;
            loc_155b050:
            *(int64_t*)(*(int64_t*)((char*)(x20) + (x8 << 3))) = 0;
            *(int64_t*)(x26) = *(int64_t*)(x20);
            x23 = (int64_t)((x23 + 1));
            if ((uint64_t)(x23) < (uint64_t)(*(int64_t*)(x22))) goto loc_155afcc;
        }
        return x0;
        loc_155acd4:
        *(int32_t*)((char*)(x9) + 0x18) = ((int32_t)x13);
        goto loc_155acd8;
        loc_155ae28:
        x13 = (int64_t)(*(int64_t*)(x13));
        if (x13 != 0) goto loc_155ad98;
        goto loc_155af34;
        loc_155b030:
        goto loc_155b034;
        // 0x155a948..0x155b090: 466 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 21 stack-frame save/restore/adjust; 115 basic blocks (0 unwind)
    }

    // helper @ 0x155b090 (48 bytes, 12 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155b090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((uint64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8)) + 0x8)) + 0x20)) < (uint64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x8)) + 0x8)) + 0x20)));
        auto v0_2 = (((uint64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8)) + 0x8)) + 0x20)) <= (uint64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x8)) + 0x8)) + 0x20))) ? ((int32_t)(v0_1)) : (~0));
        return v0_2;
        // 0x155b090..0x155b0c0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x155b0c0 (3272 bytes, 818 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    auto sub_155b0c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        local_68 = (int64_t)(arg6);
        local_78 = (int64_t)(arg2);
        local_20 = (int64_t)(arg3);
        local_70 = (int64_t)((this + 32776));
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((this + 32776)));
        x22 = (int64_t)(this);
        if (x21 != 0) {
            x20 = (int64_t)("!start");
            x24 = 0;
            x28 = (int64_t)((this + 8));
            do {
                auto call_2_1 = strcmp@plt(x20, *(int64_t*)(x28));
                if (((int32_t)(call_2_1)) == 0) goto loc_155b15c;
                x24 = (int64_t)((x24 + 1));
                x28 = (int64_t)((x28 + 64));
            } while ((uint64_t)(x24) < (uint64_t)(x21));
        }
        sub_1730564("CPrsParser::Parse: No start rule");
        x28 = 0;
        loc_155b15c:
        x21 = (int64_t)((this + 582720));
        if (((int32_t)(*(uint8_t*)(x21))) != 0) {
            x24 = (int64_t)((this + 582712));
        } else {
            sub_155997c(this, "!start", "!eoi", 0, 0);
            sprintf@plt(&local_a8, "%s !eoi", "start");
            sub_155997c(this, "!start", &local_a8, 0, 0);
            sub_155a4e4(this);
            sub_155a948(this);
            ((RtObject*)(*(int64_t*)((this + 582712))))->vfunc_5();
            *(uint8_t*)(x21) = 1;
            x24 = (int64_t)((this + 582712));
        }
        local_a8 = 0x400;
        auto call_8_1 = sub_1730430(0x1000);
        local_b0 = (int64_t)(call_8_1);
        auto call_8_2 = sub_1730430((local_a8 << 3));
        local_50 = (int64_t)((this + 48));
        local_b8 = (int64_t)(call_8_2);
        local_c0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        *(int32_t*)(local_b0) = 0;
        local_38 = (int64_t)(((char*)(&local_a8) + 48));
        local_40 = (int64_t)(((char*)(&local_a8) + 40));
        local_60 = (int64_t)((this + 582728));
        *(int64_t*)(call_8_2) = 0;
        local_58 = (int64_t)((this + 32784));
        local_a8 = 1;
        x21 = 0;
        x25 = 0;
        x26 = (int64_t)("!eoi");
        x27 = 0;
        if (0 != 0) {
            loc_155b2a4: // loop header
            x8 = (int64_t)(*(int64_t*)(local_60));
            if (x8 != -1) {
                x9 = 0;
                x10 = (int64_t)(local_f0);
                x20 = (int64_t)(x25);
                loc_155b2c4: // loop header
                if ((uint64_t)((*(int64_t*)((char*)(x20) + 0x48) + x8)) >= (uint64_t)(x10)) {
                    x9 = (int64_t)(x20);
                    x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
                    if (*(int64_t*)((char*)(x9) + 0x38) != 0) goto loc_155b2c4;
                    goto loc_155b370;
                }
                if (x9 != 0) {
                    *(int64_t*)((char*)(x9) + 0x38) = 0;
                } else {
                    x21 = 0;
                    x25 = 0;
                }
                do {
                    x19 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
                    if (*(int64_t*)((char*)(x20) + 0x8) != 0) {
                        sub_1730544();
                    }
                    if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
                        sub_1730544();
                    }
                    sub_1730544(x20);
                    x20 = (int64_t)(x19);
                    x27 = (int64_t)((x27 - 1));
                } while (x20 != 0);
            }
        }
        loc_155b370: // loop header
        ((RtObject*)(*(int64_t*)(x24)))->vfunc_6(local_c8, local_d0, local_d8, local_78);
        auto vcall_24_2 = ((RtObject*)(*(int64_t*)(x24)))->vfunc_9(&local_80, 1);
        auto vcall_24_3 = ((RtObject*)(*(int64_t*)(x24)))->vfunc_10();
        x20 = (int64_t)(vcall_24_2);
        if (((int32_t)(*(uint8_t*)(vcall_24_3))) == 0) {
            if (x20 != 0) {
                x1 = (int64_t)(local_80);
            } else {
                do {
                    auto call_28_1 = strcmp@plt(x26, *(int64_t*)((char*)(x19) + 0x18));
                    x19 = (int64_t)((x19 + 64));
                } while (((int32_t)(call_28_1)) != 0);
                local_80 = (int64_t)(*(int64_t*)(x19));
                local_88 = (int64_t)("(eoi)");
                local_90 = 5;
                x1 = (int64_t)(*(int64_t*)(x19));
            }
            x8 = (int64_t)(*(int64_t*)(local_70));
            if (x8 != 0) {
                x9 = 0;
                x10 = (int64_t)(local_50);
                do {
                    if (*(int64_t*)(x10) == x1) goto loc_155b440;
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 64));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
            }
            sub_1730564("CPrsParser::Parse: No rule matching terminal tag %d");
            x10 = 0;
            loc_155b444:
            x8 = (int64_t)(local_c0);
            x9 = (int64_t)(local_a8);
            if (x8 != 0) {
                loc_155b450: // loop header
                local_a8 = (int64_t)((x9 - *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x8)) + 0x10)));
                int64_t prev_x8_37 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x8)) + 0x8));
                x9 = (int64_t)((x9 - *(int64_t*)((char*)(*(int64_t*)((char*)(prev_x8_37) + 0x8)) + 0x10)));
                if (x8 == x28) goto loc_155ba74;
                auto v38_1 = *(int64_t*)((char*)(*(int64_t*)(((x22 + (*(int32_t*)((char*)((local_b0 + (x9 << 2))) - 0x4) * 24)) + 32792))) + (*(int64_t*)((char*)(x8) + 0x20) << 3));
                x19 = (int64_t)(v38_1);
                x20 = (int64_t)(((x22 + (*(int32_t*)((char*)((local_b0 + (x9 << 2))) - 0x4) * 24)) + 32792));
                if (x19 == 0) goto loc_155bacc;
                *(int64_t*)(&g_data_0x259a040) = (*(int64_t*)(&g_data_0x259a040) + 1);
                auto call_39_1 = sub_1730430(88);
                *(__int128*)(call_39_1) = 0.0;
                *(__int128*)((char*)(call_39_1) + 0x10) = 0.0;
                *(int64_t*)((char*)(call_39_1) + 0x20) = 0;
                *(__int128*)((char*)(call_39_1) + 0x48) = 0.0;
                *(int64_t*)((char*)(local_68) + 0x8) = (*(int64_t*)((char*)(local_68) + 0x8) + 1);
                x8 = (int64_t)((*(int64_t*)((char*)(local_68) + 0x8) + 1));
                x10 = (int64_t)(local_68);
                x20 = (int64_t)(call_39_1);
                x23 = (int64_t)(x24);
                x24 = (int64_t)(*(int64_t*)((char*)(local_68) + 0x8));
                if ((uint64_t)(x8) <= (uint64_t)(*(int64_t*)((char*)(x10) + 0x10))) goto loc_155b588;
                *(int64_t*)((char*)(x10) + 0x10) = ((x24 + ((uint64_t)(x8) >> 2)) + 33);
                *(int64_t*)((char*)(x10) + 0x18) = 8;
                x0 = (int64_t)(*(int64_t*)(x10));
                x8 = (int64_t)(((x24 + ((uint64_t)(x8) >> 2)) + 33));
                if (x0 == 0) goto loc_155b898;
                if (x8 == 0) goto loc_155b8b0;
                auto call_42_1 = sub_1730508(x0, (x8 << 3));
                x0 = (int64_t)(call_42_1);
                goto loc_155b8b8;
            }
            local_30 = (int64_t)(x10);
            auto v43_1 = *(int64_t*)((char*)(*(int64_t*)(((x22 + (*(int32_t*)((char*)((local_b0 + (x9 << 2))) - 0x4) * 24)) + 32792))) + (*(int64_t*)((char*)(x10) + 0x20) << 3));
            x8 = 0;
            x19 = (int64_t)(*(int64_t*)((char*)((x22 + (*(int32_t*)((char*)((local_b0 + (x9 << 2))) - 0x4) * 24))) + 32784));
            x20 = 0;
            x23 = (int64_t)(v43_1);
            if (x19 != 0) {
                x9 = (int64_t)(x19);
                do {
                    if (*(int64_t*)((char*)(x9) + 0x10) == *(int64_t*)((char*)(*(int64_t*)((char*)(x9) + 0x8)) + 0x10)) {
                        local_c0 = (int64_t)(x9);
                        x8 = (int64_t)((x8 + 1));
                        x20 = (int64_t)(x9);
                    }
                    x9 = (int64_t)(*(int64_t*)(x9));
                } while (x9 != 0);
            }
            if (x23 != 0) {
                if ((uint64_t)(x8) > (uint64_t)(1)) goto loc_155b598;
                if (x20 == 0) goto loc_155b800;
                goto loc_155b598;
            }
            if ((uint64_t)(x8) >= (uint64_t)(2)) {
                loc_155b598:
                if (*(int64_t*)(local_60) != 0) {
                    if (x19 != 0) {
                        if ((uint64_t)(x8) >= (uint64_t)(2)) {
                            loc_155b5b0: // loop header
                            x8 = (int64_t)(*(int64_t*)(x19));
                            if (x8 != 0) {
                                if (*(int64_t*)((char*)(x19) + 0x10) == *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x10)) {
                                    auto call_59_1 = sub_1730430(80);
                                    *(int64_t*)(call_59_1) = local_a8;
                                    auto call_59_2 = sub_1730430((local_a8 << 2));
                                    *(int64_t*)((char*)(call_59_1) + 0x8) = call_59_2;
                                    memcpy@plt(call_59_2, local_b0, (*(int64_t*)(call_59_1) << 2));
                                    auto call_59_4 = sub_1730430((*(int64_t*)(call_59_1) << 3));
                                    *(int64_t*)((char*)(call_59_1) + 0x10) = call_59_4;
                                    memcpy@plt(call_59_4, local_b8, (*(int64_t*)(call_59_1) << 3));
                                    *(__int128*)((char*)(call_59_1) + 0x20) = *(__int128*)(&local_c8);
                                    *(int64_t*)((char*)(call_59_1) + 0x30) = local_d8;
                                    *(int64_t*)((char*)(call_59_1) + 0x18) = x19;
                                    *(int64_t*)((char*)(call_59_1) + 0x38) = x25;
                                    *(__int128*)((char*)(call_59_1) + 0x40) = *(__int128*)(&local_e8);
                                    local_e8 = 0;
                                    x8 = (int64_t)(*(int64_t*)(x19));
                                    x21 = (int64_t)(call_59_1);
                                    x25 = (int64_t)(call_59_1);
                                    x27 = (int64_t)((x27 + 1));
                                }
                                x19 = (int64_t)(x8);
                                if (x19 != 0) goto loc_155b5b0;
                            }
                        }
                    }
                    if (x23 != 0) {
                        if (x20 != 0) {
                            auto call_63_1 = sub_1730430(80);
                            *(int64_t*)(call_63_1) = local_a8;
                            auto call_63_2 = sub_1730430((local_a8 << 2));
                            *(int64_t*)((char*)(call_63_1) + 0x8) = call_63_2;
                            memcpy@plt(call_63_2, local_b0, (*(int64_t*)(call_63_1) << 2));
                            auto call_63_4 = sub_1730430((*(int64_t*)(call_63_1) << 3));
                            *(int64_t*)((char*)(call_63_1) + 0x10) = call_63_4;
                            memcpy@plt(call_63_4, local_b8, (*(int64_t*)(call_63_1) << 3));
                            *(__int128*)((char*)(call_63_1) + 0x18) = *(__int128*)(&local_c0);
                            *(__int128*)((char*)(call_63_1) + 0x28) = *(__int128*)(&local_d0);
                            *(__int128*)((char*)(call_63_1) + 0x40) = *(__int128*)(&local_e8);
                            *(int64_t*)((char*)(call_63_1) + 0x38) = x25;
                            *(int64_t*)((char*)(call_63_1) + 0x18) = local_c0;
                            local_e8 = 0;
                            x21 = (int64_t)(call_63_1);
                            x25 = (int64_t)(call_63_1);
                            x27 = (int64_t)((x27 + 1));
                        }
                    }
                }
            }
            if (x23 == 0) {
                if (x20 == 0) {
                    if (x27 == 0) goto loc_155bc10;
                    x21 = (int64_t)("DestroyParseNode: Badly formed node tree\n");
                    if (x20 != 0) {
                        do {
                            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                            x19 = (int64_t)(*(int64_t*)(x20));
                            if (x8 != 0) {
                                int64_t prev_x8_69 = x8;
                                x8 = (int64_t)((x8 + 16));
                                x9 = 0;
                                x11 = (int64_t)((prev_x8_69 + 16));
                                loc_155b708: // loop header
                                int64_t prev_x9_70 = x9;
                                x9 = (int64_t)(*(int64_t*)(x11));
                                x10 = (int64_t)(prev_x9_70);
                                if (x10 != 0) {
                                    x11 = (int64_t)((x9 + 24));
                                    if (x9 != x20) goto loc_155b708;
                                }
                                if (x10 != 0) {
                                    *(int64_t*)((char*)(x10) + 0x18) = *(int64_t*)((char*)(x20) + 0x18);
                                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                    if (x8 != 0) goto loc_155b770;
                                    goto loc_155b77c;
                                }
                                if (*(int64_t*)(x8) != x20) {
                                    sub_1730564(x21);
                                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                                    if (x8 == 0) goto loc_155b768;
                                    x8 = (int64_t)((x8 + 0x10));
                                    if (*(int64_t*)(x8) != x20) goto loc_155b768;
                                }
                                *(int64_t*)(x8) = *(int64_t*)((char*)(x20) + 0x18);
                            }
                            loc_155b768:
                            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                            if (x8 != 0) {
                                loc_155b770: // loop header
                                *(int64_t*)((char*)(x8) + 0x8) = 0;
                                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
                                if (x8 != 0) goto loc_155b770;
                            }
                            loc_155b77c:
                            x20 = (int64_t)(x19);
                        } while (x20 != 0);
                    }
                    local_a8 = (int64_t)(*(int64_t*)(x25));
                    memcpy@plt(local_b0, *(int64_t*)((char*)(x25) + 0x8), (*(int64_t*)(x25) << 2));
                    memcpy@plt(local_b8, *(int64_t*)((char*)(x25) + 0x10), (local_a8 << 3));
                    *(__int128*)(&local_c0) = *(__int128*)((char*)(x25) + 0x18);
                    local_e0 = 0;
                    *(__int128*)(&local_d0) = *(__int128*)((char*)(x25) + 0x28);
                    *(__int128*)(&local_e8) = *(__int128*)((char*)(x25) + 0x40);
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x38));
                    if (*(int64_t*)((char*)(x25) + 0x8) != 0) {
                        sub_1730544();
                    }
                    if (*(int64_t*)((char*)(x25) + 0x10) != 0) {
                        sub_1730544();
                    }
                    sub_1730544(x25);
                    x25 = (int64_t)(x21);
                    x27 = (int64_t)((x27 - 1));
                    if (x25 != 0) goto loc_155b2a4;
                    goto loc_155b370;
                }
            }
            if (x23 != 0) {
                loc_155b800:
                local_c0 = 0;
                loc_155b804: // loop header
                auto vcall_90_1 = ((RtObject*)(*(int64_t*)(x24)))->vfunc_7(local_40, local_38);
                local_c8 = (int64_t)(vcall_90_1);
                local_f0 = (int64_t)((local_f0 + 1));
                *(int64_t*)(&g_data_0x259a040) = (*(int64_t*)(&g_data_0x259a040) + 1);
                auto call_90_2 = sub_1730430(88);
                *(__int128*)(call_90_2) = 0.0;
                *(__int128*)((char*)(call_90_2) + 0x10) = 0.0;
                *(int64_t*)((char*)(call_90_2) + 0x20) = 0;
                *(__int128*)((char*)(call_90_2) + 0x48) = 0.0;
                *(int64_t*)((char*)(local_68) + 0x8) = (*(int64_t*)((char*)(local_68) + 0x8) + 1);
                x8 = (int64_t)((*(int64_t*)((char*)(local_68) + 0x8) + 1));
                x10 = (int64_t)(local_68);
                x19 = (int64_t)(*(int64_t*)((char*)(local_68) + 0x8));
                x20 = (int64_t)(call_90_2);
                if ((uint64_t)(x8) > (uint64_t)(*(int64_t*)((char*)(x10) + 0x10))) {
                    *(int64_t*)((char*)(x10) + 0x10) = ((x19 + ((uint64_t)(x8) >> 2)) + 33);
                    *(int64_t*)((char*)(x10) + 0x18) = 8;
                    x0 = (int64_t)(*(int64_t*)(x10));
                    x8 = (int64_t)(((x19 + ((uint64_t)(x8) >> 2)) + 33));
                    if (x0 == 0) goto loc_155b97c;
                    if (x8 == 0) goto loc_155b98c;
                    auto call_93_1 = sub_1730508(x0, (x8 << 3));
                    x0 = (int64_t)(call_93_1);
                    goto loc_155b994;
                }
                x0 = (int64_t)(*(int64_t*)(x10));
                goto loc_155b99c;
            }
            x8 = (int64_t)(local_c0);
            if (x8 == 0) goto loc_155b804;
            x9 = (int64_t)(local_a8);
            goto loc_155b450;
        }
        x9 = (int64_t)(local_10);
        if (x9 != 0) {
            *(int64_t*)(x9) = (local_98 + 1);
        }
        x9 = (int64_t)(local_18);
        x19 = (int64_t)(local_20);
        if (x9 != 0) {
            *(int64_t*)(x9) = (local_a0 + 1);
        }
        if (x19 != 0) {
            auto vcall_120_1 = ((RtObject*)(*(int64_t*)(x24)))->vfunc_10();
            sprintf@plt(x19, vcall_120_1);
            loc_155ba64: // loop header
            x19 = 0;
            if (local_b0 != 0) goto loc_155bbc8;
            goto loc_155bbcc;
        }
        loc_155bbc0:
        if (local_b0 != 0) {
            loc_155bbc8: // loop header
            sub_1730544();
        }
        loc_155bbcc: // loop header
        if (local_b8 != 0) {
            sub_1730544();
        }
        return x19;
        loc_155b330: // loop header
        *(int64_t*)((char*)(*(int64_t*)(x11)) + 0x18) = 0;
        *(int64_t*)(x9) = x20;
        *(int32_t*)((char*)(local_b0) + (x8 << 2)) = ((int32_t)((((int32_t)(((uint64_t)((x19 - local_58)) >> 3))) * 0xaaaaaaab)));
        local_a8 = (int64_t)((x8 + 1));
        local_c0 = 0;
        x24 = (int64_t)(x23);
        if (x25 != 0) goto loc_155b2a4;
        goto loc_155b370;
        loc_155b440:
        x10 = (int64_t)((x10 - 40));
        goto loc_155b444;
        loc_155b588:
        x0 = (int64_t)(*(int64_t*)(x10));
        loc_155b8c0:
        *(int64_t*)((char*)(x0) + (((int64_t)((uint64_t)(x24) << 32)) >> 29)) = x20;
        *(__int128*)((char*)(x20) + 0x18) = 0.0;
        *(__int128*)((char*)(x20) + 0x8) = 0.0;
        *(__int128*)((char*)(x20) + 0x38) = 0.0;
        *(int64_t*)((char*)(x20) + 0x28) = g_data_0x1c7dc30;
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        *(int64_t*)((char*)(x20) + 0x50) = *(int64_t*)((char*)(local_c0) + 0x8);
        *(int64_t*)((char*)(x20) + 0x48) = *(int64_t*)((char*)(*(int64_t*)((char*)(local_c0) + 0x8)) + 0x8);
        *(int64_t*)(x20) = local_e8;
        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((local_b8 + (local_a8 << 3)));
        *(int64_t*)((char*)(*(int64_t*)((local_b8 + (local_a8 << 3)))) + 0x8) = x20;
        x8 = (int64_t)(local_a8);
        x9 = (int64_t)((local_b8 + (local_a8 << 3)));
        x10 = (int64_t)(((local_a8 + *(int64_t*)((char*)(local_c0) + 0x10)) - 1));
        x11 = (int64_t)((local_b8 + (local_a8 << 3)));
        if ((uint64_t)(x8) >= (uint64_t)(((x8 + *(int64_t*)((char*)(local_c0) + 0x10)) - 1))) goto loc_155b330;
        x11 = (int64_t)(x9);
        x12 = (int64_t)(x8);
        do {
            *(int64_t*)((char*)(*(int64_t*)(x11)) + 0x18) = *(int64_t*)((x11 + 0x8));
            *(int64_t*)((char*)(*(int64_t*)((x11 + 0x8))) + 0x8) = x20;
            x11 = (int64_t)((x11 + 0x8));
            x12 = (int64_t)((x12 + 1));
        } while ((uint64_t)(x12) < (uint64_t)(x10));
        goto loc_155b330;
        loc_155b898:
        if (x8 != 0) {
            auto call_95_1 = sub_1730430((x8 << 3));
            x0 = (int64_t)(call_95_1);
            loc_155b8b8:
            x10 = (int64_t)(local_68);
            loc_155b8bc: // loop header
            *(int64_t*)(x10) = x0;
            goto loc_155b8c0;
        }
        x0 = 0;
        goto loc_155b8bc;
        loc_155b8b0:
        sub_1730544();
        x0 = 0;
        goto loc_155b8b8;
        loc_155b97c:
        if (x8 != 0) {
            auto call_108_1 = sub_1730430((x8 << 3));
            x0 = (int64_t)(call_108_1);
            loc_155b994:
            x10 = (int64_t)(local_68);
            loc_155b998: // loop header
            *(int64_t*)(x10) = x0;
            loc_155b99c:
            *(int64_t*)((char*)(x0) + (((int64_t)((uint64_t)(x19) << 32)) >> 29)) = x20;
            *(__int128*)(x20) = 0.0;
            *(__int128*)((char*)(x20) + 0x10) = 0.0;
            *(int64_t*)((char*)(x20) + 0x40) = local_a0;
            *(__int128*)((char*)(x20) + 0x30) = *(__int128*)(&local_90);
            *(int64_t*)((char*)(x20) + 0x48) = local_30;
            *(int64_t*)((char*)(x20) + 0x50) = 0;
            *(__int128*)((char*)(x20) + 0x20) = *(__int128*)(&local_80);
            *(int64_t*)(x20) = local_e8;
            *(int64_t*)((char*)(local_b8) + (local_a8 << 3)) = x20;
            *(int32_t*)((char*)(local_b0) + (local_a8 << 2)) = ((int32_t)((((int32_t)(((uint64_t)((x23 - local_58)) >> 3))) * 0xaaaaaaab)));
            local_a8 = (int64_t)((local_a8 + 1));
            if (x25 != 0) goto loc_155b2a4;
            goto loc_155b370;
        }
        x0 = 0;
        goto loc_155b998;
        loc_155b98c:
        sub_1730544();
        x0 = 0;
        goto loc_155b994;
        loc_155ba74:
        if (x25 != 0) {
            do {
                x19 = (int64_t)(*(int64_t*)((char*)(x25) + 0x38));
                if (*(int64_t*)((char*)(x25) + 0x8) != 0) {
                    sub_1730544();
                }
                if (*(int64_t*)((char*)(x25) + 0x10) != 0) {
                    sub_1730544();
                }
                sub_1730544(x21);
                x21 = (int64_t)(x19);
                x25 = (int64_t)(x19);
            } while (x21 != 0);
        }
        sub_155bda8(x22, *(int64_t*)((char*)(local_b8) + 0x8));
        x19 = (int64_t)(*(int64_t*)((char*)(local_b8) + 0x8));
        if (local_b0 == 0) {
            goto loc_155bbcc;
        }
        goto loc_155bbc8;
        loc_155bacc:
        if (x28 != 0) {
            sprintf@plt(x28, "Found \"%0.*s\"", local_90, local_88);
            x8 = (int64_t)(*(int64_t*)(local_70));
            if (x8 != 0) {
                x19 = (int64_t)(", expecting %s");
                int64_t prev_x22_133 = x22;
                x22 = (int64_t)(", %s");
                x23 = 0;
                x24 = 0;
                x26 = (int64_t)((prev_x22_133 + 24));
                loc_155bb10: // loop header
                if (*(int64_t*)((char*)(*(int64_t*)(x20)) + (x23 << 3)) != 0) {
                    x21 = (int64_t)(*(int64_t*)(x26));
                    if (x21 != 0) {
                        auto call_136_1 = strlen@plt(x28);
                        x0 = (int64_t)((x28 + call_136_1));
                        if (x24 != 0) {
                            x1 = (int64_t)(x22);
                        } else {
                            x1 = (int64_t)(x19);
                        }
                        sprintf@plt(x0, x1, x21);
                        x8 = (int64_t)(*(int64_t*)(local_70));
                        x24 = (int64_t)((x24 + 1));
                    }
                }
                x23 = (int64_t)((x23 + 1));
                x26 = (int64_t)((x26 + 64));
                if ((uint64_t)(x23) < (uint64_t)(x8)) goto loc_155bb10;
            }
            x9 = (int64_t)(local_10);
            if (x9 != 0) {
                *(int64_t*)(x9) = (local_98 + 1);
            }
            if (x27 != 0) {
                *(int64_t*)(x27) = (local_a0 + 1);
            }
        }
        if (x25 != 0) {
            loc_155bb8c: // loop header
            x19 = (int64_t)(*(int64_t*)((char*)(x25) + 0x38));
            if (*(int64_t*)((char*)(x25) + 0x8) != 0) {
                sub_1730544();
            }
            if (*(int64_t*)((char*)(x25) + 0x10) != 0) {
                sub_1730544();
            }
            sub_1730544(x25);
            x25 = (int64_t)(x19);
            if (x25 != 0) goto loc_155bb8c;
            goto loc_155bbc0;
        }
        x19 = 0;
        goto loc_155bbc0;
        loc_155bc10:
        if (x26 == 0) goto loc_155ba64;
        sprintf@plt(x26, "Found \"%0.*s\"", local_90, local_88);
        x8 = (int64_t)(*(int64_t*)(local_70));
        if (x8 != 0) {
            x19 = (int64_t)(", expecting %s");
            x20 = 0;
            int64_t prev_x22_161 = x22;
            x22 = (int64_t)(", %s");
            x23 = 0;
            x24 = (int64_t)((prev_x22_161 + 24));
            loc_155bc5c: // loop header
            if (*(int64_t*)((char*)(*(int64_t*)(x27)) + (x20 << 3)) != 0) {
                x21 = (int64_t)(*(int64_t*)(x24));
                if (x21 != 0) {
                    auto call_164_1 = strlen@plt(x26);
                    x0 = (int64_t)((x26 + call_164_1));
                    if (x23 != 0) {
                        x1 = (int64_t)(x22);
                    } else {
                        x1 = (int64_t)(x19);
                    }
                    sprintf@plt(x0, x1, x21);
                    x8 = (int64_t)(*(int64_t*)(local_70));
                    x23 = (int64_t)((x23 + 1));
                }
            }
            x20 = (int64_t)((x20 + 1));
            x24 = (int64_t)((x24 + 64));
            if ((uint64_t)(x20) < (uint64_t)(x8)) goto loc_155bc5c;
        }
        x9 = (int64_t)(local_10);
        if (x9 != 0) {
            *(int64_t*)(x9) = (local_98 + 1);
        }
        if (x25 == 0) goto loc_155ba64;
        *(int64_t*)(x25) = (local_a0 + 1);
        x19 = 0;
        if (local_b0 != 0) goto loc_155bbc8;
        goto loc_155bbcc;
        // 0x155b0c0..0x155bd88: 818 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 193 basic blocks (11 unwind)
    }

    // helper @ 0x155bd88 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155bd88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            auto call_1_1 = sub_1730544();
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x155bd88..0x155bda8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x155bda8 (680 bytes, 170 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155bda8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_58 = (int64_t)(arg1);
        local_60 = 0;
        sub_155c248(&local_28, &local_58);
        x8 = (int64_t)(local_30);
        if (local_28 != x8) {
            x21 = (int64_t)(((char*)(&local_40) + 8));
            x22 = 1;
            do {
                local_8 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                x9 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                if (((int32_t)(*(uint8_t*)((char*)(x8) - 0x8))) != 0) {
                    x8 = (int64_t)(local_48);
                    if (x8 == local_50) goto loc_155bf20;
                    *(int64_t*)(x8) = x9;
                    local_48 = (int64_t)((local_48 + 8));
                    goto loc_155bf2c;
                }
                *(uint8_t*)((char*)(x8) - 0x8) = ((int32_t)x22);
                local_18 = (int64_t)(local_10);
                local_0 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                x8 = (int64_t)(local_10);
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                if (x9 == 0) {
                    x9 = (int64_t)(x8);
                } else {
                    loc_155be68:
                    if (x8 != local_20) {
                        *(int64_t*)(x8) = x9;
                        local_18 = (int64_t)((local_18 + 8));
                    } else {
                        sub_155c390(&local_10, sp);
                    }
                    local_0 = (int64_t)(*(int64_t*)((char*)(local_0) + 0x18));
                    x9 = (int64_t)(*(int64_t*)((char*)(local_0) + 0x18));
                    if (x9 != 0) goto loc_155be64;
                    x8 = (int64_t)(local_10);
                    x9 = (int64_t)(local_18);
                }
                x9 = (int64_t)((x9 - x8));
                if (((int32_t)(((uint64_t)(x9) >> 3))) >= 1) {
                    x23 = (int64_t)((((int64_t)((uint64_t)(x9) << 29)) >> 32));
                    loc_155bec8:
                    local_60 = 0;
                    local_58 = (int64_t)(*(int64_t*)((char*)((x8 + (x23 << 3))) - 0x8));
                    x8 = (int64_t)(local_30);
                    if ((uint64_t)(x8) < (uint64_t)(local_38)) {
                        *(__int128*)(x8) = *(__int128*)(&local_58);
                        local_30 = (int64_t)((local_30 + 16));
                        if (x23 >= 2) goto loc_155bec0;
                        goto loc_155bf18;
                    }
                    sub_155c248(&local_28, &local_58);
                    if (x23 >= 2) goto loc_155bec0;
                }
                loc_155bf18:
                x8 = (int64_t)(local_30);
                loc_155bf38:
            } while (local_28 != x8);
            goto loc_155bf50;
        }
        x21 = (int64_t)(((char*)(&local_40) + 8));
        loc_155bf50:
        x8 = (int64_t)(local_40);
        x9 = (int64_t)((*(int64_t*)(x21) - local_40));
        if (((int32_t)(((uint64_t)((*(int64_t*)(x21) - x8)) >> 3))) >= 1) {
            x22 = 0;
            x23 = (int64_t)((((int64_t)((uint64_t)(x9) << 29)) >> 32));
            loc_155bf78:
            sub_155c050(arg0, *(int64_t*)((char*)(x8) + (x22 << 3)));
            x22 = (int64_t)((x22 + 1));
            if (x22 < x23) goto loc_155bf74;
        }
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            local_30 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            *(int64_t*)(x21) = x0;
            auto call_35_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_35_1);
        }
        return x0;
        loc_155be64: // loop header
        x8 = (int64_t)(local_18);
        goto loc_155be68;
        loc_155bec0: // loop header
        x8 = (int64_t)(local_10);
        x23 = (int64_t)((x23 - 1));
        goto loc_155bec8;
        loc_155bf20:
        sub_155c390(&local_40, &local_8);
        loc_155bf2c:
        local_30 = (int64_t)((local_30 - 16));
        x8 = (int64_t)((local_30 - 16));
        goto loc_155bf38;
        loc_155bf74: // loop header
        x8 = (int64_t)(local_40);
        goto loc_155bf78;
        // 0x155bda8..0x155c050: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 49 basic blocks (3 unwind)
    }

    // helper @ 0x155c050 (504 bytes, 126 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155c050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        if (x22 != 0) {
            auto call_1_1 = memset@plt(&local_8, 0, 0x800);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            x20 = (int64_t)(&local_8);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                do {
                    x10 = (int64_t)(*(int64_t*)(x9));
                    if (x10 != 0) {
                        *(int64_t*)((char*)((x20 + (x10 << 3))) - 0x8) = *(int64_t*)(x8);
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
                    x9 = (int64_t)((x9 + 8));
                } while (x8 != 0);
            }
            if (*(int64_t*)((char*)(x22) + 0x20) == 0) goto loc_155c184;
            x8 = 255;
            x9 = (int64_t)(&local_8);
            do {
                if (*(int64_t*)((char*)(x9) + (x8 << 3)) != 0) goto loc_155c18c;
                x8 = (int64_t)((x8 - 1));
            } while (x8 != -1);
            x23 = 0;
            goto loc_155c190;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
        if (x20 != 0) {
            if (*(int64_t*)((char*)(x20) + 0x38) != 0) {
                x22 = (int64_t)((arg1 + 0x20));
                if (*(int64_t*)(x22) != 0) {
                    *(int64_t*)(&g_data_0x259a038) = (*(int64_t*)(&g_data_0x259a038) + 1);
                    auto call_14_1 = sub_1730430(88);
                    *(int64_t*)((char*)(call_14_1) + 0x50) = 0;
                    *(int64_t*)((char*)(call_14_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_14_1) + 0x10) = 0;
                    *(int64_t*)((char*)(call_14_1) + 0x18) = 0;
                    *(int64_t*)(call_14_1) = &vtable_FEAST_CPrsASTNode;
                    *(int64_t*)((char*)(call_14_1) + 0x8) = *(int64_t*)((char*)(x20) + 0x38);
                    *(int64_t*)((char*)(call_14_1) + 0x48) = *(int64_t*)((char*)(((*(int64_t*)((char*)(arg1) + 0x20) == 0) ? 0 : x22)) + 0x20);
                    *(__int128*)((char*)(call_14_1) + 0x38) = *(__int128*)((char*)(((*(int64_t*)((char*)(arg1) + 0x20) == 0) ? 0 : x22)) + 0x10);
                    *(__int128*)((char*)(call_14_1) + 0x28) = *(__int128*)(((*(int64_t*)((char*)(arg1) + 0x20) == 0) ? 0 : x22));
                    *(int64_t*)(arg1) = call_14_1;
                    x0 = (int64_t)(call_14_1);
                    goto loc_155c21c;
                }
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if (x8 != 0) {
            x8 = (int64_t)(*(int64_t*)(x8));
        }
        *(int64_t*)(arg1) = x8;
        loc_155c21c:
        return x0;
        loc_155c184:
        loc_155c218:
        *(int64_t*)(arg1) = x20;
        goto loc_155c21c;
        loc_155c18c:
        x23 = (int64_t)((((int32_t)x8) + 1));
        loc_155c190:
        *(int64_t*)(&g_data_0x259a038) = (*(int64_t*)(&g_data_0x259a038) + 1);
        auto call_20_1 = sub_1730430(88);
        *(int64_t*)((char*)(call_20_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x18) = 0;
        *(int64_t*)(call_20_1) = &vtable_FEAST_CPrsASTNode;
        *(int64_t*)((char*)(call_20_1) + 0x18) = ((int32_t)(x23));
        *(int64_t*)((char*)(call_20_1) + 0x8) = *(int64_t*)((char*)(x22) + 0x20);
        auto call_20_2 = sub_1730430((((int64_t)((uint64_t)(x23) << 32)) >> 29));
        *(int64_t*)((char*)(call_20_1) + 0x20) = call_20_2;
        x0 = (int64_t)(call_20_2);
        x20 = (int64_t)(call_20_1);
        if (((int32_t)x23) >= 1) {
            x8 = 0;
            x9 = (int64_t)(((int32_t)x23));
            x10 = (int64_t)(&local_8);
            do {
                x11 = (int64_t)(*(int64_t*)((char*)(x10) + (x8 << 3)));
                if (x11 != 0) {
                    *(int64_t*)((char*)(x11) + 0x10) = x20;
                }
                *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x20)) + (x8 << 3)) = x11;
                x8 = (int64_t)((x8 + 1));
            } while (x9 != x8);
        }
        goto loc_155c218;
        // 0x155c050..0x155c248: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x155c248 (328 bytes, 82 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155c248(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_155c36c;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_155c2f4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_155c2f4:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_155c300: // loop header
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
        loc_155c36c:
        x23 = 0;
        goto loc_155c300;
        // 0x155c248..0x155c390: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x155c390 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155c390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_155c4b0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_155c43c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_155c43c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_155c448: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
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
        loc_155c4b0:
        x23 = 0;
        goto loc_155c448;
        // 0x155c390..0x155c4d4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x155c628 (96 bytes, 24 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155c628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            do {
                sub_155c628(x20);
                *(int64_t*)((char*)(x21) + 0x40) = (*(int64_t*)((char*)(x21) + 0x40) - 1);
                auto call_2_2 = sub_1730544(x20);
                *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x20) + 0x18);
                x0 = (int64_t)(call_2_2);
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            } while (x20 != 0);
        }
        return x0;
        // 0x155c628..0x155c688: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x1636b8c (68 bytes, 17 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1636b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1730430(1256);
        sub_1636bd0();
        return call_0_1;
        // 0x1636b8c..0x1636bd0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1636bd0 (664 bytes, 166 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1636bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1c54bf0) /* rodata 0x1c54bf0: i32x4={0, 0, 2048, 0} */;
        *(int64_t*)(arg0) = &vtable_FEAST_CLexLexer;
        *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)(&g_data_0x1c54bf0) /* rodata 0x1c54bf0: i32x4={0, 0, 2048, 0} */;
        auto call_0_1 = sub_1730430(147456);
        *(int64_t*)((char*)(arg0) + 0x18) = call_0_1;
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(&local_10);
        auto call_0_2 = sub_1730430(0x8000);
        *(int64_t*)((char*)(arg0) + 0x30) = call_0_2;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
        *(__int128*)((char*)(arg0) + 0xa8) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
        auto call_0_3 = sub_1730430(32);
        *(int64_t*)((char*)(arg0) + 0xa0) = call_0_3;
        memset@plt(call_0_3, 0, *(int64_t*)((char*)(arg0) + 0xb0));
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1c54c10) /* rodata 0x1c54c10: i32x4={2048, 0, 256, 0} */;
        *(__int128*)((char*)(arg0) + 0x4c0) = *(__int128*)(&g_data_0x1c54c10) /* rodata 0x1c54c10: i32x4={2048, 0, 256, 0} */;
        auto call_0_5 = sub_1730430(0x100);
        *(int64_t*)((char*)(arg0) + 0x4b8) = call_0_5;
        memset@plt(call_0_5, 0, *(int64_t*)((char*)(arg0) + 0x4c8));
        *(__int128*)((arg0 + 1240)) = *(__int128*)(&local_10);
        auto call_0_7 = sub_1730430(0x100);
        *(int64_t*)((char*)(arg0) + 0x4d0) = call_0_7;
        memset@plt(call_0_7, 0, *(int64_t*)((char*)(arg0) + 0x4e0));
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x21) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            sub_1730564("CLexNfaNodeFactory: AllocNode limit exceeded (%d)");
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + 1);
        *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x38) = *(__int128*)(&local_0);
        auto call_2_1 = sub_1730430(32);
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x30) = call_2_1;
        memset@plt(call_2_1, 0, *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x40));
        *(uint16_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x10) = 0;
        *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x8) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x18) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x20) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = (*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72));
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 8;
        *(uint16_t*)((char*)(arg0) + 0x98) = 0x100;
        *(uint8_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        auto call_2_3 = memset@plt(*(int64_t*)((char*)(arg0) + 0xa0), 0, *(int64_t*)((char*)(arg0) + 0xb0));
        *(uint8_t*)((char*)(arg0) + 0xb8) = 0;
        return call_2_3;
        // 0x1636bd0..0x1636e68: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 33 basic blocks (7 unwind)
    }

    // helper @ 0x1730350 (224 bytes, 56 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        int64_t local_10 = 0, local_140 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_90 = (int64_t)(arg2);
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (*(int64_t*)(x0) != 0) {
            local_e8 = (int64_t)(&local_140);
            *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
            *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
            vsprintf@plt(((x1 == 0) ? g_data_0x25c8fe0 : x1), *(int64_t*)(x0), &local_c0);
            x19 = (int64_t)(((x1 == 0) ? g_data_0x25c8fe0 : x1));
        } else {
            x19 = 0;
        }
        return x19;
        // 0x1730350..0x1730430: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1730430 (216 bytes, 54 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x25c8fd8);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(x19), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_173044c: // loop header
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(&g_data_0x25c8fd0)))->vfunc_0((x0 + 8));
            x0 = (int64_t)(vcall_1_1);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(x19), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_17304c8;
            loc_1730470: // loop header
            *(int64_t*)(x0) = *(int64_t*)((char*)(x20) + 0xfd0);
            return (x0 + 0x8);
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25c8fd8);
        x20 = (int64_t)(x0);
        if (((int32_t)(((int32_t)(call_3_1)))) == 0) goto loc_173044c;
        *(int64_t*)(&g_data_0x25c8fd0) = &vtable_FEAST_CLibClient;
        __cxa_guard_release@plt(g_data_0x25c8fd8);
        x0 = (int64_t)(x20);
        goto loc_173044c;
        loc_17304c8:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x25c8fd8);
        x19 = (int64_t)(x0);
        if (((int32_t)(((int32_t)(call_5_1)))) == 0) goto loc_1730470;
        *(int64_t*)((char*)(x20) + 0xfd0) = &vtable_FEAST_CLibClient;
        __cxa_guard_release@plt(g_data_0x25c8fd8);
        x0 = (int64_t)(x19);
        goto loc_1730470;
        // 0x1730430..0x1730508: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1730508 (60 bytes, 15 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((arg0 - 0x8))))->vfunc_1((arg0 - 0x8), (arg1 + 8));
        *(int64_t*)(vcall_0_1) = *(int64_t*)((arg0 - 0x8));
        return (vcall_0_1 + 0x8);
        // 0x1730508..0x1730544: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1730544 (32 bytes, 8 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            return ((RtObject*)(*(int64_t*)((x8 - 0x8))))->vfunc_2((x8 - 0x8));
        }
        return x0;
        // 0x1730544..0x1730564: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1730564 (212 bytes, 53 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730564(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_c0 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        local_c0 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25c8fd8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_17305b8: // loop header
            auto call_1_1 = sub_1730350(&local_c0, 0);
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)(&g_data_0x25c8fd0)))->vfunc_3(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            return x0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25c8fd8);
        if (((int32_t)(call_3_1)) == 0) goto loc_17305b8;
        *(int64_t*)(&g_data_0x25c8fd0) = &vtable_FEAST_CLibClient;
        __cxa_guard_release@plt(g_data_0x25c8fd8);
        goto loc_17305b8;
        // 0x1730564..0x1730638: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x24deff8) ---
    //   [0] 0x1559c68  own implementation (rendered above); introduced by FEAST::CPrsParser
    //   [1] 0x1559ca0  own implementation (rendered above); introduced by FEAST::CPrsParser
    //   [2] 0x1559cb0  own implementation (rendered above); introduced by FEAST::CPrsParser
    //   [3] 0x1559da8  own implementation (rendered above); introduced by FEAST::CPrsParser
    //   [4] 0x1559dc4  own implementation (rendered above); introduced by FEAST::CPrsParser
    //   [5] 0x1559eb8  own implementation (rendered above); introduced by FEAST::CPrsParser
    //   [6] 0x1559f5c  own implementation (rendered above); introduced by FEAST::CPrsParser
    //   [7] 0x155a114  own implementation (rendered above); introduced by FEAST::CPrsParser
};
