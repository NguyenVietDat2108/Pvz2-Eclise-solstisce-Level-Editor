// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AttachedBoardEntityManager | VTable: 0x2382668 (14 virtual slots) | type_info 0x23826e0
// C++ name: AttachedBoardEntityManager
// Inheritance (RTTI primary bases): AttachedBoardEntityManager -> GameObjectDictionary -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AttachedBoardEntityManager : public GameObjectDictionary {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x660d28 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_660c78(this);
        // 0x660d28..0x660d2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x660ee0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x660ee0..0x660ee8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x663598 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // strings: ["(\rf"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_AttachedBoardEntityManager;
        x21 = (int64_t)(this->ptr_8);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_10);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x28)))->vfunc_0();
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_8);
                goto loc_6635f4;
            }
            x0 = (int64_t)(x21);
            loc_6635f4:
            this->ptr_10 = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x663598..0x663610: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x663610 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // strings: ["(\rf"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_AttachedBoardEntityManager;
        x21 = (int64_t)(this->ptr_8);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_10);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x28)))->vfunc_0();
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_8);
                goto loc_66366c;
            }
            x0 = (int64_t)(x21);
            loc_66366c:
            this->ptr_10 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x663610..0x663690: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x6632d0 (284 bytes, 71 instructions)
    // strings: ["l'f","l'f"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_8);
        x23 = (int64_t)(this->ptr_10);
        if (x0->ptr_8 != x0->ptr_10) {
            x21 = (int64_t)((sp + 32));
            do {
                sub_66456c(sp, x20);
                sub_6611a4(sp);
                auto call_2_3 = RtWeakPtr_Reset_0x14d9154(x21);
                x0 = (int64_t)(call_2_3);
                if (((local_8) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
                x20 = (int64_t)((x20 + 40));
            } while (x23 != x20);
            x20 = (int64_t)(this->ptr_8);
            x21 = (int64_t)(this->ptr_10);
            if (x21 != x20) {
                do {
                    auto vcall_6_1 = ((RtObject*)((x21 - 0x28)))->vfunc_0();
                    x0 = (int64_t)(vcall_6_1);
                    x21 = (int64_t)((x21 - 0x28));
                } while (x20 != x21);
            }
        }
        this->ptr_10 = x20;
        return x0;
        // 0x6632d0..0x6633ec: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[8] @ 0x663070 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((this->ptr_10 - this->ptr_8)) >> 3))) * 0xcccccccd);
        // 0x663070..0x66308c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x662660 (268 bytes, 67 instructions)
    // strings: ["l'f","l'f","l'f","l'f"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_18 = 0, local_8 = 0;
        sub_66447c(sp);
        local_0 = (int64_t)(&vtable_AttachedBoardEntityNode);
        x20 = (int64_t)(this->ptr_10);
        x22 = (int64_t)(&vtable_AttachedBoardEntityNode);
        if (x20 != this->ptr_18) {
            sub_66456c(x20, sp);
            *(int64_t*)(x20) = (x22 + 16);
            this->ptr_10 = (this->ptr_10 + 40);
            x20 = (int64_t)((this->ptr_10 + 40));
        } else {
            sub_664940((this + 8), sp);
            x20 = (int64_t)(this->ptr_10);
        }
        local_0 = (int64_t)(&vtable_AttachedGameObjectNode);
        RtWeakPtr_Reset_0x14d9154((sp + 32));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return (x20 - 40);
        // 0x662660..0x66276c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[10] @ 0x6627c8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this->ptr_8 + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(40)));
        // 0x6627c8..0x6627d8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x6628f0 (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        sub_6611a4((this->ptr_8 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(40))));
        x8 = (int64_t)(this->ptr_10);
        x20 = (int64_t)(((this->ptr_8 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(40))) + 40));
        x21 = (int64_t)((this->ptr_8 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(40))));
        if (x20 != x8) {
            x20 = (int64_t)((x8 - 40));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x30))) & 1) == 0) ? (x21 + 49) : *(int64_t*)((char*)(x21) + 0x40));
                auto v2_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x30)) >> 1) : *(int64_t*)((char*)(x21) + 0x38));
                sub_5afa28((x21 + 8), v2_1, v2_2);
                auto call_2_4 = RtWeakPtr_CopyAssign_0x14d920c((x21 + 32), (x21 + 72));
                x0 = (int64_t)(call_2_4);
                x21 = (int64_t)((x21 + 40));
            } while (x20 != x21);
            x20 = (int64_t)(this->ptr_10);
            if (x20 == x21) {
                loc_662994:
                this->ptr_10 = x21;
                return x0;
            }
        }
        do {
            auto vcall_4_1 = ((RtObject*)((x20 - 0x28)))->vfunc_0();
            x0 = (int64_t)(vcall_4_1);
            x20 = (int64_t)((x20 - 0x28));
        } while (x21 != x20);
        goto loc_662994;
        // 0x6628f0..0x6629a8: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x662aa4 (252 bytes, 63 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((this->ptr_10 - this->ptr_8));
        x22 = (int64_t)(this->ptr_8);
        if (x8 == 0) {
            loc_662ac4: // loop header
            x19 = -1;
        } else {
            auto v2_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x19 = 0;
            x20 = (int64_t)(v2_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x23 = (int64_t)((((int64_t)(x8) >> 3) * 0xcccccccccccccccd));
            x24 = 40;
            do {
                auto v3_1 = (((((int32_t)(*(uint8_t*)(((x22 + (x19 * x24)) + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(((x22 + (x19 * x24)) + 0x8))) >> 1) : *(int64_t*)((char*)(((x22 + (x19 * x24)) + 0x8)) + 0x8));
                x8 = (int64_t)(((x22 + (x19 * x24)) + 0x8));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(((x22 + (x19 * x24)) + 0x8))) >> 1));
                x10 = (int64_t)(*(uint8_t*)(((x22 + (x19 * x24)) + 0x8)));
                if (v3_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x22 + (x19 * x24))) + 0x18) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x20 == 0) {
                            loc_662b88:
                            return ((int32_t)x19);
                        }
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_662b78;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_662b88;
                    }
                    if (x20 == 0) goto loc_662b88;
                    auto call_11_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_11_1)) == 0) goto loc_662b88;
                }
                loc_662b78:
                x19 = (int64_t)((x19 + 1));
            } while ((uint64_t)(x23) > (uint64_t)(x19));
            goto loc_662ac4;
        }
        goto loc_662b88;
        // 0x662aa4..0x662ba0: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x662e7c (472 bytes, 118 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_8);
        x9 = (int64_t)((((int64_t)((this->ptr_10 - this->ptr_8)) >> 3) * 0xcccccccccccccccd));
        if (((int32_t)((((int64_t)((x0->ptr_10 - x0->ptr_8)) >> 3) * 0xcccccccccccccccd))) >= 1) {
            x23 = 40;
            x24 = (int64_t)(((int32_t)(x9)));
            loc_662ee4:
            ((RtObject*)((x8 + (((x24 - 1) + ((x24 - 1) << 2)) << 3))))->vfunc_2(farg0);
            auto call_3_2 = RtObjectIdMgr_GetInstance_0x14d925c(((this->ptr_8 + (((x24 - 1) + ((x24 - 1) << 2)) << 3)) + 32));
            x21 = (int64_t)(((this->ptr_8 + (((x24 - 1) + ((x24 - 1) << 2)) << 3)) + 32));
            x25 = (int64_t)((x24 - 1));
            if (((call_3_2) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                x0 = (int64_t)(call_8_1);
                if (x20 != 0) {
                    if (x24 >= 2) goto loc_662edc;
                    goto loc_663008;
                }
            }
            x8 = (int64_t)(this->ptr_10);
            x20 = (int64_t)(((this->ptr_8 + (x25 * x23)) + 40));
            x21 = (int64_t)((this->ptr_8 + (x25 * x23)));
            if (x20 != x8) {
                x20 = (int64_t)((x8 - 40));
                do {
                    auto v13_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x30))) & 1) == 0) ? (x21 + 49) : *(int64_t*)((char*)(x21) + 0x40));
                    auto v13_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x30)) >> 1) : *(int64_t*)((char*)(x21) + 0x38));
                    sub_5afa28((x21 + 8), v13_1, v13_2);
                    auto call_13_4 = RtWeakPtr_CopyAssign_0x14d920c((x21 + 32), (x21 + 72));
                    x0 = (int64_t)(call_13_4);
                    x21 = (int64_t)((x21 + 40));
                } while (x20 != x21);
                x20 = (int64_t)(this->ptr_10);
                if (x20 == x21) goto loc_662ffc;
            }
            do {
                auto vcall_15_1 = ((RtObject*)((x20 - 0x28)))->vfunc_0();
                x0 = (int64_t)(vcall_15_1);
                x20 = (int64_t)((x20 - 0x28));
            } while (x21 != x20);
            loc_662ffc:
            this->ptr_10 = x21;
            if (x24 >= 2) goto loc_662edc;
        }
        loc_663008:
        return x0;
        loc_662edc: // loop header
        x8 = (int64_t)(this->ptr_8);
        x24 = (int64_t)(x25);
        goto loc_662ee4;
        // 0x662e7c..0x663054: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x65ffc8 (552 bytes, 138 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65ffc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AttachedGameObjectNode";
                x0->vfunc_5(sp, g_data_0x6601f8, 40, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x19 = (int64_t)(call_5_1);
            if (x19 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("AttachedBoardEntityNode") + 0xf);
                *(__int128*)(call_6_1) = *(__int128*)("AttachedBoardEntityNode");
                *(uint8_t*)((char*)(call_6_1) + 0x17) = 0;
                x19->vfunc_5(sp, g_data_0x660418, 40, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_8_1 = sub_1624024();
        if (call_8_1 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "AttachedEffect";
                x0->vfunc_5(sp, g_data_0x66041c, 96, 0);
            }
        }
        auto call_12_1 = sub_1624024();
        x0 = (int64_t)(call_12_1);
        if (x0 != 0) {
            auto call_13_1 = sub_162413c();
            x0 = (int64_t)(call_13_1);
            if (x0 != 0) {
                sso_0 = "GameObjectDictionary";
                auto vcall_14_1 = x0->vfunc_5(sp, g_data_0x660808, 8, 0);
                x0 = (int64_t)(vcall_14_1);
            }
        }
        return x0;
        // 0x65ffc8..0x6601f0: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x660c78 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto sub_660c78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256bb40));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256bb40) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256bb30));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xb30) = call_2_1;
                auto call_2_2 = sub_1639f80();
                call_2_1->vfunc_8("GameObjectDictionary", call_2_2, g_data_0x65ffc0);
                sub_65ffc8();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb30));
            }
            ((auto(*)(...))(x22))(x19, "AttachedBoardEntityManager", x2, g_data_0x660d2c);
            sub_660d80();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256bb40));
        }
        return x0;
        // 0x660c78..0x660d28: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x660d80 (352 bytes, 88 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_660d80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("AttachedBoardEntityNode") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("AttachedBoardEntityNode");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                x19->vfunc_5(sp, g_data_0x660ee8, 40, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_6_1) + 0xa) = *(__int128*)((char*)("AttachedBoardEntityManager") + 0xa);
                *(__int128*)(call_6_1) = *(__int128*)("AttachedBoardEntityManager");
                *(uint8_t*)((char*)(call_6_1) + 0x1a) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, g_data_0x660fc4, 32, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x660d80..0x660ee0: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x66447c (240 bytes, 60 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66447c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(arg0) = &vtable_AttachedGameObjectNode;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_664548;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_664518;
                goto loc_664528;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x21;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_664518:
            memcpy@plt(x23, x22, x21);
            loc_664528:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        return call_9_1;
        loc_664548:
        throw_length_error_0x5ac64c(arg0);
        // 0x66447c..0x66456c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x664940 (448 bytes, 112 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_664940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x22 = (int64_t)(arg1);
        x26 = 0x666666666666666;
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_664aa4;
            }
            auto call_3_1 = operator_new@plt(((x26 + (x26 << 2)) << 3));
            x20 = (int64_t)(call_3_1);
            loc_6649d4: // loop header
            auto call_4_1 = sub_66456c((x20 + (x21 * 40)), arg1);
            *(int64_t*)((x20 + (x21 * 40))) = &vtable_AttachedBoardEntityNode;
            x0 = (int64_t)(call_4_1);
            int64_t prev_x21_4 = x21;
            x21 = (int64_t)((x20 + (x21 * 40)));
            x22 = (int64_t)(((x20 + (prev_x21_4 * 40)) + 0x28));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x27 = 40;
            x28 = (int64_t)(&vtable_AttachedBoardEntityNode);
            if (x24 != x23) {
                do {
                    auto call_5_1 = sub_66456c((x21 - 40), (x24 - 40));
                    *(int64_t*)((x21 - 40)) = x28;
                    x0 = (int64_t)(call_5_1);
                    x21 = (int64_t)((x21 - 40));
                    x24 = (int64_t)((x24 - 40));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_664a38;
            }
            x24 = (int64_t)(x23);
            loc_664a38:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x20 + (x26 * x27));
            if (x23 != x24) {
                do {
                    auto vcall_9_1 = ((RtObject*)((x23 - 0x28)))->vfunc_0();
                    x0 = (int64_t)(vcall_9_1);
                    x23 = (int64_t)((x23 - 0x28));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_664aa4:
        x20 = 0;
        goto loc_6649d4;
        // 0x664940..0x664b00: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2382668) ---
    //   [0] 0x660d28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x660ee0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x663598  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x663610  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x6632d0  own implementation (rendered above); introduced by GameObjectDictionary
    //   [8] 0x663070  own implementation (rendered above); introduced by GameObjectDictionary
    //   [9] 0x662660  own implementation (rendered above); introduced by GameObjectDictionary
    //   [10] 0x6627c8  own implementation (rendered above); introduced by GameObjectDictionary
    //   [11] 0x6628f0  own implementation (rendered above); introduced by GameObjectDictionary
    //   [12] 0x662aa4  own implementation (rendered above); introduced by GameObjectDictionary
    //   [13] 0x662e7c  own implementation (rendered above); introduced by GameObjectDictionary
};
