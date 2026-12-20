// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OnlineDataPersistor | VTable: 0x248b4f0 (10 virtual slots) | type_info 0x248b5b0
// C++ name: OnlineDataPersistor
// Inheritance (RTTI primary bases): OnlineDataPersistor -> IDataPersistor
// Output group: other
// All direct bases: IDataPersistor@+0x0, NetworkRequestor@+0x8
// Secondary vtable 0x248b550 (offset_to_top -8, 4 slots): 0x10724a8, 0x10724cc, 0x1071fa4, 0x1072430
#pragma once
#include "../../arm64_intrinsics.h"

class OnlineDataPersistor : public IDataPersistor {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48

    // vtable[0] @ 0x1072444 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->ptr_8 = &vtable_NetworkRequestor;
        x0 = (int64_t)(this);
        if (((x0->u8_20) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x30));
        // 0x1072444..0x1072468: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1072468 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_8 = &vtable_NetworkRequestor;
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_30);
        }
        return operator_delete@plt(this);
        // 0x1072468..0x10724a8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1071ed0 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(this->ptr_40))->vfunc_2();
        return sub_1092e28((this + 8), (this + 80));
        // 0x1071ed0..0x1071f04: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1071f04 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_2() /* OnlineDataPersistor::vfunc_2 */;
        // 0x1071f04..0x1071f10: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1071f10 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = ((RtObject*)(this->ptr_40))->vfunc_4();
        sub_1092e28((this + 8), (this + 120));
        return (((int32_t)(((int32_t)(vcall_0_1)))) & 1);
        // 0x1071f10..0x1071f50: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1071f58 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_40))->vfunc_5();
        // 0x1071f58..0x1071f68: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1071fe4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_8() /* OnlineDataPersistor::vfunc_8 */;
        // 0x1071fe4..0x1071ff0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1071f50 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a81920(this->ptr_48);
        // 0x1071f50..0x1071f58: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1071f68 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PvZ2NetworkServiceListener_vfunc_11_0x121d968((this + 80));
        if (((call_0_1) & 1) != 0) {
            return 1;
        }
        return PvZ2NetworkServiceListener_vfunc_11_0x121d968((this + 120));
        // 0x1071f68..0x1071fa4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1071ff0 (976 bytes, 244 instructions)
    // strings: ["account","json"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_a4 = 0;
        sub_92b33c(&local_18);
        sub_a80d34(this->ptr_48, &local_18);
        ((RtObject*)(this->ptr_38))->vfunc_5(/* sret_x8= */ sp);
        sub_1633500(arg1, "account", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(*(int64_t*)(local_18));
        x8 = (int64_t)(local_18);
        if (x0 != 0) {
            x1 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
        } else {
            auto v4_1 = ((*(int64_t*)((char*)(x8) + 0x10) == *(int64_t*)((char*)(x8) + 0x18)) ? 0 : *(int64_t*)((char*)(x8) + 0x10));
            x0 = (int64_t)(v4_1);
            x1 = (int64_t)((((int32_t)(*(int64_t*)((char*)(x8) + 0x18))) - ((int32_t)(*(int64_t*)((char*)(x8) + 0x10)))));
        }
        sub_14feefc(x0, x1, sp, 0);
        sub_1633710(arg1, "json", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        x20 = (int64_t)(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)(local_a4)) != 0) {
            if (arg1 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if (x0 != 0) {
                    *(int64_t*)((char*)(arg1) + 0x18) = x0;
                    operator_delete@plt(x0);
                }
                operator_delete@plt(arg1);
            }
        }
        if (arg1 != 0) {
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x20) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                        x23 = (int64_t)(x24);
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x20) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != arg1);
            local_88 = 0;
            x8 = (int64_t)(local_78);
            x9 = (int64_t)(local_80);
            if (x8 != 0) {
                if ((uint64_t)(x9) >= (uint64_t)(2)) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                    if (x0 != 0) {
                        operator_delete_array@plt(x0);
                    }
                }
            }
            if (arg1 == 0) goto loc_107220c;
            loc_107218c: // loop header
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x20) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                        x23 = (int64_t)(x24);
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x20) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != arg1);
            local_50 = 0;
            x8 = (int64_t)(local_40);
            x9 = (int64_t)(local_48);
            if (x8 == 0) goto loc_1072210;
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_1072210;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_1072210;
            operator_delete_array@plt(x0);
            x0 = (int64_t)(local_20);
            if (x0 != 0) goto loc_1072218;
            goto loc_107221c;
        }
        local_88 = 0;
        if (arg1 != 0) goto loc_107218c;
        loc_107220c:
        local_50 = 0;
        loc_1072210:
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            loc_1072218:
            auto call_42_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_42_1);
        }
        loc_107221c:
        return x0;
        // 0x1071ff0..0x10723c0: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 91 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62b6dc (32 bytes, 8 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62b6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = arg0->vfunc_2();
        return (vcall_0_1 + 8);
        // 0x62b6dc..0x62b6fc: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x92b33c (196 bytes, 49 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b33c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = 0;
        *(int32_t*)((char*)(arg0) + 0x80) = 0;
        *(int32_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = eastl_gpEmptyBucketArray;
        *(int64_t*)((char*)(arg0) + 0x60) = eastl_gpEmptyBucketArray;
        *(double*)((char*)(arg0) + 0x40) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(double*)((char*)(arg0) + 0x78) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(uint8_t*)((char*)(arg0) + 0x8c) = 1;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)(call_0_1) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x25) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(arg0) = call_0_1;
        *(uint8_t*)((char*)(call_0_1) + 0x2d) = 0;
        return call_0_1;
        // 0x92b33c..0x92b400: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x92b704 (176 bytes, 44 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                        if (x0 != 0) {
                            auto call_6_1 = operator_delete_array@plt(x0);
                            x0 = (int64_t)(call_6_1);
                        }
                        x23 = (int64_t)(x24);
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x8 == 0) {
                loc_92b7a0:
                return x0;
            }
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_92b7a0;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_92b7a0;
            return operator_delete_array@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        goto loc_92b7a0;
        // 0x92b704..0x92b7b4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x92b7b4 (176 bytes, 44 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b7b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                        if (x0 != 0) {
                            auto call_6_1 = operator_delete_array@plt(x0);
                            x0 = (int64_t)(call_6_1);
                        }
                        x23 = (int64_t)(x24);
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x8 == 0) {
                loc_92b850:
                return x0;
            }
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_92b850;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_92b850;
            return operator_delete_array@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        goto loc_92b850;
        // 0x92b7b4..0x92b864: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xa578bc (188 bytes, 47 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a578bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(arg0) = &vtable_OfflineDataPersistor;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        auto call_0_1 = strlen@plt(arg1);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(call_0_1);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((arg0 + 0x1));
                if (x23 != 0) goto loc_a57944;
                goto loc_a57954;
            }
            auto call_4_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_4_1);
            loc_a57944:
            auto call_5_1 = memcpy@plt(x22, arg1, x23);
            x0 = (int64_t)(call_5_1);
            loc_a57954:
            *(uint8_t*)((char*)(x22) + x23) = 0;
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)x19);
            return x0;
        }
        throw_length_error_0x5ac64c(arg0);
        // 0xa578bc..0xa57978: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xa80d34 (660 bytes, 165 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a80d34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        local_20 = 0;
        local_18 = (int64_t)(((char*)(&local_18) + 8));
        sub_a80fc8(arg0, &local_18);
        auto v0_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 1))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 2))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 1));
        auto v0_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 1))) - ((int32_t)((((int32_t)(v0_2)) & 0xfffffffe))));
        sub_a578bc(&local_30, *(int64_t*)((char*)(0x1bcac30) + (((int64_t)(int32_t)(((int32_t)(v0_3)))) << 3)), 84);
        OfflineDataPersistor_vfunc_4_0xa57a5c(&local_30, 0);
        local_30 = (int64_t)(&vtable_OfflineDataPersistor);
        x19 = (int64_t)(arg1);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        arg0->vfunc_8(/* sret_x8= */ &local_30);
        auto call_2_2 = sub_ce4eb4(&local_30);
        if (((call_2_2) & 1) != 0) {
            arg0->vfunc_10(&local_30);
            local_8 = 0;
            sub_a8129c(arg0, &local_18, sp);
            auto vcall_3_3 = arg0->vfunc_9((arg0 + 0x8), arg1);
            sub_a81e98(sp, local_8);
            x19 = (int64_t)(((int32_t)(vcall_3_3)));
            if (((local_30) & 1) != 0) goto loc_a80f04;
            goto loc_a80f0c;
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_6_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_6_1;
            *(int32_t*)((char*)(call_6_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_6_1) + 0x88) = 0;
            *(int64_t*)(call_6_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_6_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_6_1 + 0x80)) = 0;
            memset@plt((call_6_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_6_1) + 0x78) = (call_6_1 + 0x80);
            *(int64_t*)((call_6_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_6_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_6_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x90) = (call_6_1 + 0x98);
            *(int32_t*)((char*)(call_6_1) + 0xa8) = 141;
            x21 = (int64_t)(call_6_1);
        }
        auto call_7_1 = sub_11be8f4(x21, 84, (arg0 + 8), 0, arg1);
        x19 = (int64_t)(((int32_t)(call_7_1)));
        if (((local_30) & 1) != 0) {
            loc_a80f04:
            operator_delete@plt(local_40);
        }
        loc_a80f0c:
        sub_a81e98(&local_18, local_20);
        return (((int32_t)x19) & 1);
        // 0xa80d34..0xa80fc8: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (6 unwind)
    }

    // helper @ 0xa80fc8 (692 bytes, 173 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a80fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        sub_a81e98(arg1, *(int64_t*)((arg1 + 0x8)));
        *(int64_t*)(arg1) = (arg1 + 0x8);
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)((arg1 + 0x8)) = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 84, /* sret_x8= */ &local_28);
        x20 = (int64_t)(g_data_0x1bcac69);
        loc_a810a8: // loop header
        auto call_3_1 = sub_14ea3cc(&local_28);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_20);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_4_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_10);
            if (((call_4_5) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
                if (x21 != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
                    local_8 = (int64_t)(*(int32_t*)((char*)(x21) + 0xec));
                    auto call_14_2 = sub_a82008(arg1, &local_8, x20, &local_20, &local_18);
                    RtWeakPtr_CopyAssign_0x14d920c((call_14_2 + 40), &local_10);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14ea3b0(&local_28);
            goto loc_a810a8;
        }
        auto call_16_1 = sub_14ea1fc(&local_28);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0xa80fc8..0xa8127c: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 31 basic blocks (6 unwind)
    }

    // helper @ 0xa8129c (1668 bytes, 417 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8129c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        sub_a81e98(arg2, *(int64_t*)((arg2 + 0x8)));
        *(int64_t*)(arg2) = (arg2 + 0x8);
        *(int64_t*)((char*)(arg2) + 0x10) = 0;
        *(int64_t*)((arg2 + 0x8)) = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x26 = (int64_t)((arg2 + 0x8));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(x28) + 0xd8) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x22 = (int64_t)(call_1_1);
        }
        sub_11beef0(x22, *(int32_t*)((char*)(arg0) + 0x20), /* sret_x8= */ &local_38);
        x24 = (int64_t)(g_data_0x1bcac69);
        x27 = (int64_t)((arg1 + 8));
        loc_a81390: // loop header
        auto call_3_1 = sub_14ea3cc(&local_38);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_38, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            auto call_4_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
            if (((call_4_5) & 1) != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(&local_20);
                if (x23 != 0) {
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_20);
                    local_18 = (int64_t)(*(int32_t*)((char*)(x23) + 0xec));
                    auto call_14_2 = sub_a81eec(arg2, &local_18, x24, &local_30, &local_28);
                    RtWeakPtr_CopyAssign_0x14d920c((call_14_2 + 40), &local_20);
                    x9 = (int64_t)(*(int64_t*)(x27));
                    x22 = (int64_t)(x28);
                    if (x9 != 0) {
                        x8 = (int64_t)(local_18);
                        x28 = (int64_t)(x27);
                        do {
                            int64_t prev_x9_16 = x9;
                            x9 = (int64_t)(*(int64_t*)(((*(int64_t*)((char*)(x9) + 0x20) < x8) ? (x9 + 8) : x9)));
                            x28 = (int64_t)(((*(int64_t*)((char*)(prev_x9_16) + 0x20) < x8) ? x28 : prev_x9_16));
                        } while (x9 != 0);
                        if (x28 != x27) {
                            if (x8 >= *(int64_t*)((char*)(x28) + 0x20)) goto loc_a81574;
                        }
                    }
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_20);
                    sub_1244b90(x23);
                    loc_a81558: // loop header
                    x28 = (int64_t)(x22);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_14ea3b0(&local_38);
            goto loc_a81390;
        }
        auto call_35_1 = sub_14ea1fc(&local_38);
        x0 = (int64_t)(call_35_1);
        x24 = (int64_t)(*(int64_t*)(arg1));
        if (x24 != x27) {
            local_8 = (int64_t)(&vtable_PVZDB);
            x23 = (int64_t)(&vtable_Sexy_Event0);
            loc_a81664: // loop header
            x21 = (int64_t)(call_37_1);
            x20 = (int64_t)RtWeakPtr_Resolve((x24 + 40));
            x0 = (int64_t)(call_41_1);
            x10 = (int64_t)(*(int64_t*)(arg2));
            if (x10 != 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0xec));
                x9 = (int64_t)(arg2);
                do {
                    x9 = (int64_t)(((*(int64_t*)((char*)(x10) + 0x20) < x8) ? x9 : x10));
                    x10 = (int64_t)(*(int64_t*)(((*(int64_t*)((char*)(x10) + 0x20) < x8) ? (x10 + 8) : x10)));
                } while (x10 != 0);
                if (x9 != arg2) {
                    if (*(int64_t*)((char*)(x9) + 0x20) <= x8) goto loc_a817ec;
                }
            }
            x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0xd8));
            if (x21 == 0) {
                auto call_47_1 = operator_new@plt(176);
                *(int64_t*)(call_47_1) = local_8;
                *(int64_t*)((char*)(x28) + 0xd8) = call_47_1;
                *(int32_t*)((char*)(call_47_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_47_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_47_1) + 0x88) = 0;
                *(int64_t*)((call_47_1 + 0x80)) = 0;
                memset@plt((call_47_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_47_1) + 0x78) = (call_47_1 + 0x80);
                *(int64_t*)((call_47_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_47_1) + 0x90) = (call_47_1 + 0x98);
                *(int64_t*)((char*)(call_47_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_47_1) + 0xac) = 0;
                *(int32_t*)((char*)(call_47_1) + 0xa8) = 141;
                x21 = (int64_t)(call_47_1);
            }
            sub_11beda0(x21, *(int32_t*)((char*)(arg0) + 0x20));
            x22 = (int64_t)(call_48_2);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_14edb24(x21, x20, 2, 1, 0, /* sret_x8= */ &local_10);
            auto call_52_3 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_52_3);
            loc_a817ec:
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_54 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x24 = (int64_t)(prev_x8_54);
                } while (x24 != 0);
                goto loc_a81830;
            }
            x8 = (int64_t)((x24 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x24 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x24) {
                do {
                    bool cond_57 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_57 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x24 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_57) + 0x10)));
                } while (cond_57);
                loc_a81830:
                if (x24 != x27) goto loc_a81664;
                goto loc_a81848;
            }
            x24 = (int64_t)(x9);
            if (x24 != x27) goto loc_a81664;
        }
        loc_a81848:
        return x0;
        loc_a81574:
        x23 = (int64_t)RtWeakPtr_Resolve(&local_20);
        x23 = (int64_t)RtWeakPtr_Resolve((x28 + 40));
        sub_1246518(local_8, x23);
        goto loc_a81558;
        // 0xa8129c..0xa81920: 417 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 86 basic blocks (15 unwind)
    }

    // helper @ 0xa81920 (36 bytes, 9 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a81920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_a81944(arg0);
        return sub_a81944(arg0);
        // 0xa81920..0xa81944: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa81944 (476 bytes, 119 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a81944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        local_20 = 0;
        local_18 = (int64_t)(((char*)(&local_18) + 8));
        sub_a80fc8(arg0, &local_18);
        auto v0_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 1))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 2))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 1));
        auto v0_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 1))) - ((int32_t)((((int32_t)(v0_2)) & 0xfffffffe))));
        sub_a578bc(&local_30, *(int64_t*)((char*)(0x1bcac30) + (((int64_t)(int32_t)(((int32_t)(v0_3)))) << 3)), 84);
        OfflineDataPersistor_vfunc_4_0xa57a5c(&local_30, 0);
        local_30 = (int64_t)(&vtable_OfflineDataPersistor);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        arg0->vfunc_8(/* sret_x8= */ &local_30);
        auto call_2_2 = sub_ce4eb4(&local_30);
        if (((call_2_2) & 1) != 0) {
            arg0->vfunc_10(&local_30);
            local_8 = 0;
            sub_a81b20(arg0, x1, sp);
            arg0->vfunc_9((arg0 + 0x8), 0);
            sub_a81e98(sp, local_8);
        }
        arg0->vfunc_12();
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_6_1 = sub_a81e98(&local_18, local_20);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0xa81944..0xa81b20: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (6 unwind)
    }

    // helper @ 0xa81b20 (628 bytes, 157 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a81b20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        sub_a81e98(arg2, *(int64_t*)((arg2 + 0x8)));
        *(int64_t*)(arg2) = (arg2 + 0x8);
        *(int64_t*)((char*)(arg2) + 0x10) = 0;
        *(int64_t*)((arg2 + 0x8)) = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, *(int32_t*)((char*)(arg0) + 0x20), /* sret_x8= */ &local_18);
        loc_a81bf4: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_4_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_4_5) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if (x19 != 0) {
                    x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_1244b90(x19);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_a81bf4;
        }
        auto call_16_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0xa81b20..0xa81d94: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (6 unwind)
    }

    // helper @ 0xa81e98 (84 bytes, 21 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a81e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_a81e98(arg0, *(int64_t*)(arg1));
            sub_a81e98(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            RtWeakPtr_Reset_0x14d9154((arg1 + 40));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0xa81e98..0xa81eec: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa81eec (284 bytes, 71 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a81eec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x22) != 0) {
            x8 = (int64_t)(*(int64_t*)(x1));
            x22 = (int64_t)((arg0 + 8));
            loc_a81f28: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
            if (x8 < x9) {
                x9 = (int64_t)(*(int64_t*)(x23));
                if (x9 != 0) goto loc_a81f20;
                goto loc_a81f70;
            }
            if (x9 >= x8) goto loc_a81f60;
            x9 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x22 = (int64_t)((x23 + 0x8));
            if (x9 == 0) goto loc_a81f60;
            x23 = (int64_t)(x9);
            goto loc_a81f28;
        }
        x23 = (int64_t)(arg0);
        loc_a81f60:
        x21 = (int64_t)(*(int64_t*)(x22));
        if (x21 != 0) {
            loc_a81f68: // loop header
        } else {
            loc_a81f7c:
            auto call_13_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_13_1) + 0x20) = *(int64_t*)(*(int64_t*)(arg3));
            RtWeakPtr_InitNull_0x14d90dc((call_13_1 + 40));
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = x23;
            *(int64_t*)(x22) = call_13_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x21 = (int64_t)(call_13_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x21;
        loc_a81f20: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x9);
        goto loc_a81f28;
        loc_a81f70:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 != 0) goto loc_a81f68;
        goto loc_a81f7c;
        // 0xa81eec..0xa82008: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xa82008 (284 bytes, 71 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a82008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x22) != 0) {
            x8 = (int64_t)(*(int64_t*)(x1));
            x22 = (int64_t)((arg0 + 8));
            loc_a82044: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
            if (x8 < x9) {
                x9 = (int64_t)(*(int64_t*)(x23));
                if (x9 != 0) goto loc_a8203c;
                goto loc_a8208c;
            }
            if (x9 >= x8) goto loc_a8207c;
            x9 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x22 = (int64_t)((x23 + 0x8));
            if (x9 == 0) goto loc_a8207c;
            x23 = (int64_t)(x9);
            goto loc_a82044;
        }
        x23 = (int64_t)(arg0);
        loc_a8207c:
        x21 = (int64_t)(*(int64_t*)(x22));
        if (x21 != 0) {
            loc_a82084: // loop header
        } else {
            loc_a82098:
            auto call_13_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_13_1) + 0x20) = *(int64_t*)(*(int64_t*)(arg3));
            RtWeakPtr_InitNull_0x14d90dc((call_13_1 + 40));
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = x23;
            *(int64_t*)(x22) = call_13_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x21 = (int64_t)(call_13_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x21;
        loc_a8203c: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x9);
        goto loc_a82044;
        loc_a8208c:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 != 0) goto loc_a82084;
        goto loc_a82098;
        // 0xa82008..0xa82124: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xce4eb4 (28 bytes, 7 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14e4d3c(*(int64_t*)(0x2593760), arg0);
        // 0xce4eb4..0xce4ed0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1092e28 (380 bytes, 95 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1092e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_30 = 0, local_58 = 0;
        auto vcall_0_1 = arg0->vfunc_2();
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) == 0) {
            sub_1631fd8(sp);
            sub_16335e8(sp, *(int64_t*)(0x25a0428));
            auto call_1_3 = sub_62b6dc(*(int64_t*)((char*)(arg0) + 0x10));
            auto v1_4 = (((((int32_t)(*(uint8_t*)(call_1_3))) & 1) != 0) ? *(int64_t*)((char*)(call_1_3) + 0x10) : (call_1_3 + 1));
            sub_1633500(sp, "url", v1_4);
            sub_16335e8(sp, "postData");
            x8 = (int64_t)((arg0 + 0x18));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            } else {
            }
            sub_1633500(sp, "execute");
            arg0->vfunc_3(sp);
            sub_16322c8(sp);
            sub_16322c8(sp);
            sub_121d8f4(arg1);
            auto call_4_6 = sub_1535d3c();
            sub_15371cc(call_4_6, sp, arg1, arg1);
            x0 = (int64_t)(local_58);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_30);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            auto call_8_1 = Sexy_Buffer_vfunc_0_0x153c1bc(sp);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x1092e28..0x1092fa4: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x11bd414 (308 bytes, 77 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bd414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)(x20))) <= (uint64_t)(141)) {
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) + (((int32_t)(x20)) << 7)));
        } else {
            x22 = (int64_t)((arg0 + 0x80));
            x23 = (int64_t)(*(int64_t*)((arg0 + 0x80)));
            if (*(int64_t*)(x22) != 0) {
                x22 = (int64_t)((arg0 + 128));
                loc_11bd464: // loop header
                if (((int32_t)(*(int32_t*)((char*)(x23) + 0x20))) > ((int32_t)x20)) {
                    x8 = (int64_t)(*(int64_t*)(x23));
                    if (x8 != 0) goto loc_11bd45c;
                    goto loc_11bd508;
                }
                if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_11bd498;
                x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                x22 = (int64_t)((x23 + 0x8));
                if (x8 == 0) goto loc_11bd498;
                x23 = (int64_t)(x8);
                goto loc_11bd464;
            }
            x23 = (int64_t)(x22);
            loc_11bd498:
            x21 = (int64_t)(*(int64_t*)(x22));
            if (x21 == 0) {
                loc_11bd4a0: // loop header
                auto call_13_1 = operator_new@plt(168);
                *(int64_t*)((char*)(call_13_1) + 0x38) = g_data_0x1c48058;
                *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
                *(int32_t*)((char*)(call_13_1) + 0x20) = ((int32_t)x20);
                *(int32_t*)((char*)(call_13_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x70) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x78) = 0;
                *(int32_t*)((char*)(call_13_1) + 0x80) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_13_1) + 0x98) = 0;
                *(int64_t*)((char*)(call_13_1) + 0xa0) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x90) = 0;
                *(int64_t*)(call_13_1) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x60) = &vtable_Sexy_Delegate1wRet_bool_Sexy_RtDbTable;
                *(int64_t*)((char*)(call_13_1) + 0x68) = 0;
                *(int64_t*)(x22) = call_13_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x78)));
                x21 = (int64_t)(call_13_1);
                if (x8 != 0) {
                    *(int64_t*)((char*)(arg0) + 0x78) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x80));
                *(int64_t*)((char*)(arg0) + 0x88) = (*(int64_t*)((char*)(arg0) + 0x88) + 1);
            }
            loc_11bd530:
            x0 = (int64_t)((x21 + 40));
        }
        return x0;
        loc_11bd45c: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x8);
        goto loc_11bd464;
        loc_11bd508:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 == 0) {
            goto loc_11bd4a0;
        }
        goto loc_11bd530;
        // 0x11bd414..0x11bd548: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x121d8f4 (116 bytes, 29 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_121d8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xc))) == 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
        }
        *(uint8_t*)((char*)(arg0) + 0xc) = 1;
        return x0;
        // 0x121d8f4..0x121d968: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1244b90 (84 bytes, 21 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244b90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x108) = 1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1244b90..0x1244be4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1246518 (4700 bytes, 1175 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1246518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0;
        *(int32_t*)((char*)((arg0 + 0xd0)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc8)));
        local_38 = (int64_t)(arg1);
        auto v0_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd0))) & 1) == 0) ? (arg1 + 212) : *(int64_t*)((char*)(arg1) + 0xe0));
        auto v0_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xd0)) >> 1) : *(int64_t*)((char*)(arg1) + 0xd8));
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0xd0)));
        x19 = (int64_t)((arg1 + 212));
        x20 = (int64_t)(v0_2);
        x21 = (int64_t)((arg0 + 0xd0));
        x24 = (int64_t)(arg0);
        if (((x8) & 1) == 0) {
            x22 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        }
        if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
            auto call_4_1 = wmemcmp@plt();
            if (((int32_t)(call_4_1)) != 0) goto loc_12465c8;
        }
        if (x22 == x20) {
            sub_5ba964(arg0, g_data_0x1c48058, 0);
        } else {
            loc_12465c8:
            if (arg0 != x20) {
                auto v8_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0xd0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0xd0)) >> 1) : *(int64_t*)((char*)(x20) + 0xd8));
                sub_5ba964(arg0, (((((int32_t)(*(uint8_t*)((char*)(x20) + 0xd0))) & 1) == 0) ? x19 : *(int64_t*)((char*)(x20) + 0xe0)), v8_1);
            }
        }
        *(int32_t*)((char*)(arg0) + 0xe8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0xe8)));
        *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x134))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x134))))));
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x138))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x138))))));
        *(int32_t*)((char*)(arg0) + 0x13c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x13c))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x13c))))));
        d0 = (double)(simd_sub_4s(*(__int128*)((x20 + 292)), *(__int128*)((arg0 + 292)))); // 0x1246644
        *(__int128*)((arg0 + 292)) = d0;
        sub_1247774((arg0 + 392), (x20 + 392), d0, *(__int128*)((arg0 + 292)));
        sub_1247774((arg0 + 416), (x20 + 416));
        auto call_9_3 = sub_1247774((arg0 + 624), (x20 + 624));
        x0 = (int64_t)(call_9_3);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x358))) >= 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1c0));
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
            if (x8 != x19) {
                do {
                    x20 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        x0 = (int64_t)(call_12_1);
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
            }
            *(int64_t*)((char*)(arg0) + 0x1c0) = x19;
            goto loc_12469c0;
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_58 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1b8));
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1b8));
        x11 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1c0));
        if (x11 != x8) {
            x25 = 48;
            x26 = 0x100000000;
            x27 = (int64_t)(((char*)(&local_88) + 24));
            x28 = (int64_t)((&local_88 | 2));
            do {
                x9 = (int64_t)(*(int64_t*)((char*)(local_30) + 0x1b8));
                x15 = (int64_t)((*(int64_t*)((char*)(local_30) + 0x1c0) - *(int64_t*)((char*)(local_30) + 0x1b8)));
                if ((*(int64_t*)((char*)(local_30) + 0x1c0) - x9) != 0) {
                    x10 = 0;
                    x12 = (int64_t)(*(uint16_t*)((char*)(x8) + 0x2));
                    x13 = (int64_t)(*(uint8_t*)(x8));
                    x14 = 0;
                    x15 = (int64_t)((((int64_t)(x15) >> 4) * 0xaaaaaaaaaaaaaaab));
                    x16 = (int64_t)((x9 + 2));
                    do {
                        if (((int32_t)(*(uint8_t*)((char*)(x16) - 0x2))) == ((int32_t)x13)) {
                            if (((int32_t)(*(uint16_t*)(x16))) == ((int32_t)x12)) goto loc_1246708;
                        }
                        x10 = (int64_t)((x10 + 1));
                        x14 = (int64_t)((x14 + x26));
                        x16 = (int64_t)((x16 + 48));
                    } while ((uint64_t)(x15) > (uint64_t)(x10));
                }
                x10 = -1;
                loc_1246838:
                x11 = 1;
                loc_124683c:
                local_88 = 0;
                *(int64_t*)((char*)(x27) + 0x8) = 0;
                *(int64_t*)((char*)(x27) + 0x10) = 0;
                *(int64_t*)(x27) = 0;
                *(uint16_t*)((char*)(x28) + 0x10) = 0;
                *(int64_t*)(x28) = 0;
                *(int64_t*)((char*)(x28) + 0x8) = 0;
                local_88 = (int64_t)(((int32_t)(*(uint8_t*)(x8))));
                if (((int32_t)x11) != 0) {
                    local_90 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    x9 = 0;
                    x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                } else {
                    auto v43_1 = *(int32_t*)((char*)((x9 + ((int64_t)(int32_t)(((int32_t)x10)) * (int64_t)(int32_t)(((int32_t)x25))))) + 0x8);
                    local_90 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x8))) ^ ((int32_t)(v43_1))))));
                    auto v43_2 = *(int32_t*)((char*)((x9 + ((int64_t)(int32_t)(((int32_t)x10)) * (int64_t)(int32_t)(((int32_t)x25))))) + 0xc);
                    auto v43_3 = *(int32_t*)((char*)((x9 + ((int64_t)(int32_t)(((int32_t)x10)) * (int64_t)(int32_t)(((int32_t)x25))))) + 0x10);
                    x9 = (int64_t)(v43_3);
                    x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0xc))) - ((int32_t)(v43_2))));
                }
                local_98 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x10))) - ((int32_t)x9)))));
                if (x19 != x10) {
                    *(int32_t*)((char*)(x19) + 0x10) = ((int32_t)(local_98));
                    *(__int128*)(x19) = *(__int128*)(&local_88);
                    *(int64_t*)((x19 + 0x18)) = 0;
                    *(int64_t*)((char*)(x19) + 0x20) = 0;
                    *(int64_t*)((char*)(x19) + 0x28) = 0;
                    x21 = (int64_t)((x19 + 0x18));
                    if (((local_a0) & 1) != 0) goto loc_12466e0;
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x27);
                    goto loc_12467bc;
                }
                sub_12543d0(&local_70, &local_88);
                if (((local_a0) & 1) != 0) {
                    loc_1246904:
                    operator_delete@plt(local_b0);
                }
                loc_124690c:
                x8 = (int64_t)(local_58);
                x11 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1c0));
                loc_1246914:
                local_58 = (int64_t)((x8 + 48));
                x8 = (int64_t)((x8 + 48));
            } while (x8 != x11);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x1c0));
        x19 = (int64_t)(*(int64_t*)((char*)(x24) + 0x1b8));
        x21 = (int64_t)((x24 + 440));
        if (x8 != x19) {
            do {
                x20 = (int64_t)((x8 - 48));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (x19 != x8);
            x1 = (int64_t)(*(int64_t*)(x21));
            goto loc_1246968;
        }
        x1 = (int64_t)(x19);
        loc_1246968:
        *(int64_t*)((char*)(x24) + 0x1c0) = x19;
        auto call_57_1 = sub_12479b0(x21, x1, local_70, local_78);
        x0 = (int64_t)(call_57_1);
        if (x19 != 0) {
            x0 = (int64_t)(x19);
            x8 = (int64_t)(local_78);
            if (x8 != x0) {
                do {
                    x20 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_70);
            }
            auto call_63_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_63_1);
        }
        loc_12469c0:
        *(int32_t*)((char*)(x24) + 0x358) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x358)));
        sub_1246118(x0, (x24 + 464), (x20 + 464));
        if (x24 != x20) {
            auto v65_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0xf0))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x100) : ((x20 + 240) + 1));
            auto v65_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0xf0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0xf0)) >> 1) : *(int64_t*)((char*)(x20) + 0xf8));
            sub_5afa28((x24 + 240), v65_1, v65_2);
        }
        sub_1247f48((x24 + 488), (x20 + 488));
        sub_1247774((x24 + 520), (x20 + 520));
        sub_1248184((x24 + 544), (x20 + 544));
        *(int32_t*)((char*)(x24) + 0x200) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x200)));
        local_78 = 0;
        local_80 = 0;
        local_70 = 0;
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x290));
        x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x288));
        if (x9 == x23) {
            x21 = (int64_t)((x24 + 648));
            x28 = (int64_t)((x24 + 656));
        } else {
            x21 = (int64_t)((x24 + 648));
            x27 = 0;
            x28 = (int64_t)((x24 + 656));
            do {
                x8 = (int64_t)((*(int64_t*)(x28) - *(int64_t*)(x21)));
                x13 = (int64_t)(*(int64_t*)(x21));
                x26 = (int64_t)((x23 + (x27 << 5)));
                if (x8 == 0) {
                    x24 = 0xffffffffffffffff;
                } else {
                    local_10 = (int64_t)(x9);
                    auto v84_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                    local_28 = (int64_t)(x13);
                    x10 = (int64_t)(*(uint8_t*)(x26));
                    x19 = (int64_t)(((int64_t)(x8) >> 5));
                    x21 = 0;
                    x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? (x26 + 0x1) : *(int64_t*)((char*)(x26) + 0x10)));
                    x24 = 0;
                    x25 = (int64_t)(v84_1);
                    x28 = (int64_t)((x13 + 16));
                    do {
                        x8 = (int64_t)(*(uint8_t*)((char*)(x28) - 0x10));
                        if (((x8) & 1) == 0) {
                            x0 = (int64_t)((x28 - 15));
                            x20 = (int64_t)(((uint64_t)(x8) >> 1));
                        } else {
                            x0 = (int64_t)(*(int64_t*)(x28));
                            x20 = (int64_t)(*(int64_t*)((char*)(x28) - 0x8));
                        }
                        if ((((uint64_t)(x25) < (uint64_t)(x20)) ? x25 : x20) != 0) {
                            auto call_89_1 = memcmp@plt(x0, x22);
                            if (((int32_t)(call_89_1)) != 0) goto loc_1246bac;
                        }
                        if (x20 == x25) goto loc_1246a90;
                        loc_1246bac:
                        x21 = (int64_t)((x21 + 0x100000000));
                        x24 = (int64_t)((x24 + 1));
                        x28 = (int64_t)((x28 + 32));
                    } while ((uint64_t)(x19) > (uint64_t)(x24));
                    x24 = 0xffffffffffffffff;
                    loc_1246bc8:
                }
                x19 = 1;
                loc_1246bd4:
                local_88 = 0;
                local_90 = 0;
                local_98 = 0;
                if (&local_88 != x26) {
                    auto v96_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? (x26 + 0x1) : *(int64_t*)((char*)(*(int64_t*)((char*)((x23 + (x27 << 5))) + 0x8)) + 0x10));
                    auto v96_2 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)((x23 + (x27 << 5))) + 0x8));
                    sub_5afa28(&local_88, v96_1, v96_2);
                    x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x288));
                }
                x8 = (int64_t)(*(int32_t*)((char*)((x23 + (x27 << 5))) + 0x18));
                if ((((int32_t)x19) & 1) != 0) {
                    x9 = 0;
                } else {
                    x9 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)(x21) + ((int64_t)((x24 << 32)) >> 27))) + 0x18));
                    x10 = (int64_t)((x24 << 32));
                }
                local_a0 = (int64_t)(((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
                if (x22 != x10) {
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = 0;
                    *(int64_t*)(x22) = 0;
                    if (((local_88) & 1) != 0) goto loc_1246a64;
                    *(int64_t*)((char*)(x22) + 0x10) = local_98;
                    *(__int128*)(x22) = *(__int128*)(&local_88);
                    goto loc_1246af8;
                }
                sub_1253dc8(&local_70, &local_88);
                if (((local_88) & 1) != 0) {
                    loc_1246c80:
                    operator_delete@plt(local_98);
                }
                loc_1246c88:
                x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x290));
                x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x288));
                loc_1246c90:
                x27 = (int64_t)((x27 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x23)) >> 5)) > (uint64_t)(x27));
        }
        x8 = (int64_t)(*(int64_t*)(x28));
        x19 = (int64_t)(*(int64_t*)(x21));
        if (x8 != x19) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x20);
            } while (x19 != x8);
            x1 = (int64_t)(*(int64_t*)(x21));
            goto loc_1246ce8;
        }
        x1 = (int64_t)(x19);
        loc_1246ce8:
        *(int64_t*)(x28) = x19;
        sub_12483c0(x21, x1, local_70, local_78);
        local_60 = 0;
        local_58 = 0;
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a8));
        x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a0));
        if (x9 == x23) {
            x21 = (int64_t)((x24 + 672));
            x28 = (int64_t)((x24 + 680));
        } else {
            x21 = (int64_t)((x24 + 672));
            x27 = 0;
            x28 = (int64_t)((x24 + 680));
            loc_1246df0: // loop header
            x8 = (int64_t)((*(int64_t*)(x28) - *(int64_t*)(x21)));
            x13 = (int64_t)(*(int64_t*)(x21));
            x26 = (int64_t)((x23 + (x27 << 5)));
            if (x8 == 0) {
                x24 = 0xffffffffffffffff;
            } else {
                local_10 = (int64_t)(x9);
                auto v133_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                local_28 = (int64_t)(x13);
                x10 = (int64_t)(*(uint8_t*)(x26));
                x19 = (int64_t)(((int64_t)(x8) >> 5));
                x21 = 0;
                x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? (x26 + 0x1) : *(int64_t*)((char*)(x26) + 0x10)));
                x24 = 0;
                x25 = (int64_t)(v133_1);
                x28 = (int64_t)((x13 + 16));
                loc_1246e40: // loop header
                x8 = (int64_t)(*(uint8_t*)((char*)(x28) - 0x10));
                if (((x8) & 1) == 0) {
                    x0 = (int64_t)((x28 - 15));
                    x20 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x0 = (int64_t)(*(int64_t*)(x28));
                    x20 = (int64_t)(*(int64_t*)((char*)(x28) - 0x8));
                }
                if ((((uint64_t)(x25) < (uint64_t)(x20)) ? x25 : x20) != 0) {
                    auto call_138_1 = memcmp@plt(x0, x22);
                    if (((int32_t)(call_138_1)) != 0) goto loc_1246e78;
                }
                if (x20 == x25) goto loc_1246d5c;
                loc_1246e78:
                x21 = (int64_t)((x21 + 0x100000000));
                x24 = (int64_t)((x24 + 1));
                x28 = (int64_t)((x28 + 32));
                if ((uint64_t)(x19) > (uint64_t)(x24)) goto loc_1246e40;
                x24 = 0xffffffffffffffff;
                loc_1246e94:
            }
            x19 = 1;
            loc_1246ea0:
            local_88 = 0;
            local_90 = 0;
            local_a0 = 0;
            local_98 = 0;
            if (&local_88 != x26) {
                auto v145_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? (x26 + 0x1) : *(int64_t*)((char*)(*(int64_t*)((char*)((x23 + (x27 << 5))) + 0x8)) + 0x10));
                auto v145_2 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)((x23 + (x27 << 5))) + 0x8));
                sub_5afa28(&local_88, v145_1, v145_2);
                x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a0));
            }
            x8 = (int64_t)(*(int32_t*)((char*)((x23 + (x27 << 5))) + 0x18));
            if ((((int32_t)x19) & 1) != 0) {
                x9 = 0;
            } else {
                x9 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)(x21) + ((int64_t)((x24 << 32)) >> 27))) + 0x18));
                x10 = (int64_t)((x24 << 32));
            }
            local_a0 = (int64_t)(((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
            if (x22 != x10) {
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                *(int64_t*)(x22) = 0;
                if (((local_88) & 1) != 0) goto loc_1246d30;
                *(int64_t*)((char*)(x22) + 0x10) = local_98;
                *(__int128*)(x22) = *(__int128*)(&local_88);
                goto loc_1246dc4;
            }
            sub_125460c(&local_58, &local_88);
            if (((local_88) & 1) != 0) {
                loc_1246f50:
                operator_delete@plt(local_98);
            }
            loc_1246f58:
            x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a8));
            x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a0));
            loc_1246f60:
            x27 = (int64_t)((x27 + 1));
            if ((uint64_t)(((int64_t)((x9 - x23)) >> 5)) > (uint64_t)(x27)) goto loc_1246df0;
        }
        x8 = (int64_t)(*(int64_t*)(x28));
        x19 = (int64_t)(*(int64_t*)(x21));
        if (x8 != x19) {
            x20 = (int64_t)(x8);
            loc_1246f8c: // loop header
            x20 = (int64_t)((x20 - 0x20));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
            }
            x8 = (int64_t)(x20);
            if (x19 != x8) goto loc_1246f8c;
            x1 = (int64_t)(*(int64_t*)(x21));
            goto loc_1246fb8;
        }
        x1 = (int64_t)(x19);
        loc_1246fb8:
        *(int64_t*)(x28) = x19;
        sub_124894c(x21, x1, local_58, local_60);
        if (x24 != x20) {
            auto v165_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x2b8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x2c8) : ((x20 + 696) + 1));
            auto v165_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x2b8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x2b8)) >> 1) : *(int64_t*)((char*)(x20) + 0x2c0));
            sub_5afa28((x24 + 696), v165_1, v165_2);
        }
        *(__int128*)((char*)(x24) + 0x2d0) = *(__int128*)((char*)(x20) + 0x2d0);
        local_90 = 0;
        local_98 = 0;
        local_88 = 0;
        x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x238));
        if (*(int64_t*)((char*)(x20) + 0x240) == x27) {
            x19 = (int64_t)((x24 + 576));
            x26 = (int64_t)((x24 + 568));
        } else {
            x19 = (int64_t)((x24 + 576));
            x22 = 104;
            x23 = 0x4ec4ec4ec4ec4ec5;
            x25 = 0;
            x26 = (int64_t)((x24 + 568));
            x28 = 0x100000000;
            loc_124708c: // loop header
            x8 = (int64_t)((*(int64_t*)(x19) - *(int64_t*)(x26)));
            x13 = (int64_t)(*(int64_t*)(x26));
            if (x8 != 0) {
                local_20 = (int64_t)((x27 + (x25 * x22)));
                auto v173_1 = (((((int32_t)(*(uint8_t*)((x27 + (x25 * x22))))) & 1) == 0) ? ((x27 + (x25 * x22)) + 0x1) : *(int64_t*)((char*)((x27 + (x25 * x22))) + 0x10));
                auto v173_2 = (((((int32_t)(*(uint8_t*)((x27 + (x25 * x22))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x27 + (x25 * x22)))) >> 1) : *(int64_t*)((char*)((x27 + (x25 * x22))) + 0x8));
                local_28 = (int64_t)(x13);
                x19 = (int64_t)((((int64_t)(x8) >> 3) * x23));
                x20 = 0;
                x21 = 0;
                x22 = (int64_t)((x13 + 16));
                x23 = (int64_t)(v173_1);
                x26 = (int64_t)(v173_2);
                loc_12470dc: // loop header
                x8 = (int64_t)(*(uint8_t*)((char*)(x22) - 0x10));
                if (((x8) & 1) == 0) {
                    x0 = (int64_t)((x22 - 15));
                    x24 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x0 = (int64_t)(*(int64_t*)(x22));
                    x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                }
                if ((((uint64_t)(x26) < (uint64_t)(x24)) ? x26 : x24) != 0) {
                    auto call_178_1 = memcmp@plt(x0, x23);
                    if (((int32_t)(call_178_1)) != 0) goto loc_1247114;
                }
                if (x24 == x26) goto loc_1247050;
                loc_1247114:
                x20 = (int64_t)((x20 + x28));
                x21 = (int64_t)((x21 + 1));
                x22 = (int64_t)((x22 + 104));
                if ((uint64_t)(x19) > (uint64_t)(x21)) goto loc_12470dc;
                loc_1247128:
                x22 = 104;
                x23 = 0x4ec4ec4ec4ec4ec5;
            }
            loc_1247144:
            if (local_90 != local_98) {
                sub_8200bc();
                local_90 = (int64_t)((local_90 + 104));
            } else {
                sub_1254870(&local_88);
            }
            loc_1247174:
            x25 = (int64_t)((x25 + 1));
            x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x238));
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x240) - x27)) >> 3) * x23)) > (uint64_t)(x25)) goto loc_124708c;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x240));
        x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x238));
        if (x20 != x22) {
            x25 = (int64_t)(x19);
            loc_12471ac: // loop header
            x19 = (int64_t)((x20 - 104));
            x21 = (int64_t)(*(int64_t*)((char*)(x20) - 0x18));
            if (x21 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x10));
                if (x8 != x21) {
                    loc_12471c4: // loop header
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 16));
                    if (x21 != x8) goto loc_12471c4;
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x18));
                    goto loc_12471e8;
                }
                x0 = (int64_t)(x21);
                loc_12471e8:
                *(int64_t*)((char*)(x20) - 0x10) = x21;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x40));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) - 0x38) = x0;
                operator_delete@plt(x0);
            }
            if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x20) - 0x58));
            }
            x20 = (int64_t)(x19);
            if (x20 != x22) goto loc_12471ac;
            x1 = (int64_t)(*(int64_t*)(x26));
            x19 = (int64_t)(x25);
            goto loc_124722c;
        }
        x1 = (int64_t)(x22);
        loc_124722c:
        *(int64_t*)(x19) = x22;
        sub_124903c(x26, x1, local_88, local_90);
        sub_12493a8((x24 + 600), (x19 + 600));
        *(uint8_t*)((char*)(x24) + 0x250) = ((int32_t)(*(uint8_t*)((char*)(x19) + 0x250)));
        *(int64_t*)((char*)(x24) + 0x118) = *(int64_t*)((char*)(x19) + 0x118);
        *(int32_t*)((char*)(x24) + 0x10c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x10c))) + ((int32_t)(*(int32_t*)((char*)(x19) + 0x10c))))));
        auto v202_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x120))) - ((int32_t)(*(int32_t*)((char*)(x24) + 0x120)))))) & (~((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x120))) - ((int32_t)(*(int32_t*)((char*)(x24) + 0x120))))))) >> 31)));
        *(int32_t*)((char*)(x24) + 0x120) = ((int32_t)(v202_3));
        *(uint8_t*)((char*)(x24) + 0x2e0) = ((int32_t)(*(uint8_t*)((char*)(x19) + 0x2e0)));
        *(int32_t*)((char*)(x24) + 0x2e4) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x2e4)));
        *(int64_t*)((char*)(x24) + 0x320) = *(int64_t*)((char*)(x19) + 0x320);
        *(int32_t*)((char*)(x24) + 0x32c) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x32c)));
        *(__int128*)((x24 + 776)) = *(__int128*)((x19 + 776));
        *(uint8_t*)((char*)(x24) + 0x328) = ((int32_t)(*(uint8_t*)((char*)(x19) + 0x328)));
        *(int32_t*)((char*)(x24) + 0x318) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x318)));
        *(int32_t*)((char*)(x24) + 0x31c) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x31c)));
        sub_12495e4(x24, (x19 + 864));
        sub_1249a18(x24, (x19 + 888));
        sub_1249ec4(x24, (x19 + 912));
        if (x24 != x19) {
            sub_7c3464((x24 + 936), *(int64_t*)((char*)(x19) + 0x3a8), *(int64_t*)((char*)(x19) + 0x3b0));
        }
        d0 = (double)(simd_sub_2s(*(double*)((char*)(x19) + 0x3c8), *(double*)((char*)(x24) + 0x3c8))); // 0x1247310
        *(double*)((char*)(x24) + 0x3c8) = d0;
        *(int64_t*)((char*)(x24) + 0x3c0) = *(int64_t*)((char*)(x19) + 0x3c0);
        auto call_204_1 = sub_10b09b4((x19 + 816), d0, *(double*)((char*)(x24) + 0x3c8));
        if (((call_204_1) & 1) != 0) {
            *(int32_t*)((char*)(x24) + 0x338) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x338)));
            if (x24 != x19) {
                sub_9f3b04((x24 + 832), *(int64_t*)((char*)(x19) + 0x340), *(int64_t*)((char*)(x19) + 0x348));
            }
        }
        sub_124a0ac((x24 + 1072), (x19 + 1072), /* sret_x8= */ &local_40);
        x20 = (int64_t)(*(int64_t*)((x24 + 1072)));
        x21 = (int64_t)((x24 + 1072));
        if (x20 != 0) {
            x19 = (int64_t)((x24 + 1080));
            x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x438));
            if (x22 == x20) goto loc_124739c;
            loc_1247374: // loop header
            ((RtObject*)((x22 - 0x28)))->vfunc_0();
            x22 = (int64_t)((x22 - 0x28));
            if (x20 != x22) goto loc_1247374;
            x0 = (int64_t)(*(int64_t*)(x21));
            goto loc_12473a0;
        }
        x19 = (int64_t)((x24 + 1080));
        loc_12473b0:
        *(int64_t*)((char*)(x24) + 0x430) = local_40;
        *(int64_t*)(x19) = local_48;
        *(int64_t*)((char*)(x24) + 0x440) = local_50;
        sub_124a3e4((x24 + 1096), (local_38 + 1096), /* sret_x8= */ &local_40);
        x20 = (int64_t)(*(int64_t*)((x24 + 1096)));
        x21 = (int64_t)((x24 + 1096));
        if (x20 != 0) {
            x19 = (int64_t)((x24 + 1104));
            x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x450));
            if (x22 == x20) goto loc_1247420;
            loc_12473f8: // loop header
            ((RtObject*)((x22 - 0x28)))->vfunc_0();
            x22 = (int64_t)((x22 - 0x28));
            if (x20 != x22) goto loc_12473f8;
            x0 = (int64_t)(*(int64_t*)(x21));
            goto loc_1247424;
        }
        x19 = (int64_t)((x24 + 1104));
        loc_1247434:
        *(int64_t*)((char*)(x24) + 0x448) = local_40;
        *(int64_t*)(x19) = local_48;
        *(int64_t*)((char*)(x24) + 0x458) = local_50;
        sub_124a71c(x24, x19);
        if (x24 != x19) {
            sub_9f4dc8((x24 + 1144), *(int64_t*)((char*)(x19) + 0x478), *(int64_t*)((char*)(x19) + 0x480));
        }
        sub_124a938(x24, x19);
        sub_124ac7c((x24 + 1192), (x19 + 1192));
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x3d0));
        x10 = (int64_t)(*(int64_t*)((char*)(x24) + 0x3d0));
        if ((uint64_t)(x10) > (uint64_t)(x8)) {
            *(int32_t*)((char*)(x24) + 0x3d8) = 0;
        } else {
            x9 = (int64_t)(*(int32_t*)((char*)(x19) + 0x3d8));
            x11 = (int64_t)(*(int32_t*)((char*)(x24) + 0x3d8));
            if (x10 == x8) {
                *(int32_t*)((char*)(x24) + 0x3d8) = ((int32_t)((((((int32_t)x9) - ((int32_t)x11)) > 0) ? ((int32_t)((((int32_t)x9) - ((int32_t)x11)))) : 0)));
            } else {
                *(int32_t*)((char*)(x24) + 0x3d8) = ((int32_t)((((int32_t)x9) - ((int32_t)x11))));
                *(int64_t*)((char*)(x24) + 0x3d0) = x8;
                *(uint8_t*)((char*)(x24) + 0x3dc) = ((int32_t)(*(uint8_t*)((char*)(x19) + 0x3dc)));
            }
        }
        sub_124af3c(x24, x19);
        sub_124b05c(x24, x19);
        sub_124b26c(x24, x19);
        sub_96c79c(*(int64_t*)(0x2513070), g_data_0x1237e4c);
        auto call_228_5 = sub_9f16e0(&local_88);
        x0 = (int64_t)(call_228_5);
        if (x19 != 0) {
            x8 = (int64_t)(local_60);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_1247534: // loop header
                x20 = (int64_t)((x20 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_1247534;
                x0 = (int64_t)(local_58);
                goto loc_124755c;
            }
            x0 = (int64_t)(x19);
            loc_124755c:
            auto call_236_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_236_1);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_78);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_124757c: // loop header
                x20 = (int64_t)((x20 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_124757c;
                x0 = (int64_t)(local_70);
                goto loc_12475a4;
            }
            x0 = (int64_t)(x19);
            loc_12475a4:
            auto call_245_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_245_1);
        }
        return x0;
        loc_12466e0: // loop header
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_12467a8;
                goto loc_12467b8;
            }
            auto call_29_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x20) = x22;
            *(int64_t*)((char*)(x19) + 0x28) = call_29_1;
            *(int64_t*)((char*)(x19) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_29_1);
            x24 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
            loc_12467a8:
            memcpy@plt(x21, x23, x22);
            loc_12467b8:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_12467bc: // loop header
            local_78 = (int64_t)((local_78 + 48));
            if (((local_a0) & 1) == 0) {
                goto loc_124690c;
            }
            goto loc_1246904;
        }
        throw_length_error_0x5ac64c(x21);
        loc_1246708: // loop header
        if ((((int32_t)x10) & (1ULL << 31)) == 0) {
            x14 = (int64_t)(((int64_t)(x14) >> 32));
            if (((int32_t)x13) == ((int32_t)(*(uint8_t*)((char*)(x9) + (x14 * x25))))) {
                if (((int32_t)x12) == ((int32_t)(*(uint16_t*)((char*)((x9 + (x14 * x25))) + 0x2)))) {
                    if (((int32_t)(*(int32_t*)((char*)((x9 + (x14 * x25))) + 0x4))) == ((int32_t)(*(int32_t*)((char*)(x8) + 0x4)))) {
                        if (((int32_t)(*(int32_t*)((char*)((x9 + (x14 * x25))) + 0x8))) == ((int32_t)(*(int32_t*)((char*)(x8) + 0x8)))) {
                            if (((int32_t)(*(int32_t*)((char*)((x9 + (x14 * x25))) + 0xc))) == ((int32_t)(*(int32_t*)((char*)(x8) + 0xc)))) {
                                if (((int32_t)(*(int32_t*)((char*)((x9 + (x14 * x25))) + 0x10))) == ((int32_t)(*(int32_t*)((char*)(x8) + 0x10)))) goto loc_1246914;
                            }
                        }
                    }
                }
            }
            x11 = 0;
            goto loc_124683c;
        }
        goto loc_1246838;
        loc_1246a64: // loop header
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_1246ae4;
                goto loc_1246af4;
            }
            auto call_76_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x8) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = call_76_1;
            *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_76_1);
            loc_1246ae4:
            memcpy@plt(x25, x24, x23);
            loc_1246af4:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            loc_1246af8: // loop header
            *(int32_t*)((char*)(x22) + 0x18) = ((int32_t)(local_a0));
            local_78 = (int64_t)((local_78 + 32));
            if (((local_88) & 1) == 0) {
                goto loc_1246c88;
            }
            goto loc_1246c80;
        }
        throw_length_error_0x5ac64c(x22);
        loc_1246a90: // loop header
        if ((((int32_t)x24) & (1ULL << 31)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)((x23 + (x27 << 5))) + 0x18))) == ((int32_t)(*(int32_t*)((char*)((local_28 + ((int64_t)(x21) >> 27))) + 0x18)))) {
                x9 = (int64_t)(local_10);
                goto loc_1246c90;
            }
            x19 = 0;
            goto loc_1246bd4;
        }
        goto loc_1246bc8;
        loc_1246d30: // loop header
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_1246db0;
                goto loc_1246dc0;
            }
            auto call_125_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x8) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = call_125_1;
            *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_125_1);
            loc_1246db0:
            memcpy@plt(x25, x24, x23);
            loc_1246dc0:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            loc_1246dc4: // loop header
            *(int32_t*)((char*)(x22) + 0x18) = ((int32_t)(local_a0));
            local_60 = (int64_t)((local_60 + 32));
            if (((local_88) & 1) == 0) {
                goto loc_1246f58;
            }
            goto loc_1246f50;
        }
        throw_length_error_0x5ac64c(x22);
        loc_1246d5c: // loop header
        if ((((int32_t)x24) & (1ULL << 31)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)((local_28 + ((int64_t)(x21) >> 27))) + 0x18))) == ((int32_t)(*(int32_t*)((char*)((x23 + (x27 << 5))) + 0x18)))) {
                x9 = (int64_t)(local_10);
                goto loc_1246f60;
            }
            x19 = 0;
            goto loc_1246ea0;
        }
        goto loc_1246e94;
        loc_1247050: // loop header
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto call_170_1 = sub_1248ed8(local_20, (local_28 + (((int64_t)(x20) >> 32) * 104)));
            x22 = 104;
            x23 = 0x4ec4ec4ec4ec4ec5;
            if (((call_170_1) & 1) != 0) goto loc_1247174;
            x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x238));
            goto loc_1247144;
        }
        goto loc_1247128;
        loc_124739c:
        x0 = (int64_t)(x20);
        loc_12473a0:
        *(int64_t*)(x19) = x20;
        operator_delete@plt(x0);
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        goto loc_12473b0;
        loc_1247420:
        x0 = (int64_t)(x20);
        loc_1247424:
        *(int64_t*)(x19) = x20;
        operator_delete@plt(x0);
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        goto loc_1247434;
        // 0x1246518..0x1247774: 1175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 72 stack-frame save/restore/adjust; 299 basic blocks (10 unwind)
    }

    // helper @ 0x14e4d3c (20 bytes, 5 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e4d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x28)))->vfunc_34(arg1, 0);
        // 0x14e4d3c..0x14e4d50: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14ebf20 (1908 bytes, 477 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ebf20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg1))));
        auto call_0_3 = sub_14d8788();
        sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg1))));
        x19 = (int64_t)(*(int32_t*)(arg1));
        x21 = (int64_t)(arg1);
        if (((int32_t)(x19)) != 0) {
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d896c(call_1_1, ((int32_t)x19));
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            auto call_1_3 = wcslen@plt(call_1_2);
            sub_5b5b84(&local_8, call_1_2, call_1_3);
            auto call_1_5 = sub_14cf760(&local_8, 0, /* sret_x8= */ &local_20);
            sub_14eca90(call_1_5, &local_20, /* sret_x8= */ &local_38);
            sub_14cf60c(&local_38, /* sret_x8= */ &local_50);
            auto call_1_8 = sub_14d8788();
            auto call_1_9 = sub_14d8934(call_1_8, ((((local_50) & 1) == 0) ? (&local_50 | 4) : x23));
            auto call_1_10 = sub_14d8788();
            sub_14d89c4(call_1_10, ((int32_t)(((int32_t)(call_1_9)))));
            auto call_1_12 = sub_14d8788();
            sub_14d896c(call_1_12, ((int32_t)(((int32_t)(call_1_9)))));
            x22 = (int64_t)(((int32_t)(call_1_9)));
            if (((int32_t)x19) != ((int32_t)(x22))) {
                auto call_2_1 = sub_14d8788();
                sub_14d89ec(call_2_1, ((int32_t)x19));
                auto call_2_3 = sub_14d8788();
                sub_14d89c4(call_2_3, ((int32_t)x22));
                auto call_2_5 = sub_14d8788();
                sub_14d896c(call_2_5, ((int32_t)x22));
                x19 = (int64_t)(((int32_t)x22));
            }
            auto call_3_1 = sub_14d8788();
            sub_14d89ec(call_3_1, ((int32_t)x22));
            if (((local_50) & 1) != 0) goto loc_14ec09c;
            if (((local_38) & 1) != 0) goto loc_14ec0ac;
            loc_14ec05c: // loop header
            if (((local_20) & 1) != 0) goto loc_14ec0bc;
            loc_14ec064: // loop header
            if (((local_8) & 1) != 0) {
                loc_14ec06c: // loop header
                operator_delete@plt(local_18);
            }
        }
        loc_14ec074: // loop header
        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
        if (((int32_t)(x11)) != ((int32_t)x19)) {
            if (((int32_t)x11) != 0) {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x2599a18));
                if (x22 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x40));
                    if (x8 != 0) goto loc_14ec178;
                    goto loc_14ec20c;
                }
                auto call_17_1 = operator_new@plt(224);
                *(int32_t*)((char*)(call_17_1) + 0x58) = 0x3f800000;
                *(int64_t*)((char*)(call_17_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_17_1) + 0x98) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xb0) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xb8) = 0;
                *(__int128*)((char*)(call_17_1) + 0x48) = 0.0;
                *(__int128*)((char*)(call_17_1) + 0x38) = 0.0;
                *(__int128*)((char*)(call_17_1) + 0x10) = 0.0;
                *(__int128*)((char*)(call_17_1) + 0x20) = 0.0;
                *(__int128*)(call_17_1) = 0.0;
                *(__int128*)((char*)(call_17_1) + 0x70) = 0.0;
                *(int64_t*)((char*)(call_17_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_17_1) + 0x68) = 0;
                *(int64_t*)((char*)(call_17_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_17_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_17_1) + 0xa8) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_17_1) + 0xc8) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xd0) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xd8) = 0;
                gettimeofday@plt(&local_50, 0);
                auto v17_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_58) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                *(int64_t*)((char*)(x25) + 0xa18) = call_17_1;
                *(int32_t*)((char*)(call_17_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v17_3) >> 4))) + (((int32_t)(local_50)) * 1000))));
                *(int64_t*)(&g_data_0x2599a10) = call_17_1;
                x8 = (int64_t)(*(int64_t*)((char*)(call_17_1) + 0x40));
                x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
                x22 = (int64_t)(call_17_1);
                if (x8 != 0) {
                    loc_14ec178:
                    x9 = (int64_t)((x8 - 1));
                    x10 = (int64_t)(((x8 - 1) & x8));
                    x11 = (int64_t)(((int32_t)x11));
                    if ((x9 & x8) != 0) {
                        x12 = (int64_t)(x11);
                        if ((uint64_t)(x8) > (uint64_t)(x12)) goto loc_14ec1a4;
                        x12 = (int64_t)((x11 - (((uint64_t)(x11) / (uint64_t)(x8)) * x8)));
                        goto loc_14ec1a4;
                    }
                    x12 = (int64_t)((x9 & x11));
                    loc_14ec1a4:
                    x13 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x38)) + (x12 << 3)));
                    if (x13 == 0) goto loc_14ec378;
                    x23 = (int64_t)(*(int64_t*)(x13));
                    if (x23 == 0) goto loc_14ec37c;
                    loc_14ec1b8: // loop header
                    x13 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x13 == x11) {
                        if (((int32_t)(*(int32_t*)((char*)(x23) + 0x10))) != ((int32_t)x11)) goto loc_14ec200;
                        goto loc_14ec37c;
                    }
                    if (x10 != 0) {
                        if ((uint64_t)(x13) < (uint64_t)(x8)) goto loc_14ec1f8;
                        if ((x13 - (((uint64_t)(x13) / (uint64_t)(x8)) * x8)) == x12) goto loc_14ec200;
                        goto loc_14ec20c;
                    }
                    x13 = (int64_t)((x13 & x9));
                    loc_14ec1f8:
                    if (x13 == x12) {
                        loc_14ec200:
                        x23 = (int64_t)(*(int64_t*)(x23));
                        if (x23 != 0) goto loc_14ec1b8;
                        goto loc_14ec37c;
                    }
                }
                loc_14ec20c:
                x23 = 0;
                if (x22 == 0) {
                    loc_14ec214: // loop header
                    auto call_36_1 = operator_new@plt(224);
                    *(int32_t*)((char*)(call_36_1) + 0x58) = 0x3f800000;
                    *(int64_t*)((char*)(call_36_1) + 0x90) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0x98) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xb0) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xb8) = 0;
                    *(__int128*)((char*)(call_36_1) + 0x48) = 0.0;
                    *(__int128*)((char*)(call_36_1) + 0x38) = 0.0;
                    *(__int128*)((char*)(call_36_1) + 0x10) = 0.0;
                    *(__int128*)((char*)(call_36_1) + 0x20) = 0.0;
                    *(__int128*)(call_36_1) = 0.0;
                    *(__int128*)((char*)(call_36_1) + 0x70) = 0.0;
                    *(int64_t*)((char*)(call_36_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_36_1) + 0x68) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_36_1) + 0x88) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_36_1) + 0xa8) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_36_1) + 0xc8) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xd0) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xd8) = 0;
                    gettimeofday@plt(&local_50, 0);
                    auto v36_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_58) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                    *(int64_t*)((char*)(x25) + 0xa18) = call_36_1;
                    *(int32_t*)((char*)(call_36_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v36_3) >> 4))) + (((int32_t)(local_50)) * 1000))));
                    *(int64_t*)(&g_data_0x2599a10) = call_36_1;
                    x22 = (int64_t)(call_36_1);
                    if (x23 == 0) goto loc_14ec384;
                    loc_14ec2b4: // loop header
                    if (x22 == 0) {
                        auto call_38_1 = operator_new@plt(224);
                        *(int32_t*)((char*)(call_38_1) + 0x58) = 0x3f800000;
                        *(int64_t*)((char*)(call_38_1) + 0x90) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0x98) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xb0) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xb8) = 0;
                        *(__int128*)((char*)(call_38_1) + 0x48) = 0.0;
                        *(__int128*)((char*)(call_38_1) + 0x38) = 0.0;
                        *(__int128*)((char*)(call_38_1) + 0x10) = 0.0;
                        *(__int128*)((char*)(call_38_1) + 0x20) = 0.0;
                        *(__int128*)(call_38_1) = 0.0;
                        *(__int128*)((char*)(call_38_1) + 0x70) = 0.0;
                        *(int64_t*)((char*)(call_38_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                        *(int64_t*)((char*)(call_38_1) + 0x68) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                        *(int64_t*)((char*)(call_38_1) + 0x88) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                        *(int64_t*)((char*)(call_38_1) + 0xa8) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                        *(int64_t*)((char*)(call_38_1) + 0xc8) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xd0) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xd8) = 0;
                        gettimeofday@plt(&local_50, 0);
                        auto v38_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_58) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                        *(int64_t*)((char*)(x25) + 0xa18) = call_38_1;
                        *(int32_t*)((char*)(call_38_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v38_3) >> 4))) + (((int32_t)(local_50)) * 1000))));
                        *(int64_t*)(&g_data_0x2599a10) = call_38_1;
                        x22 = (int64_t)(call_38_1);
                    }
                    sub_14f7860((x22 + 56), x23, /* sret_x8= */ &local_50);
                    local_50 = 0;
                    x0 = (int64_t)(local_50);
                    if (x0 == 0) goto loc_14ec384;
                    operator_delete@plt(x0);
                    goto loc_14ec384;
                }
                loc_14ec380:
                if (x23 != 0) goto loc_14ec2b4;
            }
            loc_14ec384:
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x160))) != ((int32_t)x19)) {
                auto call_45_1 = sub_14d8788();
                sub_14d89ec(call_45_1, *(int32_t*)((char*)(arg0) + 0x160));
                *(int32_t*)((char*)(arg0) + 0x160) = ((int32_t)x19);
                auto call_45_3 = sub_14d8788();
                sub_14d89c4(call_45_3, *(int32_t*)((char*)(arg0) + 0x160));
                auto call_45_5 = sub_14d8788();
                auto call_45_6 = sub_14d896c(call_45_5, *(int32_t*)((char*)(arg0) + 0x160));
                *(int64_t*)((char*)(arg0) + 0x168) = call_45_6;
            }
            auto call_46_1 = sub_14d8788();
            auto call_46_2 = sub_14d896c(call_46_1, *(int32_t*)(arg1));
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            auto call_46_3 = wcslen@plt(call_46_2);
            sub_5b5b84(&local_8, call_46_2, call_46_3);
            auto call_46_5 = sub_14cf760(&local_8, 0, /* sret_x8= */ &local_20);
            sub_14ecde0(call_46_5, &local_20, /* sret_x8= */ &local_38);
            sub_14cf60c(&local_38, /* sret_x8= */ &local_50);
            x21 = (int64_t)((arg0 + 368));
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x170))) & 1) == 0) {
                *(int32_t*)((char*)(x21) + 0x4) = 0;
                *(uint8_t*)(x21) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x180)) = 0;
                *(int64_t*)((char*)(arg0) + 0x178) = 0;
            }
            sub_5b5f6c(x21, 0);
            *(int64_t*)((char*)(x21) + 0x10) = local_60;
            *(__int128*)(x21) = *(__int128*)(&local_50);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            if (((local_38) & 1) == 0) {
                if (((local_20) & 1) != 0) goto loc_14ec490;
                loc_14ec46c: // loop header
                if (((local_8) & 1) != 0) goto loc_14ec4a0;
                loc_14ec474: // loop header
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
                if (((int32_t)(x8)) != 0) goto loc_14ec4b0;
                goto loc_14ec574;
            }
            operator_delete@plt(local_48);
            if (((local_20) & 1) == 0) goto loc_14ec46c;
            loc_14ec490:
            operator_delete@plt(local_30);
            if (((local_8) & 1) == 0) goto loc_14ec474;
            loc_14ec4a0:
            operator_delete@plt(local_18);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
            if (((int32_t)(x8)) != 0) {
                loc_14ec4b0:
                x21 = (int64_t)(*(int64_t*)(&g_data_0x2599a18));
                x22 = (int64_t)(*(int32_t*)(arg0));
                if (x21 == 0) {
                    auto call_58_1 = operator_new@plt(224);
                    *(int32_t*)((char*)(call_58_1) + 0x58) = 0x3f800000;
                    *(int64_t*)((char*)(call_58_1) + 0x90) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0x98) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xb0) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xb8) = 0;
                    *(__int128*)((char*)(call_58_1) + 0x48) = 0.0;
                    *(__int128*)((char*)(call_58_1) + 0x38) = 0.0;
                    *(__int128*)((char*)(call_58_1) + 0x10) = 0.0;
                    *(__int128*)((char*)(call_58_1) + 0x20) = 0.0;
                    *(__int128*)(call_58_1) = 0.0;
                    *(__int128*)((char*)(call_58_1) + 0x70) = 0.0;
                    *(int64_t*)((char*)(call_58_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_58_1) + 0x68) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_58_1) + 0x88) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_58_1) + 0xa8) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_58_1) + 0xc8) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xd0) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xd8) = 0;
                    gettimeofday@plt(&local_50, 0);
                    auto v58_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_58) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                    *(int64_t*)((char*)(x23) + 0xa18) = call_58_1;
                    *(int32_t*)((char*)(call_58_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v58_3) >> 4))) + (((int32_t)(local_50)) * 1000))));
                    *(int64_t*)(&g_data_0x2599a10) = call_58_1;
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
                    x21 = (int64_t)(call_58_1);
                }
                local_50 = (int64_t)(((int32_t)x8));
                auto call_59_1 = sub_14eae84((x21 + 56), &local_50);
                *(int32_t*)(call_59_1) = ((int32_t)x22);
            }
        }
        loc_14ec574:
        auto call_60_1 = sub_14d8788();
        auto call_60_2 = sub_14d89ec(call_60_1, ((int32_t)x19));
        x0 = (int64_t)(call_60_2);
        return x0;
        loc_14ec09c:
        operator_delete@plt(local_60);
        if (((local_38) & 1) == 0) goto loc_14ec05c;
        loc_14ec0ac:
        operator_delete@plt(local_48);
        if (((local_20) & 1) == 0) goto loc_14ec064;
        loc_14ec0bc:
        operator_delete@plt(local_30);
        if (((local_8) & 1) != 0) goto loc_14ec06c;
        goto loc_14ec074;
        loc_14ec378:
        x23 = 0;
        loc_14ec37c:
        if (x22 == 0) goto loc_14ec214;
        goto loc_14ec380;
        // 0x14ebf20..0x14ec694: 477 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 90 basic blocks (12 unwind)
    }

    // helper @ 0x14ed624 (452 bytes, 113 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ed624(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_30 = 0;
        local_18 = 0;
        local_28 = 0;
        auto call_0_1 = sub_14ed508(arg0, &local_30, &local_18);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg3)));
        if (((x0) & 1) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            if (v1_1 != 0) {
                auto call_2_1 = sub_14ed7e8(x0, arg1, arg2, (((int32_t)x21) & 1));
                if (((call_2_1) & 1) == 0) goto loc_14ed760;
                sub_14cf60c(arg2, /* sret_x8= */ &local_18);
                auto call_3_2 = sub_14d8788();
                auto call_3_3 = sub_14d8934(call_3_2, ((((local_18) & 1) == 0) ? (&local_18 | 4) : arg2));
                local_8 = (int64_t)(((int32_t)(((int32_t)(call_3_3)))));
                auto call_3_4 = sub_14d8788();
                sub_14d89c4(call_3_4, ((int32_t)(((int32_t)(call_3_3)))));
                auto call_3_6 = sub_14d8788();
                auto call_3_7 = sub_14d896c(call_3_6, ((int32_t)(((int32_t)(call_3_3)))));
                x20 = (int64_t)(((int32_t)(call_3_3)));
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                sub_14ebf20(arg0, &local_8);
                auto call_5_2 = sub_14d8788();
                sub_14d89ec(call_5_2, ((int32_t)x20));
                goto loc_14ed758;
            }
            auto call_6_1 = sub_14cf760((arg0 + 368), 0, /* sret_x8= */ &local_18);
            auto call_6_2 = sub_14ed7e8(call_6_1, arg1, &local_18, (((int32_t)x21) & 1));
            x19 = (int64_t)(((int32_t)(call_6_2)));
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            if ((((int32_t)x19) & 1) != 0) {
                loc_14ed758:
                x0 = 1;
                goto loc_14ed764;
            }
        }
        loc_14ed760:
        x0 = 0;
        loc_14ed764:
        return x0;
        // 0x14ed624..0x14ed7e8: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x14feefc (1400 bytes, 350 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14feefc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0;
        sub_5afa28(arg2, g_data_0x1c7dc30, 0);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = 0;
        x22 = (int64_t)(g_data_0x1c7dc30);
        x23 = (int64_t)(arg0);
        x24 = (int64_t)(((int32_t)(arg1)));
        if (x23 != 0) {
            if (((int32_t)x24) != 0) {
                local_a8 = (int64_t)(arg0);
                local_c0 = 0;
                local_b8 = 0;
                local_d0 = 4;
                if (((int32_t)(*(int32_t*)(arg0))) == 0x4e4f5452) {
                    local_d0 = 6;
                    if (((int32_t)(*(uint16_t*)((char*)(arg0) + 0x4))) == 1) {
                        local_d0 = 8;
                        x8 = (int64_t)(*(uint16_t*)((char*)(arg0) + 0x6));
                        if (((int32_t)(x8)) != 0) {
                            if (((int32_t)x8) != 1) goto loc_14ff078;
                            local_d0 = 9;
                            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) != 184) goto loc_14ff078;
                        }
                        sub_60fb50(arg2, "{", 1);
                        local_90 = 0;
                        local_a0 = 0;
                        memset@plt(((char*)(&local_38) + 8), 0, 72, /* sret_x8= */ &local_38);
                        sub_5afa28(((char*)(&local_38) + 88), (((((int32_t)x20) & 1) != 0) ? "\r\n" : x22), (((((int32_t)x20) & 1) != 0) ? 2 : 0));
                        local_38 = (int64_t)(&local_a8);
                        x8 = (int64_t)(local_48);
                        x9 = (int64_t)(local_50);
                        x21 = (int64_t)((((((int32_t)x20) & 1) != 0) ? 2 : 0));
                        x22 = (int64_t)((((((int32_t)x20) & 1) != 0) ? "\r\n" : x22));
                        x23 = (int64_t)(((char*)(&local_38) + 8));
                        if (x8 != (x9 << 6)) goto loc_14ff0bc;
                        if (x8 < 0) goto loc_14ff2a0;
                        if ((uint64_t)(x8) > (uint64_t)(0x3ffffffffffffffe)) goto loc_14ff0ac;
                        auto v10_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
                        goto loc_14ff0b0;
                    }
                }
                loc_14ff078:
                x21 = 0;
            }
        }
        loc_14ff07c: // loop header
        return ((int32_t)x21);
        loc_14ff0ac:
        loc_14ff0b0:
        sub_5b25a8(x23);
        x8 = (int64_t)(local_48);
        loc_14ff0bc:
        local_48 = (int64_t)((x8 + 1));
        auto v16_1 = (*(int64_t*)((char*)(local_40) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) & (~(1 << ((x8 & 63) & 63))));
        *(int64_t*)((char*)(local_40) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v16_1;
        sub_14ff474(&local_38, arg2, 4);
        local_48 = (int64_t)((local_48 - 1));
        local_d0 = (int64_t)(((int32_t)((((int32_t)(local_d0)) + 4))));
        if (((int32_t)(*(int32_t*)((char*)(((local_a8 == 0) ? local_b8 : local_a8)) + local_d0))) == ((int32_t)(0x454e4f44 /* 3300.954f */))) {
            local_20 = 0;
            local_30 = 0;
            local_20 = (int64_t)(((int32_t)((x21 << 1))));
            x23 = (int64_t)((&local_20 | 1));
            x24 = (int64_t)(&local_20);
            if ((((int32_t)x20) & 1) != 0) {
                memcpy@plt(x23, x22, x21);
            }
            *(uint8_t*)((char*)((x24 + x21)) + 0x1) = 0;
            sub_14d5764("%s}%s", x23, x23, /* sret_x8= */ &local_8);
            sub_60fb50(arg2, ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x21 = 1;
            if (((local_90) & 1) != 0) goto loc_14ff1e4;
            goto loc_14ff1ec;
        }
        x21 = 0;
        if (((local_90) & 1) != 0) {
            loc_14ff1e4:
            operator_delete@plt(local_a0);
        }
        loc_14ff1ec:
        if (arg2 != 0) {
            x8 = (int64_t)(local_78);
            if (x8 != arg2) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg2 != x8);
                x0 = (int64_t)(local_70);
                goto loc_14ff22c;
            }
            x0 = (int64_t)(arg2);
            loc_14ff22c:
            operator_delete@plt(x0);
        }
        if (arg2 != 0) {
            x8 = (int64_t)(local_60);
            if (x8 != arg2) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg2 != x8);
                x0 = (int64_t)(local_58);
                goto loc_14ff274;
            }
            x0 = (int64_t)(arg2);
            loc_14ff274:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_b8);
        if (x0 == 0) goto loc_14ff07c;
        local_c0 = (int64_t)(x0);
        operator_delete@plt(x0);
        goto loc_14ff07c;
        loc_14ff2a0:
        throw_length_error_0x5ac8b8(x23);
        // 0x14feefc..0x14ff474: 350 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 105 basic blocks (7 unwind)
    }

    // helper @ 0x14ff474 (932 bytes, 233 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14ff474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x50))) != 0) {
            x22 = (int64_t)(((uint32_t)(((int32_t)x19)) >> 2));
            if (((int32_t)(x22)) != 0) {
                x23 = 0;
                do {
                    auto call_3_1 = sub_6363d8(&local_20, 9);
                    x0 = (int64_t)(call_3_1);
                    x23 = (int64_t)((((int32_t)x23) + 1));
                } while ((uint64_t)(((int32_t)(x23))) < (uint64_t)(((int32_t)x22)));
            }
            x22 = (int64_t)((((int32_t)x19) & 3));
            if (x22 == 0) goto loc_14ff50c;
            x23 = 0;
            do {
                auto call_6_1 = sub_6363d8(&local_20, 32);
                x0 = (int64_t)(call_6_1);
                x23 = (int64_t)((((int32_t)x23) + 1));
            } while ((uint64_t)(((int32_t)(x23))) < (uint64_t)(((int32_t)x22)));
            goto loc_14ff50c;
        }
        local_20 = 0;
        loc_14ff50c:
        auto v9_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) - 1)) >> 3) & 0x1ffffffffffffff8));
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        x10 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        if (((1 << (((*(int64_t*)((char*)(arg0) + 0x10) - 1) & 63) & 63)) & v9_1) != 0) {
            if (x10 == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            }
            *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x9) + 1)));
            x24 = (int64_t)(*(uint8_t*)((char*)(x10) + x9));
            if (((int32_t)(x24)) == 254) goto loc_14ff770;
            x9 = 1;
            x22 = (int64_t)("%s%s");
            x23 = (int64_t)((&local_8 | 1));
            x25 = (int64_t)((arg0 + 88));
            x27 = (int64_t)((arg0 + 89));
            x28 = (int64_t)((&local_20 | 1));
            do {
                if ((((int32_t)x9) & 1) == 0) {
                    sub_60fb50(arg1, ",", 1);
                }
                x1 = (int64_t)(x27);
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                    x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
                }
                sub_14d5764(x22, x1, ((((local_20) & 1) == 0) ? x28 : local_30), /* sret_x8= */ &local_8);
                sub_60fb50(arg1, ((((local_8) & 1) == 0) ? x23 : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                auto call_20_1 = sub_15030fc(arg0, ((int32_t)x24), arg1, ((int32_t)x19));
                x0 = (int64_t)(call_20_1);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x10 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
                if (*(int64_t*)(x8) == 0) {
                    x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                }
                *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x11) + 1)));
                x9 = 0;
                x24 = (int64_t)(*(uint8_t*)((char*)(x10) + x11));
            } while (((int32_t)(x24)) != 254);
            goto loc_14ff770;
        }
        if (x10 == 0) {
            x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        }
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x9) + 1)));
        x25 = (int64_t)(*(uint8_t*)((char*)(x10) + x9));
        if (((int32_t)(x25)) != 255) {
            x8 = 1;
            x22 = (int64_t)("%s%s");
            x23 = (int64_t)((&local_8 | 1));
            x24 = (int64_t)((&local_20 | 1));
            x27 = (int64_t)((arg0 + 88));
            x28 = (int64_t)((arg0 + 89));
            do {
                if ((((int32_t)x8) & 1) == 0) {
                    sub_60fb50(arg1, ",", 1);
                }
                x1 = (int64_t)(x28);
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) {
                    x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
                }
                sub_14d5764(x22, x1, ((((local_20) & 1) == 0) ? x24 : local_30), /* sret_x8= */ &local_8);
                sub_60fb50(arg1, ((((local_8) & 1) == 0) ? x23 : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                sub_15030fc(arg0, ((int32_t)x25), arg1, ((int32_t)x19));
                sub_60fb50(arg1, ":", 1);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
                if (*(int64_t*)(x8) == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                }
                *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x10) + 1)));
                auto call_36_1 = sub_15030fc(arg0, *(uint8_t*)((char*)(x9) + x10), arg1, ((int32_t)x19));
                x0 = (int64_t)(call_36_1);
                x9 = (int64_t)(*(int64_t*)(arg0));
                x10 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
                if (*(int64_t*)(x9) == 0) {
                    x10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                }
                *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)((((int32_t)x11) + 1)));
                x8 = 0;
                x25 = (int64_t)(*(uint8_t*)((char*)(x10) + x11));
            } while (((int32_t)(x25)) != 255);
        }
        loc_14ff770:
        if (((local_20) & 1) != 0) {
            auto call_40_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_40_1);
        }
        return x0;
        // 0x14ff474..0x14ff818: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 56 basic blocks (6 unwind)
    }

    // helper @ 0x15030fc (7880 bytes, 1970 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_15030fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg3)));
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(188)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c4e1c8
                case 0: goto loc_150380c;
                case 1: goto loc_15037fc;
                case 2: goto loc_15038f8;
                case 3: case 4: case 5: case 6: case 7: case 12: case 13: case 14: case 15: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: goto loc_1504d40;
                case 8: goto loc_150389c;
                case 9: case 11: case 17: case 19: case 33: case 39: case 65: case 71: goto loc_1503150;
                case 10: goto loc_1503508;
                case 16: goto loc_1503ba0;
                case 18: goto loc_1503908;
                case 32: goto loc_1503964;
                case 34: goto loc_1503b40;
                case 35: case 67: goto loc_1503168;
                case 36: goto loc_1503688;
                case 37: goto loc_1503c20;
                case 38: goto loc_1503374;
                case 40: goto loc_1503608;
                case 64: goto loc_1503450;
                case 66: goto loc_150381c;
                case 68: goto loc_15033d0;
                case 69: goto loc_1503d08;
                case 70: goto loc_1503cac;
                case 72: goto loc_1503564;
                case 129: goto loc_1503708;
                case 130: goto loc_15039c0;
                case 131: goto loc_150372c;
                case 132: goto loc_1503e9c;
                case 133: goto loc_15034ac;
                case 134: goto loc_1503ae4;
                case 135: goto loc_1503dd8;
                case 144: goto loc_1503300;
                case 145: goto loc_1503a08;
                case 146: goto loc_15032b0;
                case 147: goto loc_15031f8;
                case 176: goto loc_15035e4;
                case 177: goto loc_1503878;
                case 178: goto loc_1503bfc;
                case 179: goto loc_1503f5c;
                case 180: goto loc_1503350;
                case 181: goto loc_15039e4;
                case 182: goto loc_1503ac0;
                case 183: goto loc_1503f38;
                case 184: goto loc_1503a64;
                case 185: goto loc_1503254;
                case 186: goto loc_1503178;
                case 187: goto loc_1503f80;
                case 188: goto loc_1503d94;
                default: goto loc_1504d40;
            }
            loc_150380c:
            goto loc_150315c;
        }
        loc_1504d40:
        return x0;
        loc_1503150:
        loc_150315c: // loop header
        auto call_3_1 = sub_60fb50(arg2);
        x0 = (int64_t)(call_3_1);
        goto loc_1504d40;
        loc_1503168:
        goto loc_150315c;
        loc_1503178:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        sub_14d9294(&local_8, *(int64_t*)(arg0));
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        sub_14da06c(&local_8, &local_38, 0);
        sub_14d5764("\"%s\"", ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), /* sret_x8= */ &local_20);
        sub_60fb50(arg2, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        loc_1503f0c:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        auto call_151_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_151_1);
        goto loc_1504d40;
        loc_15031f8:
        x8 = 0;
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x11 = 0;
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        do {
            x12 = (int64_t)(((int32_t)x12));
            x13 = (int64_t)(x10);
            if (x13 == 0) {
                x13 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            }
            *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)((((int32_t)x12) + 1)));
            auto v9_1 = (((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x13) + x12))) & 127))) << (((int32_t)x8) & 31)))) | ((int32_t)x11));
            bool cond_9 = ((((int32_t)(*(uint8_t*)((char*)(x13) + x12))) & (1ULL << 7)) != 0);
            x8 = (int64_t)((((int32_t)x8) + 7));
            x11 = (int64_t)(v9_1);
            x12 = (int64_t)((((int32_t)x12) + 1));
        } while (cond_9);
        auto call_10_1 = sub_15051e4(arg2, (*(int64_t*)((char*)(arg0) + 0x38) + ((int64_t)(int32_t)(((int32_t)x11)) * (int64_t)(int32_t)(24))));
        x0 = (int64_t)(call_10_1);
        goto loc_1504d40;
        loc_1503254:
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) {
            x22 = (int64_t)(((uint32_t)(((int32_t)x21)) >> 2));
            if (((int32_t)(x22)) != 0) {
                x23 = 0;
                do {
                    sub_6363d8(&local_38, 9);
                    x23 = (int64_t)((((int32_t)x23) + 1));
                } while ((uint64_t)(((int32_t)(x23))) < (uint64_t)(((int32_t)x22)));
            }
            x22 = (int64_t)((((int32_t)x21) & 3));
            if (x22 == 0) goto loc_1503fd4;
            x23 = 0;
            do {
                sub_6363d8(&local_38, 32);
                x23 = (int64_t)((((int32_t)x23) + 1));
            } while ((uint64_t)(((int32_t)(x23))) < (uint64_t)(((int32_t)x22)));
            goto loc_1503fd4;
        }
        local_38 = 0;
        loc_1503fd4:
        *(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28))) + 1)));
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28))) + 1));
        x11 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        if (*(int64_t*)(x8) == 0) {
            x11 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        }
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)((((int32_t)x9) + (((int32_t)(*(int32_t*)((char*)(x11) + x10))) << 2)))) + 9)));
        auto v165_1 = *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + (((uint64_t)((*(int64_t*)((char*)((arg0 + 0x8)) + 0x8) - 1)) >> 3) & 0x1ffffffffffffff8));
        x22 = (int64_t)((arg0 + 0x8));
        if (((1 << (((*(int64_t*)((char*)(x22) + 0x8) - 1) & 63) & 63)) & v165_1) == 0) {
            x8 = (int64_t)((arg0 + 0x58));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                x1 = (int64_t)((x8 + 1));
            } else {
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            }
            sub_14d5764("%s%s", x1, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), /* sret_x8= */ &local_20);
            sub_60fb50(arg2, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sub_60fb50(arg2, "[", 1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_1504d78;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v267_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            sub_5b25a8(x22);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        *(int64_t*)((char*)(arg0) + 0x10) = (x8 + 1);
        auto v270_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) | (1 << ((x8 & 63) & 63)));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v270_1;
        sub_14ff474(arg0, arg2, (((int32_t)x21) + 4));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) - 1);
        x8 = (int64_t)((arg0 + 0x58));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x1 = (int64_t)((x8 + 1));
        } else {
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        }
        sub_14d5764("%s%s]", x1, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), /* sret_x8= */ &local_20);
        auto call_273_2 = sub_60fb50(arg2, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        x0 = (int64_t)(call_273_2);
        loc_1504d20:
        if (((local_20) & 1) != 0) {
            auto call_314_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_314_1);
        }
        loc_1504d30:
        if (((local_38) & 1) != 0) {
            loc_1504d38:
            auto call_316_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_316_1);
        }
        goto loc_1504d40;
        loc_15032b0:
        local_40 = 0;
        local_48 = 0;
        local_38 = 0;
        sub_14f9248(*(int64_t*)(arg0), &local_38);
        sub_15051e4(arg2, &local_38);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x48)) {
            *(int64_t*)((char*)(x0) + 0x8) = 0;
            *(int64_t*)((char*)(x0) + 0x10) = 0;
            *(int64_t*)(x0) = 0;
            if (((local_38) & 1) != 0) goto loc_150461c;
            *(int64_t*)((char*)(x0) + 0x10) = local_48;
            *(__int128*)(x0) = *(__int128*)(&local_38);
            goto loc_1504624;
        }
        auto call_236_1 = sub_6efb8c((arg0 + 56), &local_38);
        x0 = (int64_t)(call_236_1);
        goto loc_1504d30;
        loc_1503300:
        local_40 = 0;
        local_48 = 0;
        local_38 = 0;
        sub_14f8bb4(*(int64_t*)(arg0), &local_38);
        auto call_22_2 = sub_1504fc4(arg2, &local_38);
        x0 = (int64_t)(call_22_2);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x19 != *(int64_t*)((char*)(arg0) + 0x30)) {
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = 0;
            *(int64_t*)(x19) = 0;
            if (((local_38) & 1) != 0) goto loc_150463c;
            *(int64_t*)((char*)(x19) + 0x10) = local_48;
            *(__int128*)(x19) = *(__int128*)(&local_38);
            goto loc_1504698;
        }
        auto call_237_1 = sub_5ac6ac((arg0 + 32), &local_38);
        x0 = (int64_t)(call_237_1);
        goto loc_1504d30;
        loc_1503350:
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x10 = (int64_t)(*(int64_t*)(arg0));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        if (x8 != 0) {
            *(int32_t*)((char*)(x10) + 0x28) = ((int32_t)((((int32_t)x11) + 4)));
            x9 = (int64_t)((((int32_t)x11) + 4));
            x10 = (int64_t)(&local_38);
            x26 = (int64_t)(*(int32_t*)((char*)(x8) + x11));
        } else {
            *(int32_t*)((char*)(x10) + 0x28) = ((int32_t)((((int32_t)x11) + 4)));
            auto v168_1 = ((*(int64_t*)((char*)(x10) + 0x10) == *(int64_t*)((char*)(x10) + 0x18)) ? 0 : *(int64_t*)((char*)(x10) + 0x10));
            x8 = (int64_t)(v168_1);
            x9 = (int64_t)((((int32_t)x11) + 4));
            int64_t prev_x10_168 = x10;
            x10 = (int64_t)(&local_38);
            x26 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(prev_x10_168) + 0x10)) + x11));
        }
        *(int64_t*)(x10) = 0;
        *(int64_t*)((char*)(x10) + 0x8) = 0;
        *(int64_t*)((char*)(x10) + 0x10) = 0;
        auto call_169_1 = strlen@plt((x8 + ((uint32_t)(((int32_t)x9)))));
        x21 = (int64_t)((x8 + ((uint32_t)(((int32_t)x9)))));
        x22 = (int64_t)(call_169_1);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_38 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_38 | 1));
                if (x22 != 0) goto loc_15040c4;
                goto loc_15040d4;
            }
            auto call_173_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_38 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_173_1);
            loc_15040c4:
            memcpy@plt(x23, x21, x22);
            loc_15040d4:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            auto call_175_1 = sub_1504fc4(arg2, &local_38);
            x0 = (int64_t)(call_175_1);
            if (((local_38) & 1) != 0) {
                auto call_176_1 = operator_delete@plt(local_48);
                x0 = (int64_t)(call_176_1);
            }
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)((((int32_t)x26) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28)))));
            loc_150456c:
            *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x9) + 4)));
            goto loc_1504d40;
        }
        loc_1504d70:
        throw_length_error_0x5ac64c(&local_38);
        loc_1503374:
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        x10 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        if (*(int64_t*)(x8) == 0) {
            x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        }
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x9) + 4)));
        sub_14d5764("%d", *(int32_t*)((char*)(x10) + x9), /* sret_x8= */ &local_38);
        auto call_29_2 = sub_60fb50(arg2, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        x0 = (int64_t)(call_29_2);
        goto loc_1504d30;
        loc_15033d0:
        x1 = 0;
        x8 = 0;
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        do {
            x11 = (int64_t)(((int32_t)x11));
            x12 = (int64_t)(x10);
            if (x12 == 0) {
                x12 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            }
            *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)((((int32_t)x11) + 1)));
            bool cond_33 = ((((int32_t)(*(uint8_t*)((char*)(x12) + x11))) & (1ULL << 7)) != 0);
            x1 = (int64_t)((((((int32_t)(*(uint8_t*)((char*)(x12) + x11))) & 127) << (x8 & 63)) | x1));
            x8 = (int64_t)((x8 + 7));
            x11 = (int64_t)((((int32_t)x11) + 1));
        } while (cond_33);
        sub_14d5764("%li", /* sret_x8= */ &local_38);
        auto call_34_2 = sub_60fb50(arg2, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        x0 = (int64_t)(call_34_2);
        goto loc_1504d30;
        loc_1503450:
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        x10 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        if (*(int64_t*)(x8) == 0) {
            x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        }
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x9) + 8)));
        sub_14d5764("%li", *(int64_t*)((char*)(x10) + x9), /* sret_x8= */ &local_38);
        auto call_37_2 = sub_60fb50(arg2, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        x0 = (int64_t)(call_37_2);
        goto loc_1504d30;
        loc_15034ac:
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) {
            x22 = (int64_t)(((uint32_t)(((int32_t)x21)) >> 2));
            if (((int32_t)(x22)) != 0) {
                x23 = 0;
                do {
                    sub_6363d8(&local_38, 9);
                    x23 = (int64_t)((((int32_t)x23) + 1));
                } while ((uint64_t)(((int32_t)(x23))) < (uint64_t)(((int32_t)x22)));
            }
            x22 = (int64_t)((((int32_t)x21) & 3));
            if (x22 == 0) goto loc_1504108;
            x23 = 0;
            do {
                sub_6363d8(&local_38, 32);
                x23 = (int64_t)((((int32_t)x23) + 1));
            } while ((uint64_t)(((int32_t)(x23))) < (uint64_t)(((int32_t)x22)));
            goto loc_1504108;
        }
        local_38 = 0;
        loc_1504108:
        auto v179_1 = *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + (((uint64_t)((*(int64_t*)((char*)((arg0 + 0x8)) + 0x8) - 1)) >> 3) & 0x1ffffffffffffff8));
        x22 = (int64_t)((arg0 + 0x8));
        if (((1 << (((*(int64_t*)((char*)(x22) + 0x8) - 1) & 63) & 63)) & v179_1) == 0) {
            x8 = (int64_t)((arg0 + 0x58));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                x1 = (int64_t)((x8 + 1));
            } else {
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            }
            sub_14d5764("%s%s", x1, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), /* sret_x8= */ &local_20);
            sub_60fb50(arg2, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sub_60fb50(arg2, "{", 1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_1504d80;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v280_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            sub_5b25a8(x22);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        *(int64_t*)((char*)(arg0) + 0x10) = (x8 + 1);
        auto v283_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) & (~(1 << ((x8 & 63) & 63))));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v283_1;
        sub_14ff474(arg0, arg2, (((int32_t)x21) + 4));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) - 1);
        x8 = (int64_t)((arg0 + 0x58));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x1 = (int64_t)((x8 + 1));
        } else {
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        }
        sub_14d5764("%s%s}", x1, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), /* sret_x8= */ &local_20);
        auto call_286_2 = sub_60fb50(arg2, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        x0 = (int64_t)(call_286_2);
        goto loc_1504d20;
        loc_1503508:
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        if (*(int64_t*)(x8) == 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        }
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x10) + 1)));
        sub_14d5764("%d", *(uint8_t*)((char*)(x9) + x10), /* sret_x8= */ &local_38);
        auto call_48_2 = sub_60fb50(arg2, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        x0 = (int64_t)(call_48_2);
        goto loc_1504d30;
        loc_1503564:
        x1 = 0;
        x8 = 0;
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        do {
            x11 = (int64_t)(((int32_t)x11));
            x12 = (int64_t)(x10);
            if (x12 == 0) {
                x12 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            }
            *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)((((int32_t)x11) + 1)));
            bool cond_52 = ((((int32_t)(*(uint8_t*)((char*)(x12) + x11))) & (1ULL << 7)) != 0);
            x1 = (int64_t)((((((int32_t)(*(uint8_t*)((char*)(x12) + x11))) & 127) << (x8 & 63)) | x1));
            x8 = (int64_t)((x8 + 7));
            x11 = (int64_t)((((int32_t)x11) + 1));
        } while (cond_52);
        sub_14d5764("%li", /* sret_x8= */ &local_38);
        auto call_53_2 = sub_60fb50(arg2, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        x0 = (int64_t)(call_53_2);
        goto loc_1504d30;
        loc_15035e4:
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x10 = (int64_t)(*(int64_t*)(arg0));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        if (x8 != 0) {
            *(int32_t*)((char*)(x10) + 0x28) = ((int32_t)((((int32_t)x11) + 4)));
            x9 = (int64_t)((((int32_t)x11) + 4));
            x10 = (int64_t)(&local_38);
            x26 = (int64_t)(*(int32_t*)((char*)(x8) + x11));
        } else {
            *(int32_t*)((char*)(x10) + 0x28) = ((int32_t)((((int32_t)x11) + 4)));
            auto v182_1 = ((*(int64_t*)((char*)(x10) + 0x10) == *(int64_t*)((char*)(x10) + 0x18)) ? 0 : *(int64_t*)((char*)(x10) + 0x10));
            x8 = (int64_t)(v182_1);
            x9 = (int64_t)((((int32_t)x11) + 4));
            int64_t prev_x10_182 = x10;
            x10 = (int64_t)(&local_38);
            x26 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(prev_x10_182) + 0x10)) + x11));
        }
        *(int64_t*)(x10) = 0;
        *(int64_t*)((char*)(x10) + 0x8) = 0;
        *(int64_t*)((char*)(x10) + 0x10) = 0;
        auto call_183_1 = strlen@plt((x8 + ((uint32_t)(((int32_t)x9)))));
        x21 = (int64_t)((x8 + ((uint32_t)(((int32_t)x9)))));
        x22 = (int64_t)(call_183_1);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_38 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_38 | 1));
                if (x22 != 0) goto loc_15041cc;
                goto loc_15041dc;
            }
            auto call_187_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_38 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_187_1);
            loc_15041cc:
            memcpy@plt(x23, x21, x22);
            loc_15041dc:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            auto call_189_1 = sub_1504fc4(arg2, &local_38);
            x0 = (int64_t)(call_189_1);
            if (((local_38) & 1) != 0) {
                auto call_190_1 = operator_delete@plt(local_48);
                x0 = (int64_t)(call_190_1);
            }
            *(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28))) + ((int32_t)x26))));
            goto loc_1504d40;
        }
        goto loc_1504d70;
        loc_1503608:
        x1 = 0;
        x8 = 0;
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        do {
            x11 = (int64_t)(((int32_t)x11));
            x12 = (int64_t)(x10);
            if (x12 == 0) {
                x12 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            }
            *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)((((int32_t)x11) + 1)));
            auto v59_1 = (((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x12) + x11))) & 127))) << (((int32_t)x8) & 31)))) | ((int32_t)x1));
            bool cond_59 = ((((int32_t)(*(uint8_t*)((char*)(x12) + x11))) & (1ULL << 7)) != 0);
            x1 = (int64_t)(v59_1);
            x8 = (int64_t)((((int32_t)x8) + 7));
            x11 = (int64_t)((((int32_t)x11) + 1));
        } while (cond_59);
        sub_14d5764("%d", /* sret_x8= */ &local_38);
        auto call_60_2 = sub_60fb50(arg2, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        x0 = (int64_t)(call_60_2);
        goto loc_1504d30;
        loc_1503688:
        x1 = 0;
        x8 = 0;
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        loc_150369c: // loop header
        x11 = (int64_t)(((int32_t)x11));
        x12 = (int64_t)(x10);
        if (x12 == 0) {
            x12 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
        }
        *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)((((int32_t)x11) + 1)));
        auto v64_1 = (((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x12) + x11))) & 127))) << (((int32_t)x8) & 31)))) | ((int32_t)x1));
        bool cond_64 = ((((int32_t)(*(uint8_t*)((char*)(x12) + x11))) & (1ULL << 7)) != 0);
        x1 = (int64_t)(v64_1);
        x8 = (int64_t)((((int32_t)x8) + 7));
        x11 = (int64_t)((((int32_t)x11) + 1));
        if (cond_64) goto loc_150369c;
        sub_14d5764("%d", /* sret_x8= */ &local_38);
        auto call_65_2 = sub_60fb50(arg2, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        x0 = (int64_t)(call_65_2);
        goto loc_1504d30;
        loc_1503708:
        local_40 = 0;
        local_48 = 0;
        local_38 = 0;
        sub_14f8bb4(*(int64_t*)(arg0), &local_38);
        auto call_66_2 = sub_1504fc4(arg2, &local_38);
        x0 = (int64_t)(call_66_2);
        goto loc_1504d30;
        loc_150372c:
        sub_14dc620(&local_38);
        local_48 = 0;
        local_58 = 0;
        sub_14dde58(&local_38, *(int64_t*)(arg0));
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sub_14de588(&local_38, &local_20);
        sub_14d5764("\"%s\"", ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), /* sret_x8= */ &local_8);
        sub_60fb50(arg2, ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_71_1 = sub_14d8788();
        sub_14d89ec(call_71_1, local_58);
        auto call_71_3 = sub_14d8788();
        auto call_71_4 = sub_14d89ec(call_71_3, local_48);
        x0 = (int64_t)(call_71_4);
        goto loc_1504d40;
        loc_15037fc:
        goto loc_150315c;
        loc_150381c:
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        x10 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        if (*(int64_t*)(x8) == 0) {
            x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        }
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x9) + 8)));
        sub_14d5764("%f", *(double*)((char*)(x10) + x9), /* sret_x8= */ &local_38);
        auto call_76_2 = sub_60fb50(arg2, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        x0 = (int64_t)(call_76_2);
        goto loc_1504d30;
        loc_1503878:
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        if (x8 != 0) {
            *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)((((int32_t)x11) + 4)));
            x9 = (int64_t)(&local_38);
            x10 = (int64_t)(*(int32_t*)((char*)(x8) + x11));
        } else {
            *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)((((int32_t)x11) + 4)));
            auto v192_1 = ((*(int64_t*)((char*)(x9) + 0x10) == *(int64_t*)((char*)(x9) + 0x18)) ? 0 : *(int64_t*)((char*)(x9) + 0x10));
            x8 = (int64_t)(v192_1);
            int64_t prev_x9_192 = x9;
            x9 = (int64_t)(&local_38);
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(prev_x9_192) + 0x10)) + x11));
        }
        *(int64_t*)(x9) = 0;
        *(int64_t*)((char*)(x9) + 0x8) = 0;
        *(int64_t*)((char*)(x9) + 0x10) = 0;
        auto call_193_1 = strlen@plt((x8 + ((uint32_t)(((int32_t)x10)))));
        x20 = (int64_t)((x8 + ((uint32_t)(((int32_t)x10)))));
        x21 = (int64_t)(call_193_1);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_38 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_38 | 1));
                if (x21 != 0) goto loc_1504290;
                goto loc_15042a0;
            }
            auto call_197_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_38 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_197_1);
            loc_1504290:
            memcpy@plt(x22, x20, x21);
            loc_15042a0:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto call_199_1 = sub_1504fc4(arg2, &local_38);
            x0 = (int64_t)(call_199_1);
            goto loc_1504d30;
        }
        goto loc_1504d70;
        loc_150389c:
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        if (*(int64_t*)(x8) == 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        }
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x10) + 1)));
        sub_14d5764("%d", *(int8_t*)((char*)(x9) + x10), /* sret_x8= */ &local_38);
        auto call_81_2 = sub_60fb50(arg2, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        x0 = (int64_t)(call_81_2);
        goto loc_1504d30;
        loc_15038f8:
        goto loc_150315c;
        loc_1503908:
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        if (*(int64_t*)(x8) == 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        }
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x10) + 2)));
        sub_14d5764("%d", *(uint16_t*)((char*)(x9) + x10), /* sret_x8= */ &local_38);
        auto call_85_2 = sub_60fb50(arg2, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        x0 = (int64_t)(call_85_2);
        goto loc_1504d30;
        loc_1503964:
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        x10 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        if (*(int64_t*)(x8) == 0) {
            x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        }
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x9) + 4)));
        sub_14d5764("%d", *(int32_t*)((char*)(x10) + x9), /* sret_x8= */ &local_38);
        auto call_88_2 = sub_60fb50(arg2, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        x0 = (int64_t)(call_88_2);
        goto loc_1504d30;
        loc_15039c0:
        local_40 = 0;
        local_48 = 0;
        local_38 = 0;
        sub_14f9248(*(int64_t*)(arg0), &local_38);
        auto call_89_2 = sub_15051e4(arg2, &local_38);
        x0 = (int64_t)(call_89_2);
        goto loc_1504d30;
        loc_15039e4:
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        if (x8 != 0) {
            *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)((((int32_t)x11) + 4)));
            x9 = (int64_t)(&local_38);
            x10 = (int64_t)(*(int32_t*)((char*)(x8) + x11));
        } else {
            *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)((((int32_t)x11) + 4)));
            auto v200_1 = ((*(int64_t*)((char*)(x9) + 0x10) == *(int64_t*)((char*)(x9) + 0x18)) ? 0 : *(int64_t*)((char*)(x9) + 0x10));
            x8 = (int64_t)(v200_1);
            int64_t prev_x9_200 = x9;
            x9 = (int64_t)(&local_38);
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(prev_x9_200) + 0x10)) + x11));
        }
        *(int64_t*)(x9) = 0;
        *(int64_t*)((char*)(x9) + 0x8) = 0;
        *(int64_t*)((char*)(x9) + 0x10) = 0;
        auto call_201_1 = strlen@plt((x8 + ((uint32_t)(((int32_t)x10)))));
        x21 = (int64_t)((x8 + ((uint32_t)(((int32_t)x10)))));
        x22 = (int64_t)(call_201_1);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_38 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_38 | 1));
                if (x22 != 0) goto loc_1504334;
                goto loc_1504344;
            }
            auto call_205_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_38 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_205_1);
            loc_1504334:
            memcpy@plt(x23, x21, x22);
            loc_1504344:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            auto call_207_1 = sub_1504fc4(arg2, &local_38);
            x0 = (int64_t)(call_207_1);
            loc_1504554:
            if (((local_38) & 1) != 0) {
                auto call_231_1 = operator_delete@plt(local_48);
                x0 = (int64_t)(call_231_1);
            }
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
            goto loc_150456c;
        }
        goto loc_1504d70;
        loc_1503a08:
        x8 = 0;
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x11 = 0;
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        loc_1503a1c: // loop header
        x12 = (int64_t)(((int32_t)x12));
        x13 = (int64_t)(x10);
        if (x13 == 0) {
            x13 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
        }
        *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)((((int32_t)x12) + 1)));
        auto v95_1 = (((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x13) + x12))) & 127))) << (((int32_t)x8) & 31)))) | ((int32_t)x11));
        bool cond_95 = ((((int32_t)(*(uint8_t*)((char*)(x13) + x12))) & (1ULL << 7)) != 0);
        x8 = (int64_t)((((int32_t)x8) + 7));
        x11 = (int64_t)(v95_1);
        x12 = (int64_t)((((int32_t)x12) + 1));
        if (cond_95) goto loc_1503a1c;
        auto call_96_1 = sub_1504fc4(arg2, (*(int64_t*)((char*)(arg0) + 0x20) + ((int64_t)(int32_t)(((int32_t)x11)) * (int64_t)(int32_t)(24))));
        x0 = (int64_t)(call_96_1);
        goto loc_1504d40;
        loc_1503a64:
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) {
            x22 = (int64_t)(((uint32_t)(((int32_t)x21)) >> 2));
            if (((int32_t)(x22)) != 0) {
                x23 = 0;
                loc_1503a80: // loop header
                sub_6363d8(&local_38, 9);
                x23 = (int64_t)((((int32_t)x23) + 1));
                if ((uint64_t)(((int32_t)(x23))) < (uint64_t)(((int32_t)x22))) goto loc_1503a80;
            }
            x22 = (int64_t)((((int32_t)x21) & 3));
            if (x22 == 0) goto loc_150435c;
            x23 = 0;
            loc_1503aa4: // loop header
            sub_6363d8(&local_38, 32);
            x23 = (int64_t)((((int32_t)x23) + 1));
            if ((uint64_t)(((int32_t)(x23))) < (uint64_t)(((int32_t)x22))) goto loc_1503aa4;
            goto loc_150435c;
        }
        local_38 = 0;
        loc_150435c:
        auto v209_1 = *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + (((uint64_t)((*(int64_t*)((char*)((arg0 + 0x8)) + 0x8) - 1)) >> 3) & 0x1ffffffffffffff8));
        x22 = (int64_t)((arg0 + 0x8));
        if (((1 << (((*(int64_t*)((char*)(x22) + 0x8) - 1) & 63) & 63)) & v209_1) == 0) {
            x8 = (int64_t)((arg0 + 0x58));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                x1 = (int64_t)((x8 + 1));
            } else {
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            }
            sub_14d5764("%s%s", x1, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), /* sret_x8= */ &local_20);
            sub_60fb50(arg2, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sub_60fb50(arg2, "{", 1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_1504d88;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v293_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            sub_5b25a8(x22);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        *(int64_t*)((char*)(arg0) + 0x10) = (x8 + 1);
        auto v296_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) & (~(1 << ((x8 & 63) & 63))));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v296_1;
        sub_14ff474(arg0, arg2, (((int32_t)x21) + 4));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) - 1);
        x8 = (int64_t)((arg0 + 0x58));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x1 = (int64_t)((x8 + 1));
        } else {
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        }
        sub_14d5764("%s%s}", x1, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), /* sret_x8= */ &local_20);
        auto call_299_2 = sub_60fb50(arg2, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        x0 = (int64_t)(call_299_2);
        goto loc_1504d20;
        loc_1503ac0:
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x10 = (int64_t)(*(int64_t*)(arg0));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        if (x8 != 0) {
            *(int32_t*)((char*)(x10) + 0x28) = ((int32_t)((((int32_t)x11) + 4)));
            x9 = (int64_t)((((int32_t)x11) + 4));
            x10 = (int64_t)(&local_38);
            x22 = (int64_t)(*(int32_t*)((char*)(x8) + x11));
        } else {
            *(int32_t*)((char*)(x10) + 0x28) = ((int32_t)((((int32_t)x11) + 4)));
            auto v212_1 = ((*(int64_t*)((char*)(x10) + 0x10) == *(int64_t*)((char*)(x10) + 0x18)) ? 0 : *(int64_t*)((char*)(x10) + 0x10));
            x8 = (int64_t)(v212_1);
            x9 = (int64_t)((((int32_t)x11) + 4));
            int64_t prev_x10_212 = x10;
            x10 = (int64_t)(&local_38);
            x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(prev_x10_212) + 0x10)) + x11));
        }
        *(int64_t*)(x10) = 0;
        *(int64_t*)((char*)(x10) + 0x8) = 0;
        *(int64_t*)((char*)(x10) + 0x10) = 0;
        auto call_213_1 = wcslen@plt((x8 + ((uint32_t)(((int32_t)x9)))));
        sub_5b5b84(&local_38, (x8 + ((uint32_t)(((int32_t)x9)))), call_213_1);
        auto call_213_3 = sub_15051e4(arg2, &local_38);
        x0 = (int64_t)(call_213_3);
        if (((local_38) & 1) != 0) {
            auto call_214_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_214_1);
        }
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28))) + ((int32_t)x22)));
        goto loc_150456c;
        loc_1503ae4:
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) {
            x22 = (int64_t)(((uint32_t)(((int32_t)x21)) >> 2));
            if (((int32_t)(x22)) != 0) {
                x23 = 0;
                loc_1503b00: // loop header
                sub_6363d8(&local_38, 9);
                x23 = (int64_t)((((int32_t)x23) + 1));
                if ((uint64_t)(((int32_t)(x23))) < (uint64_t)(((int32_t)x22))) goto loc_1503b00;
            }
            x22 = (int64_t)((((int32_t)x21) & 3));
            if (x22 == 0) goto loc_1504414;
            x23 = 0;
            loc_1503b24: // loop header
            sub_6363d8(&local_38, 32);
            x23 = (int64_t)((((int32_t)x23) + 1));
            if ((uint64_t)(((int32_t)(x23))) < (uint64_t)(((int32_t)x22))) goto loc_1503b24;
            goto loc_1504414;
        }
        local_38 = 0;
        loc_1504414:
        *(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28))) + 1)));
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28))) + 2));
        loc_150442c: // loop header
        x11 = (int64_t)((((int32_t)x10) - 1));
        x12 = (int64_t)(x9);
        if (x12 == 0) {
            x12 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        }
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)x10);
        x10 = (int64_t)((((int32_t)x10) + 1));
        if ((((int32_t)(*(int8_t*)((char*)(x12) + x11))) & (1ULL << 31)) != 0) goto loc_150442c;
        auto v221_1 = *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + (((uint64_t)((*(int64_t*)((char*)((arg0 + 0x8)) + 0x8) - 1)) >> 3) & 0x1ffffffffffffff8));
        x22 = (int64_t)((arg0 + 0x8));
        if (((1 << (((*(int64_t*)((char*)(x22) + 0x8) - 1) & 63) & 63)) & v221_1) == 0) {
            x8 = (int64_t)((arg0 + 0x58));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                x1 = (int64_t)((x8 + 1));
            } else {
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            }
            sub_14d5764("%s%s", x1, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), /* sret_x8= */ &local_20);
            sub_60fb50(arg2, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sub_60fb50(arg2, "[", 1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_1504d90;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v306_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            sub_5b25a8(x22);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        *(int64_t*)((char*)(arg0) + 0x10) = (x8 + 1);
        auto v309_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) | (1 << ((x8 & 63) & 63)));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v309_1;
        sub_14ff474(arg0, arg2, (((int32_t)x21) + 4));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) - 1);
        x8 = (int64_t)((arg0 + 0x58));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x1 = (int64_t)((x8 + 1));
        } else {
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        }
        sub_14d5764("%s%s]", x1, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), /* sret_x8= */ &local_20);
        auto call_312_2 = sub_60fb50(arg2, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        x0 = (int64_t)(call_312_2);
        goto loc_1504d20;
        loc_1503b40:
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        x10 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        if (*(int64_t*)(x8) == 0) {
            x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        }
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x9) + 4)));
        sub_14d5764("%f", ((double)(*(float*)((char*)(x10) + x9))), /* sret_x8= */ &local_38);
        auto call_117_2 = sub_60fb50(arg2, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        x0 = (int64_t)(call_117_2);
        goto loc_1504d30;
        loc_1503ba0:
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        if (*(int64_t*)(x8) == 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        }
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x10) + 2)));
        sub_14d5764("%d", *(int16_t*)((char*)(x9) + x10), /* sret_x8= */ &local_38);
        auto call_120_2 = sub_60fb50(arg2, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        x0 = (int64_t)(call_120_2);
        goto loc_1504d30;
        loc_1503bfc:
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x10 = (int64_t)(*(int64_t*)(arg0));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        if (x8 != 0) {
            *(int32_t*)((char*)(x10) + 0x28) = ((int32_t)((((int32_t)x11) + 4)));
            x9 = (int64_t)((((int32_t)x11) + 4));
            x10 = (int64_t)(&local_38);
            x22 = (int64_t)(*(int32_t*)((char*)(x8) + x11));
        } else {
            *(int32_t*)((char*)(x10) + 0x28) = ((int32_t)((((int32_t)x11) + 4)));
            auto v224_1 = ((*(int64_t*)((char*)(x10) + 0x10) == *(int64_t*)((char*)(x10) + 0x18)) ? 0 : *(int64_t*)((char*)(x10) + 0x10));
            x8 = (int64_t)(v224_1);
            x9 = (int64_t)((((int32_t)x11) + 4));
            int64_t prev_x10_224 = x10;
            x10 = (int64_t)(&local_38);
            x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(prev_x10_224) + 0x10)) + x11));
        }
        *(int64_t*)(x10) = 0;
        *(int64_t*)((char*)(x10) + 0x8) = 0;
        *(int64_t*)((char*)(x10) + 0x10) = 0;
        auto call_225_1 = wcslen@plt((x8 + ((uint32_t)(((int32_t)x9)))));
        sub_5b5b84(&local_38, (x8 + ((uint32_t)(((int32_t)x9)))), call_225_1);
        auto call_225_3 = sub_15051e4(arg2, &local_38);
        x0 = (int64_t)(call_225_3);
        if (((local_38) & 1) != 0) {
            auto call_226_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_226_1);
        }
        *(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28))) + ((int32_t)x22))));
        goto loc_1504d40;
        loc_1503c20:
        x8 = 0;
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x11 = 0;
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        loc_1503c34: // loop header
        x12 = (int64_t)(((int32_t)x12));
        x13 = (int64_t)(x10);
        if (x13 == 0) {
            x13 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
        }
        *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)((((int32_t)x12) + 1)));
        auto v126_1 = (((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x13) + x12))) & 127))) << (((int32_t)x8) & 31)))) | ((int32_t)x11));
        bool cond_126 = ((((int32_t)(*(uint8_t*)((char*)(x13) + x12))) & (1ULL << 7)) != 0);
        x8 = (int64_t)((((int32_t)x8) + 7));
        x11 = (int64_t)(v126_1);
        x12 = (int64_t)((((int32_t)x12) + 1));
        if (cond_126) goto loc_1503c34;
        sub_14d5764("%d", (((int32_t)((-((int32_t)((((int32_t)x11) & 1)))))) ^ ((uint32_t)(((int32_t)x11)) >> 1)), /* sret_x8= */ &local_38);
        auto call_127_2 = sub_60fb50(arg2, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        x0 = (int64_t)(call_127_2);
        goto loc_1504d30;
        loc_1503cac:
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        x10 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        if (*(int64_t*)(x8) == 0) {
            x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        }
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x9) + 8)));
        sub_14d5764("%li", *(int64_t*)((char*)(x10) + x9), /* sret_x8= */ &local_38);
        auto call_130_2 = sub_60fb50(arg2, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        x0 = (int64_t)(call_130_2);
        goto loc_1504d30;
        loc_1503d08:
        x8 = 0;
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x11 = 0;
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        loc_1503d1c: // loop header
        x12 = (int64_t)(((int32_t)x12));
        x13 = (int64_t)(x10);
        if (x13 == 0) {
            x13 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
        }
        *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)((((int32_t)x12) + 1)));
        bool cond_134 = ((((int32_t)(*(uint8_t*)((char*)(x13) + x12))) & (1ULL << 7)) != 0);
        int64_t prev_x8_134 = x8;
        x8 = (int64_t)((x8 + 7));
        x11 = (int64_t)((((((int32_t)(*(uint8_t*)((char*)(x13) + x12))) & 127) << (prev_x8_134 & 63)) | x11));
        x12 = (int64_t)((((int32_t)x12) + 1));
        if (cond_134) goto loc_1503d1c;
        sub_14d5764("%li", ((-(x11 & 1)) ^ ((uint64_t)(x11) >> 1)), /* sret_x8= */ &local_38);
        auto call_135_2 = sub_60fb50(arg2, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        x0 = (int64_t)(call_135_2);
        goto loc_1504d30;
        loc_1503d94:
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        x10 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        if (*(int64_t*)(x8) == 0) {
            x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        }
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x9) + 1)));
        goto loc_150315c;
        loc_1503dd8:
        *(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28))) + 1)));
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        sub_14f8bb4(*(int64_t*)(arg0), &local_38);
        x2 = 0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = 0;
        x10 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        loc_1503e0c: // loop header
        x11 = (int64_t)(((int32_t)x11));
        x12 = (int64_t)(x10);
        if (x12 == 0) {
            x12 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        }
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x11) + 1)));
        auto v142_1 = (((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x12) + x11))) & 127))) << (((int32_t)x9) & 31)))) | ((int32_t)x2));
        bool cond_142 = ((((int32_t)(*(uint8_t*)((char*)(x12) + x11))) & (1ULL << 7)) != 0);
        x2 = (int64_t)(v142_1);
        x9 = (int64_t)((((int32_t)x9) + 7));
        x11 = (int64_t)((((int32_t)x11) + 1));
        if (cond_142) goto loc_1503e0c;
        if (((int32_t)x2) != 0) {
            *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x2) + ((int32_t)x11))));
        }
        sub_14d5764("\"$BINARY(\"%s\", %d)\"", ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), /* sret_x8= */ &local_20);
        auto call_145_2 = sub_60fb50(arg2, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        x0 = (int64_t)(call_145_2);
        goto loc_1504d20;
        loc_1503e9c:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        sub_14da06c(&local_8, &local_38, 0);
        sub_14d5764("\"%s\"", ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), /* sret_x8= */ &local_20);
        sub_60fb50(arg2, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        goto loc_1503f0c;
        loc_1503f38:
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        if (x8 != 0) {
            *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)((((int32_t)x11) + 4)));
            x9 = (int64_t)(&local_38);
            x10 = (int64_t)(*(int32_t*)((char*)(x8) + x11));
        } else {
            *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)((((int32_t)x11) + 4)));
            auto v228_1 = ((*(int64_t*)((char*)(x9) + 0x10) == *(int64_t*)((char*)(x9) + 0x18)) ? 0 : *(int64_t*)((char*)(x9) + 0x10));
            x8 = (int64_t)(v228_1);
            int64_t prev_x9_228 = x9;
            x9 = (int64_t)(&local_38);
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(prev_x9_228) + 0x10)) + x11));
        }
        *(int64_t*)(x9) = 0;
        *(int64_t*)((char*)(x9) + 0x8) = 0;
        *(int64_t*)((char*)(x9) + 0x10) = 0;
        auto call_229_1 = wcslen@plt((x8 + ((uint32_t)(((int32_t)x10)))));
        sub_5b5b84(&local_38, (x8 + ((uint32_t)(((int32_t)x10)))), call_229_1);
        auto call_229_3 = sub_15051e4(arg2, &local_38);
        x0 = (int64_t)(call_229_3);
        goto loc_1504554;
        loc_1503f5c:
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        if (x8 != 0) {
            *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)((((int32_t)x11) + 4)));
            x9 = (int64_t)(&local_38);
            x10 = (int64_t)(*(int32_t*)((char*)(x8) + x11));
        } else {
            *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)((((int32_t)x11) + 4)));
            auto v234_1 = ((*(int64_t*)((char*)(x9) + 0x10) == *(int64_t*)((char*)(x9) + 0x18)) ? 0 : *(int64_t*)((char*)(x9) + 0x10));
            x8 = (int64_t)(v234_1);
            int64_t prev_x9_234 = x9;
            x9 = (int64_t)(&local_38);
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(prev_x9_234) + 0x10)) + x11));
        }
        *(int64_t*)(x9) = 0;
        *(int64_t*)((char*)(x9) + 0x8) = 0;
        *(int64_t*)((char*)(x9) + 0x10) = 0;
        auto call_235_1 = wcslen@plt((x8 + ((uint32_t)(((int32_t)x10)))));
        sub_5b5b84(&local_38, (x8 + ((uint32_t)(((int32_t)x10)))), call_235_1);
        auto call_235_3 = sub_15051e4(arg2, &local_38);
        x0 = (int64_t)(call_235_3);
        goto loc_1504d30;
        loc_1503f80:
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        x11 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        if (*(int64_t*)(x8) == 0) {
            x11 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        }
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x10) + 1)));
        bool cond_158 = (((int32_t)(*(uint8_t*)((char*)(x11) + x10))) == 177);
        int64_t prev_x11_158 = x11;
        x11 = (int64_t)((((int32_t)x10) + 1));
        x12 = (int64_t)(*(uint8_t*)((char*)(prev_x11_158) + x10));
        if (!cond_158) {
            if (((int32_t)x12) != 176) goto loc_1504608;
            x11 = (int64_t)(((int32_t)x11));
            if (x9 == 0) goto loc_15046b0;
            *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x10) + 5)));
            x10 = (int64_t)((((int32_t)x10) + 5));
            x11 = (int64_t)(*(int32_t*)((char*)(x9) + x11));
            x12 = (int64_t)(x9);
            goto loc_15046c8;
        }
        x11 = (int64_t)(((int32_t)x11));
        if (x9 != 0) {
            *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x10) + 5)));
            int64_t prev_x10_239 = x10;
            x10 = (int64_t)(x9);
            int64_t prev_x11_239 = x11;
            x11 = (int64_t)((((int32_t)prev_x10_239) + 5));
            x12 = (int64_t)(*(int32_t*)((char*)(x9) + prev_x11_239));
        } else {
            *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x10) + 5)));
            auto v258_1 = ((*(int64_t*)((char*)(x8) + 0x10) == *(int64_t*)((char*)(x8) + 0x18)) ? 0 : *(int64_t*)((char*)(x8) + 0x10));
            int64_t prev_x10_258 = x10;
            x10 = (int64_t)(v258_1);
            int64_t prev_x11_258 = x11;
            x11 = (int64_t)((((int32_t)prev_x10_258) + 5));
            x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x10)) + prev_x11_258));
        }
        x1 = (int64_t)((x10 + ((uint32_t)(((int32_t)x12)))));
        x10 = (int64_t)(((int32_t)x11));
        if (x9 != 0) goto loc_15046e0;
        goto loc_15046dc;
        loc_1504608:
        x1 = (int64_t)("<unknown>");
        x10 = (int64_t)(((int32_t)x11));
        if (x9 == 0) {
            loc_15046dc: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        }
        loc_15046e0: // loop header
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)((((int32_t)x10) + ((int32_t)(*(int32_t*)((char*)(x9) + x10)))))) + 4)));
        sub_14d5764("\"$BINARY(\"%s\", %d)\"", x1, *(int32_t*)((char*)(x9) + x10), /* sret_x8= */ &local_38);
        auto call_257_2 = sub_60fb50(arg2, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        x0 = (int64_t)(call_257_2);
        goto loc_1504d30;
        loc_150461c:
        auto call_242_1 = sub_5b5b84(x0, local_48, local_40);
        x0 = (int64_t)(call_242_1);
        loc_1504624:
        *(int64_t*)((char*)(arg0) + 0x40) = (*(int64_t*)((char*)(arg0) + 0x40) + 24);
        if (((local_38) & 1) == 0) {
            goto loc_1504d40;
        }
        goto loc_1504d38;
        loc_150463c:
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x19) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((x19 + 0x1));
                if (x21 != 0) goto loc_1504684;
                goto loc_1504694;
            }
            auto call_249_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x8) = x21;
            *(int64_t*)((char*)(x19) + 0x10) = call_249_1;
            *(int64_t*)(x19) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_249_1);
            loc_1504684:
            auto call_250_1 = memcpy@plt(x19, x22, x21);
            x0 = (int64_t)(call_250_1);
            loc_1504694:
            *(uint8_t*)((char*)(x19) + x21) = 0;
            loc_1504698:
            *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 24);
            if (((local_38) & 1) == 0) {
                goto loc_1504d40;
            }
            goto loc_1504d38;
        }
        throw_length_error_0x5ac64c(x19);
        loc_15046b0:
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x10) + 5)));
        auto v254_1 = ((*(int64_t*)((char*)(x8) + 0x10) == *(int64_t*)((char*)(x8) + 0x18)) ? 0 : *(int64_t*)((char*)(x8) + 0x10));
        x10 = (int64_t)((((int32_t)x10) + 5));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x10)) + x11));
        x12 = (int64_t)(v254_1);
        loc_15046c8:
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x11) + ((int32_t)x10))));
        x1 = (int64_t)((x12 + ((uint32_t)(((int32_t)x10)))));
        x10 = (int64_t)(((int32_t)((((int32_t)x11) + ((int32_t)x10)))));
        if (x9 != 0) goto loc_15046e0;
        goto loc_15046dc;
        loc_1504d78:
        throw_length_error_0x5ac8b8(x22);
        loc_1504d80:
        throw_length_error_0x5ac8b8(x22);
        loc_1504d88:
        throw_length_error_0x5ac8b8(x22);
        loc_1504d90:
        throw_length_error_0x5ac8b8(x22);
        // 0x15030fc..0x1504fc4: 1970 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 417 basic blocks (68 unwind)
    }

    // helper @ 0x1536124 (576 bytes, 144 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1536124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_NetworkServiceManager;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = (arg0 + 0x18);
        sub_1631fd8((arg0 + 40));
        *(int64_t*)((arg0 + 0xe0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x20) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x38) = ((arg0 + 0xe0) - 56);
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x30) = ((arg0 + 0xe0) - 56);
        *(int64_t*)((char*)((arg0 + 0xe0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x8) = (arg0 + 0xe0);
        *(double*)((char*)((arg0 + 0xe0)) + 0x10) = 2.121995791e-314;
        pthread_mutexattr_init@plt(sp);
        pthread_mutexattr_settype@plt(sp, 1);
        pthread_mutex_init@plt((arg0 + 248), sp);
        pthread_mutexattr_destroy@plt(sp);
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(uint8_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0xffffffffffffffff;
        auto call_0_6 = sub_1732918();
        x22 = (int64_t)(call_0_6);
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(200);
            sub_1732934(call_1_1);
            x22 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        sub_1738cf0(/* sret_x8= */ sp);
        sub_14d45f4(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = sub_1536364();
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x1536124..0x1536364: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0x15371e4 (588 bytes, 147 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15371e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = sub_16328c4(arg1, "$.path", 0);
        auto call_0_2 = sub_1632bf4(arg1, "$.params");
        auto call_0_3 = sub_16328c4(arg1, "$.url", 0);
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(__tp_idr_el0());
        x21 = (int64_t)(arg3);
        x23 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(call_0_2);
        x25 = (int64_t)(call_0_1);
        x26 = (int64_t)(call_0_3);
        if (x26 != 0) {
            local_30 = 0;
            local_40 = 0;
            auto call_1_1 = strlen@plt(x26);
            x27 = (int64_t)(call_1_1);
            if ((uint64_t)(x27) >= (uint64_t)(-16)) goto loc_15373dc;
            x20 = (int64_t)(((int32_t)x23));
            x21 = (int64_t)(arg4);
            x23 = (int64_t)(arg3);
            if ((uint64_t)(x27) >= (uint64_t)(23)) goto loc_15372cc;
            local_30 = (int64_t)(((int32_t)((x27 << 1))));
            x28 = (int64_t)((&local_30 | 1));
            if (x27 != 0) goto loc_15372ec;
            *(uint8_t*)((char*)(x28) + x27) = 0;
            if (x25 != 0) goto loc_1537304;
            goto loc_1537310;
        }
        x19 = -1;
        loc_15373a4:
        return ((int32_t)x19);
        loc_15372cc:
        auto call_7_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
        local_30 = (int64_t)((((x27 + 16) & 0xfffffffffffffff0) | 1));
        x28 = (int64_t)(call_7_1);
        loc_15372ec:
        memcpy@plt(x28, x26, x27);
        *(uint8_t*)((char*)(x28) + x27) = 0;
        if (x25 != 0) {
            loc_1537304:
            sub_1536ed0(&local_30, x25);
        }
        loc_1537310:
        int64_t prev_x21_10 = x21;
        x21 = (int64_t)(x23);
        x23 = (int64_t)(((int32_t)x20));
        x25 = (int64_t)(prev_x21_10);
        if (x24 != 0) {
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            sub_1632cc0(x24, &local_18);
            sub_60fb50(&local_30, ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_13_1 = sub_1537430(x20, arg1, ((int32_t)x23), &local_30, x21, x25);
        x19 = (int64_t)(((int32_t)(call_13_1)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        goto loc_15373a4;
        loc_15373dc:
        throw_length_error_0x5ac64c(&local_30);
        // 0x15371e4..0x1537430: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x153cdc0 (476 bytes, 119 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153cdc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 7))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) - ((int32_t)((((int32_t)(v0_1)) & 0xfffffff8)))));
        x9 = (int64_t)(v0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) - ((int32_t)((((int32_t)(x9)) & 0xfffffff8)))) != 0) {
            auto v1_1 = (((int32_t)((((int32_t)((((int32_t)x20) & 255))) << (((int32_t)x8) & 31)))) | ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + ((int32_t)(((int32_t)(((int32_t)x9)) >> 3)))))));
            *(uint8_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + ((int32_t)(((int32_t)(((int32_t)x9)) >> 3)))) = ((int32_t)(v1_1));
            x0 = (int64_t)((arg0 + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
            x24 = (int64_t)(((uint32_t)(((int32_t)((((int32_t)x20) & 255)))) >> (((int32_t)((8 - ((int32_t)x8)))) & 31)));
            if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) >= (uint64_t)(*(int64_t*)((char*)(x0) + 0x10))) goto loc_153ce60;
            *(uint8_t*)(x10) = ((int32_t)x24);
            goto loc_153ce50;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            *(uint8_t*)(x9) = ((int32_t)x20);
            loc_153ce50:
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            goto loc_153cf64;
        }
        x0 = (int64_t)((arg0 + 8));
        int64_t prev_x9_10 = x9;
        x9 = (int64_t)(((x9 - *(int64_t*)((arg0 + 8))) + 1));
        x21 = (int64_t)(*(int64_t*)((arg0 + 8)));
        x22 = (int64_t)((prev_x9_10 - *(int64_t*)((arg0 + 8))));
        if (((x9 - *(int64_t*)(x0)) + 1) >= 0) {
            x8 = (int64_t)((x8 - x21));
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 != 0) goto loc_153cf20;
                x23 = 0;
                goto loc_153cf2c;
            }
            x24 = 0x7fffffffffffffff;
            loc_153cf20:
            auto call_21_1 = operator_new@plt(x24);
            x0 = (int64_t)(call_21_1);
            x23 = (int64_t)(call_21_1);
            loc_153cf2c:
            *(uint8_t*)((x23 + x22)) = ((int32_t)x20);
            x24 = (int64_t)((x23 + x24));
            x25 = (int64_t)(((x23 + x22) + 0x1));
            if (x22 >= 1) {
                auto call_23_1 = memcpy@plt(x23, x21, x22);
                x0 = (int64_t)(call_23_1);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            *(int64_t*)((char*)(arg0) + 0x18) = x24;
            if (x21 != 0) {
                x0 = (int64_t)(x21);
                loc_153cf60:
                auto call_26_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_26_1);
            }
            loc_153cf64:
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 8)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 8));
            if (((int32_t)(x8)) > ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20)))) {
                *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)x8);
            }
            return x0;
        }
        loc_153cf98:
        throw_length_error_0x5ac8b8();
        loc_153ce60:
        x8 = (int64_t)(((x10 - *(int64_t*)(x0)) + 1));
        x20 = (int64_t)(*(int64_t*)(x0));
        x21 = (int64_t)((x10 - *(int64_t*)(x0)));
        if (x8 >= 0) {
            x9 = (int64_t)((x9 - x20));
            if ((uint64_t)(x9) <= (uint64_t)(0x3ffffffffffffffe)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 != 0) goto loc_153ced8;
                x22 = 0;
                goto loc_153cee4;
            }
            x23 = 0x7fffffffffffffff;
            loc_153ced8:
            auto call_15_1 = operator_new@plt(x23);
            x0 = (int64_t)(call_15_1);
            x22 = (int64_t)(call_15_1);
            loc_153cee4:
            *(uint8_t*)((x22 + x21)) = ((int32_t)x24);
            x23 = (int64_t)((x22 + x23));
            x25 = (int64_t)(((x22 + x21) + 0x1));
            if (x21 >= 1) {
                auto call_17_1 = memcpy@plt(x22, x20, x21);
                x0 = (int64_t)(call_17_1);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            *(int64_t*)((char*)(arg0) + 0x18) = x23;
            if (x20 != 0) {
                x0 = (int64_t)(x20);
                goto loc_153cf60;
            }
            goto loc_153cf64;
        }
        goto loc_153cf98;
        // 0x153cdc0..0x153cf9c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x153d7ac (140 bytes, 35 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153d7ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & 7) != 0) {
            if (arg2 == 0) {
                loc_153d828:
                return x0;
            }
            x22 = 0;
            do {
                auto call_3_1 = sub_153cdc0(arg0, *(uint8_t*)((char*)(arg1) + x22));
                x0 = (int64_t)(call_3_1);
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(arg2));
            goto loc_153d828;
        }
        auto call_5_1 = sub_153da14((arg0 + 8), *(int64_t*)((char*)(arg0) + 0x10), arg1, (arg1 + arg2));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + (((int32_t)(arg2)) << 3))));
        x0 = (int64_t)(call_5_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + (((int32_t)(arg2)) << 3)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) < ((int32_t)(x8))) {
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)x8);
        }
        goto loc_153d828;
        // 0x153d7ac..0x153d838: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1633710 (112 bytes, 28 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1633710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_1633150(arg0, arg1, 7);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto call_1_1 = strlen@plt(arg2);
            x0 = (int64_t)(call_1_1);
        } else {
        }
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))) | 2))) != 2) {
            auto call_4_1 = sub_16341a8(arg0, arg2);
            x0 = (int64_t)(call_4_1);
            x19 = (int64_t)(call_4_1);
        }
        *(int64_t*)((char*)(x20) + 0x10) = x19;
        return x0;
        // 0x1633710..0x1633780: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x16341a8 (404 bytes, 101 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16341a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_153fce4(arg0);
        if (call_0_1 != 0) {
            if (arg1 == 0) goto loc_1634320;
            loc_16341d4: // loop header
            auto call_2_1 = sub_153fce4(arg0);
            auto call_2_2 = sub_153c814(arg0);
            x8 = (int64_t)(((call_2_1 + ((int32_t)(call_2_2))) - arg2));
            x22 = (int64_t)(call_2_1);
            x23 = (int64_t)(((int32_t)(call_2_2)));
            if ((uint64_t)(x22) < (uint64_t)(x8)) {
                x9 = (int64_t)((arg1 + arg2));
                do {
                    x10 = (int64_t)(*(uint8_t*)(x22));
                    if (arg2 >= 1) {
                        if (((int32_t)x10) != 0) {
                            x11 = 0;
                            loc_1634214: // loop header
                            if (((int32_t)((((int32_t)x10) & 255))) != ((int32_t)(*(uint8_t*)((char*)(arg1) + x11)))) goto loc_1634264;
                            bool cond_8 = ((uint64_t)(((arg1 + x11) + 1)) >= (uint64_t)(x9));
                            x10 = (int64_t)(*(uint8_t*)((char*)((x22 + x11)) + 0x1));
                            x11 = (int64_t)((x11 + 1));
                            if (!cond_8) {
                                if (((int32_t)x10) != 0) goto loc_1634214;
                            }
                            if ((arg1 + x11) != x9) goto loc_1634264;
                            loc_1634250: // loop header
                            if (((int32_t)x10) != 0) goto loc_1634264;
                            goto loc_1634324;
                        }
                    }
                    if (arg1 == x9) goto loc_1634250;
                    loc_1634264:
                    x22 = (int64_t)((x22 + 1));
                } while ((uint64_t)(x22) < (uint64_t)(x8));
            }
            auto call_15_1 = sub_153fce4(arg0);
            sub_153d7ac(arg0, arg1, arg2);
            sub_153cdc0(arg0, 0);
            auto call_15_4 = sub_153fce4(arg0);
            x0 = (int64_t)(call_15_4);
            x22 = (int64_t)(call_15_1);
            if (x0 != x22) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                if (x8 != x9) {
                    do {
                        *(int64_t*)((char*)(x8) + 0x8) = ((*(int64_t*)((char*)(x8) + 0x8) == 0) ? 0 : (x0 + (*(int64_t*)((char*)(x8) + 0x8) - x22)));
                        x10 = (int64_t)(*(int32_t*)(x8));
                        if (((int32_t)(x10)) != 7) {
                            if (((int32_t)x10) != 1) goto loc_16342fc;
                        }
                        *(int64_t*)((char*)(x8) + 0x10) = ((*(int64_t*)((char*)(x8) + 0x10) == 0) ? 0 : (x0 + (*(int64_t*)((char*)(x8) + 0x10) - x22)));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                        loc_16342fc:
                        x8 = (int64_t)((x8 + 32));
                    } while (x8 != x9);
                }
            }
            x22 = (int64_t)((x0 + x23));
            goto loc_1634324;
        }
        sub_153cdc0(arg0, 0);
        if (arg1 != 0) goto loc_16341d4;
        loc_1634320:
        x22 = 0;
        loc_1634324:
        return x22;
        // 0x16341a8..0x163433c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x1636780 (560 bytes, 140 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1636780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 5)) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 5) + arg1));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((prev_x8_1 - *(int64_t*)(arg0)));
            x25 = (int64_t)(((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 5));
            if (((uint64_t)(x8) >> 59) != 0) goto loc_1636994;
            x9 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x9) >> 5)) > (uint64_t)(0x3fffffffffffffe)) goto loc_16368b0;
            x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
            if (x24 == 0) goto loc_163698c;
            if (((uint64_t)(x24) >> 59) == 0) goto loc_16368b4;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        if ((uint64_t)(arg1) < (uint64_t)(2)) {
            x9 = (int64_t)(x8);
            x10 = (int64_t)(arg1);
        } else {
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffffe) << 5)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffffe));
            x12 = (int64_t)((x8 + 32));
            x13 = (int64_t)((arg1 & 0xfffffffffffffffe));
            do {
                *(int32_t*)((char*)(x12) - 0x20) = 0;
                *(int32_t*)(x12) = 0;
                *(int64_t*)((char*)(x12) - 0x18) = 0;
                *(int64_t*)((char*)(x12) + 0x8) = 0;
                *(int64_t*)((char*)(x12) - 0x8) = 0;
                *(int64_t*)((char*)(x12) + 0x18) = 0;
                x12 = (int64_t)((x12 + 64));
                x13 = (int64_t)((x13 - 2));
            } while (x13 != 0);
            if (x11 == arg1) goto loc_16368a4;
        }
        do {
            *(int32_t*)(x9) = 0;
            *(int64_t*)((char*)(x9) + 0x8) = 0;
            *(int64_t*)((char*)(x9) + 0x18) = 0;
            x9 = (int64_t)((x9 + 32));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        loc_16368a4:
        *(int64_t*)((char*)(arg0) + 0x8) = (x8 + (arg1 << 5));
        loc_1636974:
        return x0;
        loc_16368b0:
        x24 = 0x7ffffffffffffff;
        loc_16368b4:
        auto call_14_1 = operator_new@plt((x24 << 5));
        x23 = (int64_t)(call_14_1);
        loc_16368c0: // loop header
        x8 = (int64_t)((x23 + (x25 << 5)));
        x9 = (int64_t)((x23 + (x25 << 5)));
        x10 = (int64_t)(arg1);
        if ((uint64_t)(x10) >= (uint64_t)(2)) {
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffffe) << 5)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffffe));
            x12 = (int64_t)((x8 + 32));
            x13 = (int64_t)((arg1 & 0xfffffffffffffffe));
            do {
                *(int32_t*)((char*)(x12) - 0x20) = 0;
                *(int32_t*)(x12) = 0;
                *(int64_t*)((char*)(x12) - 0x18) = 0;
                *(int64_t*)((char*)(x12) + 0x8) = 0;
                *(int64_t*)((char*)(x12) - 0x8) = 0;
                *(int64_t*)((char*)(x12) + 0x18) = 0;
                x12 = (int64_t)((x12 + 64));
                x13 = (int64_t)((x13 - 2));
            } while (x13 != 0);
            if (x11 == arg1) goto loc_163692c;
        }
        do {
            *(int32_t*)(x9) = 0;
            *(int64_t*)((char*)(x9) + 0x8) = 0;
            *(int64_t*)((char*)(x9) + 0x18) = 0;
            x9 = (int64_t)((x9 + 32));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        loc_163692c:
        x20 = (int64_t)((x8 + (arg1 << 5)));
        x24 = (int64_t)((x23 + (x24 << 5)));
        if (x22 >= 1) {
            memcpy@plt(x23, x21, x22);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        goto loc_1636974;
        loc_163698c:
        x23 = 0;
        goto loc_16368c0;
        loc_1636994:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1636780..0x16369b0: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x248b4f0) ---
    //   [0] 0x1072444  own implementation (rendered above); introduced by IDataPersistor; deleting destructor (calls operator delete)
    //   [1] 0x1072468  own implementation (rendered above); introduced by IDataPersistor; deleting destructor (calls operator delete)
    //   [2] 0x1071ed0  own implementation (rendered above); introduced by IDataPersistor
    //   [3] 0x1071f04  own implementation (rendered above); introduced by IDataPersistor
    //   [4] 0x1071f10  own implementation (rendered above); introduced by IDataPersistor
    //   [5] 0x1071f58  own implementation (rendered above); introduced by IDataPersistor
    //   [6] 0x1071fe4  own implementation (rendered above); introduced by IDataPersistor
    //   [7] 0x1071f50  own implementation (rendered above); introduced by IDataPersistor
    //   [8] 0x1071f68  own implementation (rendered above); introduced by OnlineDataPersistor
    //   [9] 0x1071ff0  own implementation (rendered above); introduced by OnlineDataPersistor
};
