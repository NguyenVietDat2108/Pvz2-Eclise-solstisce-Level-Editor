// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieEightiesPunk | VTable: 0x23ed678 (210 virtual slots) | type_info 0x23edd40
// C++ name: ZombieEightiesPunk
// Inheritance (RTTI primary bases): ZombieEightiesPunk -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23edd18 (offset_to_top -16, 4 slots): 0xc04c30, 0xc04c38, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieEightiesPunk : public Zombie {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint8_t u8_448; // +0x448
    int32_t i32_44c; // +0x44c
    uint8_t u8_450; // +0x450

    // vtable[0] @ 0xb374bc (104 bytes, 26 instructions)
    // strings: ["ZombieEightiesPunk"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b5d8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257b5d8) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombieEightiesPunk", call_1_2, g_data_0xb37524);
            sub_b3757c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b5d8));
        }
        return x0;
        // 0xb374bc..0xb37524: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb3790c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb3790c..0xb37914: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc04c0c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc04c0c..0xc04c30: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xb37bfc (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = Zombie_vfunc_49_0xc3d1f0(this);
        this->u8_450 = 0;
        return call_0_1;
        // 0xb37bfc..0xb37c20: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[64] @ 0xb37f50 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_448 = 1;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        *(uint8_t*)((char*)(props_0_1) + 0x298) = 1;
        return sub_c4fdc8(this);
        // 0xb37f50..0xb37f80: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[65] @ 0xb37f8c (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_65(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_448 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        *(uint8_t*)((char*)(props_0_1) + 0x298) = 0;
        return sub_c4fdc8(this);
        // 0xb37f8c..0xb37fb8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[66] @ 0xb37fc0 (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_b38074();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x238))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((x0 + 568)) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)((x0 + 568));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x240));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_b3806c;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x248));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_b38048;
                goto loc_b38058;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_b38048:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_b38058:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_b3806c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xb37fc0..0xb38074: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[121] @ 0xb38994 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_121(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_450)) != 0) {
            return Zombie_vfunc_121_0xc502cc();
        }
        return sub_b37c84();
        // 0xb38994..0xb389a4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[124] @ 0xb37c74 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_448)) != 0) {
            return sub_b37c84();
        }
        return Zombie_vfunc_124_0xc506b4();
        // 0xb37c74..0xb37c84: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[127] @ 0xb37d24 (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_127(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x20 = 0;
        if (((int32_t)(this->u8_448)) != 0) {
            auto vcall_1_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
            auto call_1_2 = sub_b37da0(this, vcall_1_1);
            x20 = (int64_t)(vcall_1_1);
            if (((call_1_2) & 1) != 0) {
                x1 = 16;
            } else {
                auto call_3_1 = sub_b37e84(this, x20);
                if (((call_3_1) & 1) == 0) goto loc_b37d90;
                x1 = 17;
            }
            return sub_c3d428(this, x1, 0);
        }
        loc_b37d90:
        return Zombie_vfunc_127_0xc5082c(this);
        // 0xb37d24..0xb37da0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[168] @ 0xb37c20 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_168(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = Zombie_vfunc_168_0xc3d644(this);
        this->u8_450 = 1;
        return call_0_1;
        // 0xb37c20..0xb37c48: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[169] @ 0xb37bf0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_448 = 0;
        this->i32_44c = 0;
        return;
        // 0xb37bf0..0xb37bfc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[179] @ 0xb37c48 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_179(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_65() /* ZombieEightiesPunk::vfunc_65 */;
        return Zombie_vfunc_179_0xc484b4(this);
        // 0xb37c48..0xb37c74: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[204] @ 0xb3861c (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_b38074(this);
        this->f32_44c = (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(call_2_1) + 0x250));
        auto call_2_2 = sub_c3e43c(this, 3);
        x0 = (int64_t)(call_2_2);
        if (((x0) & 1) != 0) {
            return x0;
        }
        auto vcall_4_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
        sub_b38254(this, vcall_4_1);
        return sub_b38454(this, vcall_4_1);
        // 0xb3861c..0xb386e4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[205] @ 0xb386e4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_62() /* Zombie::vfunc_62 */;
        // 0xb386e4..0xb386f0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[206] @ 0xb386f0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb386f0..0xb386f4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[207] @ 0xb386f4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_207(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb386f4..0xb386f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[208] @ 0xb386f8 (664 bytes, 166 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
        auto call_0_2 = sub_b37da0(this, vcall_0_1);
        x20 = (int64_t)(vcall_0_1);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_c3d428(this, 16, 0);
            x0 = (int64_t)(call_1_1);
        } else {
            auto call_2_1 = sub_b37e84(this, x20);
            if (((call_2_1) & 1) != 0) {
                auto call_3_1 = sub_b38074(this);
                auto call_3_2 = sub_c40cb8(this);
                x21 = (int64_t)(call_3_2);
                s8 = (float)(*(float*)((char*)(call_3_1) + 0x258));
                if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x21) + 0x50)))) != 0) {
                    x21->vfunc_3();
                    *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x50)) = 0;
                }
                int64_t prev_x21_5 = x21;
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s8 = (float)((s8 * *(float*)((char*)(prev_x21_5) + 0x3c)));
                if (x21 == 0) {
                    auto call_6_1 = operator_new@plt(104);
                    memset@plt(call_6_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_6_1;
                    *(int64_t*)(call_6_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_6_1);
                }
                auto vcall_7_1 = this->vfunc_193((s8 * *(float*)((char*)(x21) + 0x28)), 0.0f) /* Zombie::vfunc_193 */;
                *(float*)(&local_10) = fmaxf((s8 * *(float*)((char*)(x21) + 0x28)), 0.0f);
                memset@plt(((char*)(&local_8) + 24), 0, 100, /* sret_x8= */ &local_8);
                sub_c50cec(this, x20, &local_8, 0);
                if (this == 0) goto loc_b38894;
                x8 = (int64_t)(local_70);
                if (x8 == this) goto loc_b38888;
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_68);
                goto loc_b3888c;
            }
            auto vcall_14_1 = this->vfunc_62() /* Zombie::vfunc_62 */;
            x0 = (int64_t)(vcall_14_1);
        }
        loc_b388c4:
        return x0;
        loc_b38888:
        x0 = (int64_t)(this);
        loc_b3888c:
        operator_delete@plt(x0);
        loc_b38894:
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            auto call_22_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_22_1);
        }
        goto loc_b388c4;
        // 0xb386f8..0xb38990: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 41 basic blocks (1 unwind)
    }

    // vtable[209] @ 0xb38990 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_209(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb38990..0xb38994: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9e83f4 (232 bytes, 58 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e83f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x21 = 0, x22 = 0;
        *(int64_t*)(arg0) = arg1;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x2);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9e84b4;
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_9e848c;
                goto loc_9e849c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x21;
            *(int64_t*)((char*)(arg0) + 0x30) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_9e848c:
            auto call_7_1 = memcpy@plt(x19, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_9e849c:
            *(uint8_t*)((char*)(x19) + x21) = 0;
        }
        return x0;
        loc_9e84b4:
        throw_length_error_0x5ac64c(arg0);
        // 0x9e83f4..0x9e84dc: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x9e84dc (76 bytes, 19 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e84dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (arg0 != 0) {
            auto call_1_1 = sub_1271eac(arg0);
            if (((call_1_1) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) goto loc_9e8518;
            }
        }
        x8 = 0;
        loc_9e8508: // loop header
        return (((int32_t)x8) & 1);
        loc_9e8518:
        auto call_5_1 = sub_1279f70(arg0);
        x8 = (int64_t)((((int32_t)(call_5_1)) ^ 1));
        goto loc_9e8508;
        // 0x9e84dc..0x9e8528: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x9e8f44 (464 bytes, 116 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8f44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x88));
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x90));
                if (x21 != x24) {
                    x25 = 0;
                    do {
                        x22 = (int64_t)RtWeakPtr_Resolve(x21);
                        x0 = (int64_t)(call_16_1);
                        x21 = (int64_t)((x21 + 8));
                        x25 = (int64_t)((((int32_t)x25) | ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x22) + 0x148))) != 0)))));
                    } while (x24 != x21);
                    if ((((int32_t)x25) & 1) != 0) goto loc_9e90bc;
                }
                auto call_18_1 = sub_9e92f0(arg0, arg1);
                x0 = (int64_t)(call_18_1);
            }
        }
        loc_9e90bc:
        return x0;
        // 0x9e8f44..0x9e9114: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x9e92f0 (2104 bytes, 526 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e92f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg0);
        x24 = (int64_t)(__tp_idr_el0());
        if (x20 != 0) {
            auto call_1_1 = sub_c36fe4();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) == 0) goto loc_9e9360;
            x20 = (int64_t)(*(int64_t*)(arg0));
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) != 0) {
            loc_9e9358: // loop header
            x22 = 1;
        } else {
            loc_9e936c:
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, arg1);
            auto call_6_3 = sub_9e8cd8(arg0, &local_48, *(int32_t*)((char*)(arg1) + 0x8), *(int32_t*)((char*)(arg1) + 0xc));
            RtWeakPtr_Reset_0x14d9154(&local_48);
            x22 = (int64_t)(((int32_t)(call_6_3)));
        }
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_9e9b28(&local_30, (x23 + 136));
        if (x23 != x24) {
            local_8 = (int64_t)((arg0 + 32));
            do {
                x25 = (int64_t)RtWeakPtr_Resolve(x23);
                auto call_17_2 = sub_9e8e04(call_17_1, x26, *(int32_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_17_2);
                if ((((int32_t)((((int32_t)x22) | ((int32_t)(x0))))) & 1) != 0) {
                    float fv18_1 = *(float*)((((((int32_t)((((int32_t)x22) | (~((int32_t)x0))))) & 1) != 0) ? g_data_0x25130a8 : g_data_0x25130a0));
                    float fv18_2 = *(float*)((((((int32_t)((((int32_t)x22) | (~((int32_t)x0))))) & 1) != 0) ? g_data_0x25130ac : g_data_0x2576200));
                    x25 = (int64_t)((((((int32_t)((((int32_t)x22) | (~((int32_t)x0))))) & 1) != 0) ? 2 : (2 + 1)));
                    s8 = (float)(fv18_2);
                    s9 = (float)(fv18_1);
                    if ((((int32_t)x22) & 1) != 0) {
                        x27 = (int64_t)RtWeakPtr_Resolve(x23);
                        auto call_23_2 = sub_12797b8(x27, x20, *(int32_t*)((char*)(arg1) + 0x8));
                        if (((call_23_2) & 1) != 0) goto loc_9e96dc;
                    }
                    sub_9e8528(*(int32_t*)((char*)(arg1) + 0x8), x26);
                    x27 = (int64_t)(call_24_2);
                    x26 = (int64_t)RtWeakPtr_Resolve(x23);
                    auto call_28_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_28_2, x23, /* sret_x8= */ &local_50);
                    auto call_28_4 = RtWeakPtr_IsNull_0x14d926c(&local_50);
                    int64_t prev_x27_28 = x27;
                    x27 = (int64_t)(call_28_2);
                    x28 = (int64_t)(*(int32_t*)((char*)(prev_x27_28) + 0xb8));
                    if (((call_28_4) & 1) == 0) {
                        auto call_29_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
                        auto call_29_2 = RtObjectIdMgr_GetTable_0x14f31a4(x27, ((int32_t)(call_29_1)));
                        x0 = (int64_t)(call_29_2);
                        if (x0 != 0) {
                            auto call_30_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                            x27 = (int64_t)(call_30_1);
                            goto loc_9e95ec;
                        }
                    }
                    x27 = 0;
                    loc_9e95ec:
                    RtWeakPtr_Reset_0x14d9154(&local_50);
                    *(int32_t*)((char*)(x27) + 0xa0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x27) + 0xa0))) | 4)));
                    x27 = (int64_t)RtWeakPtr_Resolve(x23);
                    local_28 = (int64_t)(((int32_t)x26));
                    sub_1271b1c(x27, &local_28, ((int32_t)x25), d9, d8);
                    x25 = (int64_t)RtWeakPtr_Resolve(x23);
                    sub_10b0608(x25, local_8, 0.0f);
                }
                loc_9e96dc:
                x23 = (int64_t)((x23 + 8));
            } while (x24 != x23);
        }
        if (x20 != 0) {
            auto call_43_1 = sub_c3e204(x20);
            x22 = (int64_t)(((int32_t)(call_43_1)));
        } else {
            x22 = 0;
        }
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        x0 = (int64_t)(call_49_1);
        if ((((int32_t)((((int32_t)x22) | ((int32_t)((*(int64_t*)((char*)(x23) + 0x88) == *(int64_t*)((char*)(x23) + 0x90))))))) & 1) != 0) {
            loc_9e976c: // loop header
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg1);
            auto call_51_3 = sub_9e9c28(arg0, &local_20, *(int32_t*)((char*)(arg1) + 0x8), *(int32_t*)((char*)(arg1) + 0xc));
            auto call_51_4 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_51_4);
            x22 = (int64_t)(((int32_t)(call_51_3)));
            if (arg0 != x25) {
                goto loc_9e9834;
            }
        }
        if (x21 != 0) {
            if (x19 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x21 != x19);
                x0 = (int64_t)(local_30);
                goto loc_9e97f0;
            }
            x0 = (int64_t)(x21);
            loc_9e97f0:
            auto call_58_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_58_1);
        }
        return x0;
        loc_9e9360:
        x20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) != 0) goto loc_9e9358;
        goto loc_9e936c;
        loc_9e982c: // loop header
        x23 = 1;
        loc_9e992c:
        x24 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_79_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_79_2, x21, /* sret_x8= */ &local_50);
        auto call_79_4 = RtWeakPtr_IsNull_0x14d926c(&local_50);
        int64_t prev_x24_79 = x24;
        x24 = (int64_t)(call_79_2);
        x28 = (int64_t)(*(int32_t*)((char*)(prev_x24_79) + 0xb8));
        if (((call_79_4) & 1) == 0) {
            auto call_80_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_80_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_80_1)));
            x0 = (int64_t)(call_80_2);
            if (x0 != 0) {
                auto call_81_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                x24 = (int64_t)(call_81_1);
                goto loc_9e99d8;
            }
        }
        x24 = 0;
        loc_9e99d8:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        local_18 = (int64_t)(((int32_t)x22));
        auto call_83_2 = sub_1271b1c(x24, &local_18, ((int32_t)x23), *(float*)((char*)(x26) + 0xa0), d8);
        x0 = (int64_t)(call_83_2);
        loc_9e99fc:
        x21 = (int64_t)((x21 + 8));
        if (x25 != x21) goto loc_9e9834;
        goto loc_9e976c;
        loc_9e9834: // loop header
        x23 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_66_2 = sub_12797a8(x23, x20);
        x0 = (int64_t)(call_66_2);
        if (((x0) & 1) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x11))) == 0) {
                s8 = (float)(*(float*)(&g_data_0x2576200));
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                auto v72_2 = (((((int32_t)(*(int32_t*)((char*)(x23) + 0xbc))) - ((int32_t)x22)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0xbc))) - ((int32_t)x22)))) : (-((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0xbc))) - ((int32_t)x22))))));
                if (((int32_t)(v72_2)) <= 1) {
                    if (((int32_t)(*(int32_t*)((char*)(x19) + 0xc))) < 2) goto loc_9e982c;
                }
            }
            x23 = 0;
            s8 = (float)(*(float*)((char*)(x27) + 0xa4));
            goto loc_9e992c;
        }
        goto loc_9e99fc;
        // 0x9e92f0..0x9e9b28: 526 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 130 basic blocks (31 unwind)
    }

    // helper @ 0xb36df8 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b36df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ZombieEightiesPunkProps") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieEightiesPunkProps");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb37018, 648, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb36df8..0xb36ed8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb3757c (912 bytes, 228 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b3757c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "ZombieEightiesPunk";
                x0->vfunc_5(&sso_28, g_data_0xb37914, 1112, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)(call_5_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            x19 = (int64_t)(call_5_1);
        }
        x22 = (int64_t)(&local_28);
        if (*(int64_t*)(&g_data_0x257b5d8) == 0) {
            auto call_7_1 = sub_163a068();
            *(int64_t*)((char*)(x23) + 0x5d8) = call_7_1;
            auto call_7_2 = sub_c36fe4();
            call_7_1->vfunc_8("ZombieEightiesPunk", call_7_2, g_data_0xb37524);
            sub_b3757c();
        }
        auto call_8_1 = sub_ac745c(x19);
        local_10 = 0;
        local_10 = 24;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        local_28 = 16;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        std::string sso_10 = "ZS_PUNK_Push";
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 12);
        sub_ac7638(call_8_1, 16, &local_28);
        x19 = (int64_t)(call_8_1);
        x25 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        x26 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        auto call_12_1 = operator_new@plt(32);
        *(__int128*)((char*)(call_12_1) + 0xa) = *(__int128*)((char*)("ZS_PUNK_Kick_Damage_Target") + 0xa);
        local_28 = 17;
        *(__int128*)(call_12_1) = *(__int128*)("ZS_PUNK_Kick_Damage_Target");
        *(uint8_t*)((char*)(call_12_1) + 0x1a) = 0;
        local_48 = 0;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_12_1, 26, /* sret_x8= */ &local_28);
        sub_ac7638(x19, 17, &local_28);
        x20 = (int64_t)(call_12_1);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        auto call_14_1 = operator_delete@plt(x20);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0xb3757c..0xb3790c: 228 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0xb37c84 (160 bytes, 40 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b37c84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        auto vcall_0_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
        auto call_0_2 = sub_b37da0(this, vcall_0_1);
        x20 = (int64_t)(vcall_0_1);
        if (((call_0_2) & 1) != 0) {
            x1 = 16;
        } else {
            auto call_2_1 = sub_b37e84(this, x20);
            if (((call_2_1) & 1) != 0) {
                x1 = 17;
            } else {
                if (x20 == 0) goto loc_b37cf0;
                x1 = 2;
            }
        }
        return sub_c3d428(this, x1, 0);
        loc_b37cf0:
        auto call_7_1 = sub_c3e43c(this, 1);
        x0 = (int64_t)(call_7_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return this->vfunc_62() /* Zombie::vfunc_62 */;
        // 0xb37c84..0xb37d24: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xb37da0 (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b37da0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            auto call_1_1 = sub_133566c();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x21 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        } else {
            x21 = 0;
        }
        auto call_3_1 = sub_c3e43c(this, 3);
        x0 = 0;
        x8 = (int64_t)(((int32_t)(call_3_1)));
        if (x21 != 0) {
            if (arg1 != 0) {
                if ((((int32_t)x8) & 1) == 0) {
                    auto call_6_1 = sub_b38074(this);
                    auto call_6_2 = sub_1337970(x21, (call_6_1 + 608));
                    if (((call_6_2) & 1) == 0) {
                        if (((int32_t)(this->u8_448)) != 0) {
                            x20 = (int64_t)TimeMgr::GetInstance();
                            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_44c); // 0xb37e64
                            x0 = (int64_t)((((TimeMgr*)(x20))->m_curTime >= this->f32_44c));
                            goto loc_b37e74;
                        }
                    }
                    x0 = 0;
                }
            }
        }
        loc_b37e74:
        return x0;
        // 0xb37da0..0xb37e84: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xb37e84 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b37e84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        if (arg1 != 0) {
            auto call_1_1 = sub_8051ec();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            auto call_1_3 = sub_133566c();
            auto vcall_1_4 = arg1->vfunc_4(call_1_3);
            x21 = (int64_t)(((((vcall_1_4) & 1) != 0) ? arg1 : 0));
            x22 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        } else {
            x21 = 0;
            x22 = 0;
        }
        auto call_3_1 = sub_c3e43c(this, 3);
        if (((call_3_1) & 1) != 0) {
            loc_b37efc: // loop header
            x0 = 0;
        } else {
            x0 = 0;
            if (arg1 != 0) {
                if (((int32_t)(this->u8_448)) != 0) {
                    if (x22 == 0) goto loc_b37f2c;
                    x0 = 1;
                }
            }
        }
        return x0;
        loc_b37f2c:
        if (x21 == 0) goto loc_b37efc;
        auto call_11_1 = sub_b38074(this);
        return sub_1337970(x21, (call_11_1 + 608));
        // 0xb37e84..0xb37f50: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xb38074 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b38074(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieEightiesPunkProps>((void*)(x19));
        }
        return x19;
        // 0xb38074..0xb381d0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xb38254 (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b38254(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_60 = (int64_t)(call_0_1);
        *(int32_t*)((char*)(call_0_1) + 0x20) = 0x676e696c;
        *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("Play_Zomb_Future_Football_Mvmt_Fling");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_Future_Football_Mvmt_Fling") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 0;
        sub_9e83f4(&local_18, this, &local_50);
        x19 = (int64_t)(arg1);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (arg1 != 0) {
            auto call_3_1 = sub_133566c();
            auto vcall_3_2 = arg1->vfunc_4(call_3_1);
            if (((vcall_3_2) & 1) != 0) {
                auto call_4_1 = sub_13388a8(arg1, 0);
                if (((call_4_1) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                    RtWeakPtr_InitNull_0x14d90dc(&local_50);
                    local_60 = 0;
                    RtWeakPtr_CopyAssign_0x14d920c(&local_50, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    sub_9e8f44(&local_18, &local_50);
                    RtWeakPtr_Reset_0x14d9154(&local_50);
                }
            }
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            auto call_9_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xb38254..0xb38454: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (5 unwind)
    }

    // helper @ 0xb38454 (456 bytes, 114 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b38454(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this);
        if (arg1 != 0) {
            auto call_1_1 = sub_c36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                local_8 = 0;
                local_10 = 0;
                memset@plt(((char*)(&local_8) + 16), 0, 108, /* sret_x8= */ &local_8);
                auto call_2_2 = sub_b38074(this);
                local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_2_2) + 0x254))));
                arg1->vfunc_35(&local_8);
                if (arg1 != 0) {
                    x8 = (int64_t)(local_70);
                    if (x8 != arg1) {
                        x20 = (int64_t)(x8);
                        do {
                            x20 = (int64_t)((x20 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x20);
                        } while (arg1 != x8);
                        x0 = (int64_t)(local_68);
                        goto loc_b38520;
                    }
                    x0 = (int64_t)(arg1);
                    loc_b38520:
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_50);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_38);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_20);
                if (x0 != 0) {
                    auto call_16_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_16_1);
                }
            }
        }
        return x0;
        // 0xb38454..0xb3861c: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // helper @ 0xc4fdc8 (100 bytes, 25 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4fdc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(int32_t*)((char*)(x0) + 0xb0))) & (1ULL << 31)) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x130) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x120) == 0) goto loc_c4fdfc;
            }
            auto vcall_3_1 = ((RtObject*)((arg0 + 280)))->vfunc_40();
            x0 = (int64_t)(vcall_3_1);
            loc_c4fdfc:
            if (*(int64_t*)((char*)(arg0) + 0xd0) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0xc0) == 0) {
                    loc_c4fe1c:
                    *(int64_t*)((char*)(arg0) + 0x160) = 0;
                    return x0;
                }
            }
            auto vcall_6_1 = ((RtObject*)((arg0 + 184)))->vfunc_28(*(int32_t*)((char*)(arg0) + 0xb0));
            x0 = (int64_t)(vcall_6_1);
        }
        goto loc_c4fe1c;
        // 0xc4fdc8..0xc4fe2c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xc50cec (372 bytes, 93 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c50cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg3)));
        if (arg1 != 0) {
            Zombie* cast_vcall_3_1 = rt_dynamic_cast<Zombie>((void*)(arg1));
            auto call_3_2 = sub_133566c();
            auto vcall_3_3 = arg1->vfunc_4(call_3_2);
            auto call_3_4 = sub_8051ec();
            auto vcall_3_5 = arg1->vfunc_4(call_3_4);
            x0 = (int64_t)(vcall_3_5);
            x23 = (int64_t)(((((vcall_3_3) & 1) != 0) ? arg1 : 0));
            x24 = (int64_t)(((((vcall_3_5) & 1) != 0) ? arg1 : 0));
            if ((((int32_t)(((int32_t)(vcall_3_1)))) & 1) != 0) {
                return sub_c511cc(arg0, arg1, arg2);
            }
            if (x24 != 0) {
                auto vcall_6_1 = x24->vfunc_51();
                x0 = (int64_t)(vcall_6_1);
                if (((x0) & 1) == 0) {
                    loc_c50e48:
                    return x0;
                }
                return x24->vfunc_35(arg2);
            }
            if (x23 != 0) {
                return sub_c513f8(arg0, x23, arg2, ((int32_t)x20));
            }
        }
        goto loc_c50e48;
        // 0xc50cec..0xc50e60: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc511cc (472 bytes, 118 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c511cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        sub_7ca164(&local_8, arg2);
        auto vcall_0_2 = arg0->vfunc_193();
        if ((((int32_t)(vcall_0_2)) & (1ULL << 19)) == 0) {
            s8 = (float)(1.0f);
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) != 0) goto loc_c51238;
            goto loc_c51244;
        }
        auto call_3_1 = sub_93b624();
        s8 = (float)(*(float*)((char*)(call_3_1) + 0x8c));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) != 0) {
            loc_c51238:
            auto call_4_1 = sub_93b624();
            s8 = (float)((s8 * *(float*)((char*)(call_4_1) + 0x90)));
        }
        loc_c51244:
        *(float*)(&local_10) = (s8 * *(float*)(&local_10));
        arg1->vfunc_35(&local_8);
        if (arg1 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != arg1) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg1 != x8);
                x0 = (int64_t)(local_68);
                goto loc_c512a4;
            }
            x0 = (int64_t)(arg1);
            loc_c512a4:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xc511cc..0xc513a4: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0xc513f8 (224 bytes, 56 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c513f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_133560c((arg1 + 136), /* sret_x8= */ &local_10);
        auto call_0_2 = sub_5d8abc(&local_10);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (((call_0_2) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            sub_c514d8(arg0, &local_8, arg2, ((int32_t)x19));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x19 = (int64_t)(&local_10);
        } else {
            x19 = (int64_t)(&local_10);
        }
        auto call_3_1 = RtWeakPtr_Reset_0x14d9154(x19);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0xc513f8..0xc514d8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0xc514d8 (552 bytes, 138 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c514d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x23 = (int64_t)(call_2_1);
                goto loc_c51558;
            }
        }
        x23 = 0;
        loc_c51558:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_1271eac(x23);
        x0 = (int64_t)(call_4_2);
        if (((x0) & 1) == 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto vcall_9_2 = x23->vfunc_35(arg2);
            x0 = (int64_t)(vcall_9_2);
            if (((int32_t)x21) == 1) {
                auto call_10_1 = sub_5d8abc(arg1);
                if (((call_10_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0xa4), 0.0f); // 0xc51640
                    x0 = (int64_t)(call_15_1);
                    if (*(float*)((char*)(x20) + 0xa4) > 0.0f) goto loc_c51690;
                }
                std::string sso_0 = "Play_Gulp";
                auto call_16_1 = sub_10b0608(arg0, sp, 0.0f);
                x0 = (int64_t)(call_16_1);
            }
        }
        loc_c51690:
        return x0;
        // 0xc514d8..0xc51700: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0x1274888 (120 bytes, 30 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & (1ULL << 2)) == 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                    ((RtObject*)((arg0 + 400)))->vfunc_3();
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                }
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) == 0) goto loc_12748e8;
            }
        }
        return 0;
        loc_12748e8:
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_61();
        // 0x1274888..0x1274900: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1274900 (16 bytes, 4 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_62();
        // 0x1274900..0x1274910: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x133560c (96 bytes, 24 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133560c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)((char*)(arg0) + 0x8) == x20) {
            return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_2_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        return call_2_2;
        // 0x133560c..0x133566c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1337970 (404 bytes, 101 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1337970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_8 = 0;
        sub_9e9b28(&local_8, (arg0 + 136));
        x20 = (int64_t)(arg1);
        if (x19 != x24) {
            x23 = 0;
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_6_2 = sub_1364888(arg1, x21);
                x19 = (int64_t)((x19 + 8));
                x23 = (int64_t)((((int32_t)x23) | ((int32_t)(call_6_2))));
            } while (x24 != x19);
            if (x19 != 0) goto loc_1337a3c;
            goto loc_1337a70;
        }
        x23 = 0;
        if (x19 != 0) {
            loc_1337a3c:
            if (arg1 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_8);
                goto loc_1337a68;
            }
            x0 = (int64_t)(x19);
            loc_1337a68:
            operator_delete@plt(x0);
        }
        loc_1337a70:
        return (((int32_t)x23) & 1);
        // 0x1337970..0x1337b04: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x13388a8 (576 bytes, 144 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13388a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x23 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x23) {
            loc_13388dc: // loop header
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            auto call_5_2 = sub_9e84dc(x21);
            if (((call_5_2) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_10_2 = sub_1274888(x21);
                if (((call_10_2) & 1) != 0) {
                    if (arg1 != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x19);
                        auto call_16_2 = sub_1274900(x21, arg1);
                        if (((call_16_2) & 1) == 0) goto loc_1338a88;
                        x21 = (int64_t)RtWeakPtr_Resolve(x19);
                        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x24));
                        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
                        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                            if ((((int32_t)x8) & 1) != 0) goto loc_1338a74;
                        }
                        x0 = 0;
                        if ((((int32_t)x9) & 1) == 0) goto loc_1338a8c;
                        if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_1338a8c;
                    }
                    loc_1338a74:
                    x19 = (int64_t)((x19 + 8));
                    if (x23 != x19) goto loc_13388dc;
                    x0 = 1;
                    goto loc_1338a8c;
                }
            }
        }
        loc_1338a88:
        x0 = 0;
        loc_1338a8c:
        return x0;
        // 0x13388a8..0x1338ae8: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
    }

    // helper @ 0x1364888 (444 bytes, 111 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1364888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_13649c8;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_13649bc;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_13649c8;
                    }
                    if (x20 == 0) goto loc_13649c8;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_13649c8;
                }
                loc_13649bc:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_13649c8:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1364888..0x1364a44: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (210 slots of 0x23ed678) ---
    //   [0] 0xb374bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb3790c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc3b2b0  inherited, implemented by Zombie; introduced by Sexy::RtObject
    //   [3] 0xc04c0c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xc3c6d8  inherited, implemented by Zombie; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc3d1ec  inherited, implemented by Zombie; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xc3c288  inherited, implemented by Zombie; introduced by GameObject
    //   [12] 0xc40854  inherited, implemented by Zombie; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xc4f718  inherited, implemented by Zombie; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0xc4f624  inherited, implemented by Zombie; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0xc4d9ac  inherited, implemented by Zombie; introduced by RealObject
    //   [21] 0xc4d594  inherited, implemented by Zombie; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0xc41374  inherited, implemented by Zombie; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xc4e098  inherited, implemented by Zombie; introduced by RealObject
    //   [28] 0xc4f814  inherited, implemented by Zombie; introduced by RealObject
    //   [29] 0xc3d7a0  inherited, implemented by Zombie; introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0xc56e18  inherited, implemented by Zombie; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0xc49830  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [34] 0xc4c714  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [35] 0xc43b90  inherited, implemented by Zombie; introduced by BoardEntity
    //   [36] 0xc46b90  inherited, implemented by Zombie; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0xc4779c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0xc4d804  inherited, implemented by Zombie; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0xbfe40c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0xbfe414  inherited, implemented by Zombie; introduced by BoardEntity
    //   [49] 0xb37bfc  own implementation (rendered above); introduced by BoardEntity
    //   [50] 0xc40e28  inherited, implemented by Zombie; introduced by Zombie
    //   [51] 0xbfe4d0  inherited, implemented by Zombie; introduced by Zombie
    //   [52] 0xbfe4d8  inherited, implemented by Zombie; introduced by Zombie
    //   [53] 0xc41108  inherited, implemented by Zombie; introduced by Zombie
    //   [54] 0xc4126c  inherited, implemented by Zombie; introduced by Zombie
    //   [55] 0xc45c8c  inherited, implemented by Zombie; introduced by Zombie
    //   [56] 0xbfe4e0  inherited, implemented by Zombie; introduced by Zombie
    //   [57] 0xc4cad4  inherited, implemented by Zombie; introduced by Zombie
    //   [58] 0xbfe4e4  inherited, implemented by Zombie; introduced by Zombie
    //   [59] 0xc4cc7c  inherited, implemented by Zombie; introduced by Zombie
    //   [60] 0xc4c744  inherited, implemented by Zombie; introduced by Zombie
    //   [61] 0xc41d18  inherited, implemented by Zombie; introduced by Zombie
    //   [62] 0xc41d24  inherited, implemented by Zombie; introduced by Zombie
    //   [63] 0xc41d30  inherited, implemented by Zombie; introduced by Zombie
    //   [64] 0xb37f50  own implementation (rendered above); introduced by Zombie
    //   [65] 0xb37f8c  own implementation (rendered above); introduced by Zombie
    //   [66] 0xb37fc0  own implementation (rendered above); introduced by Zombie
    //   [67] 0xbfe4fc  inherited, implemented by Zombie; introduced by Zombie
    //   [68] 0xc49730  inherited, implemented by Zombie; introduced by Zombie
    //   [69] 0xbfe500  inherited, implemented by Zombie; introduced by Zombie
    //   [70] 0xb41448  inherited, implemented by Zombie; introduced by Zombie
    //   [71] 0xb18758  inherited, implemented by Zombie; introduced by Zombie
    //   [72] 0xb562ec  inherited, implemented by Zombie; introduced by Zombie
    //   [73] 0xc554c0  inherited, implemented by Zombie; introduced by Zombie
    //   [74] 0xc485ac  inherited, implemented by Zombie; introduced by Zombie
    //   [75] 0xc493b4  inherited, implemented by Zombie; introduced by Zombie
    //   [76] 0xc4cec8  inherited, implemented by Zombie; introduced by Zombie
    //   [77] 0xc4ced8  inherited, implemented by Zombie; introduced by Zombie
    //   [78] 0xbfe510  inherited, implemented by Zombie; introduced by Zombie
    //   [79] 0xbfe518  inherited, implemented by Zombie; introduced by Zombie
    //   [80] 0xbfe51c  inherited, implemented by Zombie; introduced by Zombie
    //   [81] 0xc49078  inherited, implemented by Zombie; introduced by Zombie
    //   [82] 0xc490ac  inherited, implemented by Zombie; introduced by Zombie
    //   [83] 0xbfe520  inherited, implemented by Zombie; introduced by Zombie
    //   [84] 0xbfe528  inherited, implemented by Zombie; introduced by Zombie
    //   [85] 0xc56444  inherited, implemented by Zombie; introduced by Zombie
    //   [86] 0xc56470  inherited, implemented by Zombie; introduced by Zombie
    //   [87] 0xc4db44  inherited, implemented by Zombie; introduced by Zombie
    //   [88] 0xc4de78  inherited, implemented by Zombie; introduced by Zombie
    //   [89] 0xc4dfe4  inherited, implemented by Zombie; introduced by Zombie
    //   [90] 0xc4d6e0  inherited, implemented by Zombie; introduced by Zombie
    //   [91] 0xc41d10  inherited, implemented by Zombie; introduced by Zombie
    //   [92] 0xc490e4  inherited, implemented by Zombie; introduced by Zombie
    //   [93] 0xc5677c  inherited, implemented by Zombie; introduced by Zombie
    //   [94] 0xc567cc  inherited, implemented by Zombie; introduced by Zombie
    //   [95] 0xbfc95c  inherited, implemented by Zombie; introduced by Zombie
    //   [96] 0xc56908  inherited, implemented by Zombie; introduced by Zombie
    //   [97] 0xc4d2ec  inherited, implemented by Zombie; introduced by Zombie
    //   [98] 0xc4d684  inherited, implemented by Zombie; introduced by Zombie
    //   [99] 0xbfe530  inherited, implemented by Zombie; introduced by Zombie
    //   [100] 0xbfe538  inherited, implemented by Zombie; introduced by Zombie
    //   [101] 0xbfe540  inherited, implemented by Zombie; introduced by Zombie
    //   [102] 0xbfe548  inherited, implemented by Zombie; introduced by Zombie
    //   [103] 0xc4146c  inherited, implemented by Zombie; introduced by Zombie
    //   [104] 0xbfe550  inherited, implemented by Zombie; introduced by Zombie
    //   [105] 0xbfe558  inherited, implemented by Zombie; introduced by Zombie
    //   [106] 0xbfe64c  inherited, implemented by Zombie; introduced by Zombie
    //   [107] 0xc56f2c  inherited, implemented by Zombie; introduced by Zombie
    //   [108] 0xc41910  inherited, implemented by Zombie; introduced by Zombie
    //   [109] 0xbfe654  inherited, implemented by Zombie; introduced by Zombie
    //   [110] 0xbfe65c  inherited, implemented by Zombie; introduced by Zombie
    //   [111] 0xbfe664  inherited, implemented by Zombie; introduced by Zombie
    //   [112] 0xbfe668  inherited, implemented by Zombie; introduced by Zombie
    //   [113] 0xbfe66c  inherited, implemented by Zombie; introduced by Zombie
    //   [114] 0xbfe670  inherited, implemented by Zombie; introduced by Zombie
    //   [115] 0xbf3e04  inherited, implemented by Zombie; introduced by Zombie
    //   [116] 0xbfe678  inherited, implemented by Zombie; introduced by Zombie
    //   [117] 0xbfe680  inherited, implemented by Zombie; introduced by Zombie
    //   [118] 0xac57c4  inherited, implemented by Zombie; introduced by Zombie
    //   [119] 0xbfe688  inherited, implemented by Zombie; introduced by Zombie
    //   [120] 0xc4ff48  inherited, implemented by Zombie; introduced by Zombie
    //   [121] 0xb38994  own implementation (rendered above); introduced by Zombie
    //   [122] 0xc50320  inherited, implemented by Zombie; introduced by Zombie
    //   [123] 0xc50324  inherited, implemented by Zombie; introduced by Zombie
    //   [124] 0xb37c74  own implementation (rendered above); introduced by Zombie
    //   [125] 0xc50714  inherited, implemented by Zombie; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xb37d24  own implementation (rendered above); introduced by Zombie
    //   [128] 0xc51700  inherited, implemented by Zombie; introduced by Zombie
    //   [129] 0xc51704  inherited, implemented by Zombie; introduced by Zombie
    //   [130] 0xc51930  inherited, implemented by Zombie; introduced by Zombie
    //   [131] 0xc51970  inherited, implemented by Zombie; introduced by Zombie
    //   [132] 0xc51980  inherited, implemented by Zombie; introduced by Zombie
    //   [133] 0xc51be4  inherited, implemented by Zombie; introduced by Zombie
    //   [134] 0xc51d10  inherited, implemented by Zombie; introduced by Zombie
    //   [135] 0xc51d14  inherited, implemented by Zombie; introduced by Zombie
    //   [136] 0xc52440  inherited, implemented by Zombie; introduced by Zombie
    //   [137] 0xc52548  inherited, implemented by Zombie; introduced by Zombie
    //   [138] 0xc5254c  inherited, implemented by Zombie; introduced by Zombie
    //   [139] 0xc52978  inherited, implemented by Zombie; introduced by Zombie
    //   [140] 0xc52a30  inherited, implemented by Zombie; introduced by Zombie
    //   [141] 0xc52a34  inherited, implemented by Zombie; introduced by Zombie
    //   [142] 0xc52b6c  inherited, implemented by Zombie; introduced by Zombie
    //   [143] 0xc52bf8  inherited, implemented by Zombie; introduced by Zombie
    //   [144] 0xc5303c  inherited, implemented by Zombie; introduced by Zombie
    //   [145] 0xc531d0  inherited, implemented by Zombie; introduced by Zombie
    //   [146] 0xc53698  inherited, implemented by Zombie; introduced by Zombie
    //   [147] 0xc56158  inherited, implemented by Zombie; introduced by Zombie
    //   [148] 0xc56260  inherited, implemented by Zombie; introduced by Zombie
    //   [149] 0xc56440  inherited, implemented by Zombie; introduced by Zombie
    //   [150] 0xc5369c  inherited, implemented by Zombie; introduced by Zombie
    //   [151] 0xc53778  inherited, implemented by Zombie; introduced by Zombie
    //   [152] 0xc53c80  inherited, implemented by Zombie; introduced by Zombie
    //   [153] 0xc53c84  inherited, implemented by Zombie; introduced by Zombie
    //   [154] 0xc53d24  inherited, implemented by Zombie; introduced by Zombie
    //   [155] 0xc53d28  inherited, implemented by Zombie; introduced by Zombie
    //   [156] 0xc5471c  inherited, implemented by Zombie; introduced by Zombie
    //   [157] 0xc54928  inherited, implemented by Zombie; introduced by Zombie
    //   [158] 0xc54a30  inherited, implemented by Zombie; introduced by Zombie
    //   [159] 0xc53d2c  inherited, implemented by Zombie; introduced by Zombie
    //   [160] 0xc54624  inherited, implemented by Zombie; introduced by Zombie
    //   [161] 0xc54700  inherited, implemented by Zombie; introduced by Zombie
    //   [162] 0xc54a70  inherited, implemented by Zombie; introduced by Zombie
    //   [163] 0xc553b8  inherited, implemented by Zombie; introduced by Zombie
    //   [164] 0xc55680  inherited, implemented by Zombie; introduced by Zombie
    //   [165] 0xc55fac  inherited, implemented by Zombie; introduced by Zombie
    //   [166] 0xc560d4  inherited, implemented by Zombie; introduced by Zombie
    //   [167] 0xc56124  inherited, implemented by Zombie; introduced by Zombie
    //   [168] 0xb37c20  own implementation (rendered above); introduced by Zombie
    //   [169] 0xb37bf0  own implementation (rendered above); introduced by Zombie
    //   [170] 0xc4fbb0  inherited, implemented by Zombie; introduced by Zombie
    //   [171] 0xb47700  inherited, implemented by Zombie; introduced by Zombie
    //   [172] 0xc51fb0  inherited, implemented by Zombie; introduced by Zombie
    //   [173] 0xc5274c  inherited, implemented by Zombie; introduced by Zombie
    //   [174] 0xbfe690  inherited, implemented by Zombie; introduced by Zombie
    //   [175] 0xbfe694  inherited, implemented by Zombie; introduced by Zombie
    //   [176] 0xc52b68  inherited, implemented by Zombie; introduced by Zombie
    //   [177] 0xbfe698  inherited, implemented by Zombie; introduced by Zombie
    //   [178] 0xbfe69c  inherited, implemented by Zombie; introduced by Zombie
    //   [179] 0xb37c48  own implementation (rendered above); introduced by Zombie
    //   [180] 0xc3e6e4  inherited, implemented by Zombie; introduced by Zombie
    //   [181] 0xc4ccbc  inherited, implemented by Zombie; introduced by Zombie
    //   [182] 0xc40e18  inherited, implemented by Zombie; introduced by Zombie
    //   [183] 0xbfe6a0  inherited, implemented by Zombie; introduced by Zombie
    //   [184] 0xb691c0  inherited, implemented by Zombie; introduced by Zombie
    //   [185] 0xaead0c  inherited, implemented by Zombie; introduced by Zombie
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xbbcb88  inherited, implemented by Zombie; introduced by Zombie
    //   [190] 0xbbcc78  inherited, implemented by Zombie; introduced by Zombie
    //   [191] 0xbfe6a4  inherited, implemented by Zombie; introduced by Zombie
    //   [192] 0xbfe6ac  inherited, implemented by Zombie; introduced by Zombie
    //   [193] 0xbfe6b4  inherited, implemented by Zombie; introduced by Zombie
    //   [194] 0xc40f20  inherited, implemented by Zombie; introduced by Zombie
    //   [195] 0xc41014  inherited, implemented by Zombie; introduced by Zombie
    //   [196] 0xc50e60  inherited, implemented by Zombie; introduced by Zombie
    //   [197] 0xc51a40  inherited, implemented by Zombie; introduced by Zombie
    //   [198] 0xc42e94  inherited, implemented by Zombie; introduced by Zombie
    //   [199] 0xbfe6bc  inherited, implemented by Zombie; introduced by Zombie
    //   [200] 0xbfe6c4  inherited, implemented by Zombie; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
    //   [204] 0xb3861c  own implementation (rendered above); introduced by ZombieEightiesPunk
    //   [205] 0xb386e4  own implementation (rendered above); introduced by ZombieEightiesPunk
    //   [206] 0xb386f0  own implementation (rendered above); introduced by ZombieEightiesPunk
    //   [207] 0xb386f4  own implementation (rendered above); introduced by ZombieEightiesPunk
    //   [208] 0xb386f8  own implementation (rendered above); introduced by ZombieEightiesPunk
    //   [209] 0xb38990  own implementation (rendered above); introduced by ZombieEightiesPunk
};
