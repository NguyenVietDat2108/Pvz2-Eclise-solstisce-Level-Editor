// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Base::NimbleCppSocketClientImpl | VTable: 0x24f9308 (8 virtual slots) | type_info 0x24f9590
// C++ name: EA::Nimble::Base::NimbleCppSocketClientImpl
// Inheritance (RTTI primary bases): EA::Nimble::Base::NimbleCppSocketClientImpl -> EA::Nimble::Base::NimbleCppSocketClient
// Output group: other
// All direct bases: EA::Nimble::Base::NimbleCppSocketClient@+0x0, EA::Nimble::Base::NimbleCppNetworkClientImpl@+0x8
// Secondary vtable 0x24f9358 (offset_to_top -8, 6 slots): 0x195611c, 0x1956148, 0x19561a4, 0x1956754, 0x1962d60, 0x1962d64
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Base_NimbleCppSocketClientImpl : public EA_Nimble_Base_NimbleCppSocketClient {
public:
    // Member Fields (18 RtClass / accessed offsets):
    int64_t ptr_48; // +0x48
    uint8_t u8_68; // +0x68
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78
    uint8_t u8_80; // +0x80
    int64_t ptr_90; // +0x90
    int64_t ptr_98; // +0x98
    int64_t ptr_a0; // +0xa0
    uint8_t u8_a8; // +0xa8
    uint8_t u8_a9; // +0xa9
    int64_t ptr_d0; // +0xd0
    int64_t ptr_100; // +0x100
    int64_t ptr_130; // +0x130
    int64_t ptr_160; // +0x160
    int32_t i32_170; // +0x170
    uint8_t u8_174; // +0x174
    int32_t i32_178; // +0x178
    int32_t i32_17c; // +0x17c

    // vtable[0] @ 0x1955e4c (300 bytes, 75 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_EA_Nimble_Base_NimbleCppSocketClientImpl), 1, (&vtable_EA_Nimble_Base_NimbleCppSocketClientImpl + 80));
        this->vtable = fv0_1;
        EA_Nimble_Base_NimbleCppSocketClientImpl_vfunc_5_0x195791c(this);
        sub_1955f78(this);
        x0 = (int64_t)(this->ptr_160);
        x19 = (int64_t)((this + 0x8));
        if ((this + 320) != x0) {
            if (x0 == 0) goto loc_1955eb4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1955eb0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1955eb0:
        ((auto(*)(...))(x8))(x0);
        loc_1955eb4:
        x0 = (int64_t)(this->ptr_130);
        if ((this + 272) != x0) {
            if (x0 == 0) goto loc_1955ee0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1955edc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1955edc:
        ((auto(*)(...))(x8))(x0);
        loc_1955ee0:
        x0 = (int64_t)(this->ptr_100);
        if ((this + 224) != x0) {
            if (x0 == 0) goto loc_1955f0c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1955f08;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1955f08:
        ((auto(*)(...))(x8))(x0);
        loc_1955f0c:
        x0 = (int64_t)(this->ptr_d0);
        if ((this + 176) != x0) {
            if (x0 == 0) goto loc_1955f38;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1955f34;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1955f34:
        ((auto(*)(...))(x8))(x0);
        loc_1955f38:
        if (((this->u8_80) & 1) != 0) {
            operator_delete@plt(this->ptr_90);
        }
        return EA_Nimble_Base_NimbleCppNetworkClientImpl_vfunc_0_0x194ef40(x19);
        // 0x1955e4c..0x1955f78: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1956124 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EA_Nimble_Base_NimbleCppSocketClientImpl_vfunc_0_0x1955e4c(this);
        return operator_delete@plt(this);
        // 0x1956124..0x1956148: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x195675c (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // strings: ["%s [Line %d] called...","virtual const EA::Nimble::Base::NimbleCppSocketRequest &EA::Nimble::Base::NimbleCppSocketClientImpl::getRequest()"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_6(/* sret_x8= */ sp) /* EA::Nimble::Base::NimbleCppSocketClientImpl::vfunc_6 */;
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "virtual const EA::Nimble::Base::NimbleCppSocketRequest &EA::Nimble::Base::NimbleCppSocketClientImpl::getRequest()", 104);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (this + 128);
        // 0x195675c..0x1956800: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1956800 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // strings: ["%s [Line %d] called...","virtual NimbleCppSocketClient::State EA::Nimble::Base::NimbleCppSocketClientImpl::getState()"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_6(/* sret_x8= */ sp) /* EA::Nimble::Base::NimbleCppSocketClientImpl::vfunc_6 */;
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "virtual NimbleCppSocketClient::State EA::Nimble::Base::NimbleCppSocketClientImpl::getState()", 110);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(this->i32_170);
        return x0;
        // 0x1956800..0x19568a4: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x19568a4 (988 bytes, 247 instructions)
    // strings: ["%s [Line %d] called...","virtual size_t EA::Nimble::Base::NimbleCppSocketClientImpl::sendData(const EA::Nimble::NimbleCppData &)","Sending %d bytes to connection %s","Socket disconnected","%d bytes sent on connection %s"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0;
        this->vfunc_6(/* sret_x8= */ &local_20) /* EA::Nimble::Base::NimbleCppSocketClientImpl::vfunc_6 */;
        EA_Nimble_Base_Log_write2@plt(100, &local_20, "%s [Line %d] called...", "virtual size_t EA::Nimble::Base::NimbleCppSocketClientImpl::sendData(const EA::Nimble::NimbleCppData &)", 116);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std_recursive_mutex_lock@plt((this + 32));
        this->vfunc_6(/* sret_x8= */ &local_20) /* EA::Nimble::Base::NimbleCppSocketClientImpl::vfunc_6 */;
        x19 = (int64_t)((this + 32));
        x23 = (int64_t)((this + 0x80));
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
        } else {
        }
        EA_Nimble_Base_Log_write2@plt(100, &local_20, "Sending %d bytes to connection %s");
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_18 = 0;
        x0 = (int64_t)(this->ptr_48);
        if (x0 != 0) {
            if (((int32_t)(this->i32_170)) == 2) {
                auto call_9_1 = sub_19c363c(x0, *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8), &local_18);
                if (((int32_t)(call_9_1)) == 0) goto loc_1956aac;
                if (this->ptr_160 == 0) goto loc_1956aac;
                EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_20, 1010, (this + 104));
                x0 = (int64_t)(this->ptr_160);
                if (x0 == 0) goto loc_1956b64;
                x0->vfunc_6(this, &local_20);
                local_20 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                if (arg1 == 0) goto loc_1956aac;
                x8 = (int64_t)((arg1 + 8));
                do {
                    uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_14_1 - 1);
                    x9 = (int64_t)(excl_14_1);
                } while (0 != 0);
                goto loc_1956a90;
            }
        }
        std::string sso_0 = "Socket disconnected";
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_20, 1005, sp);
        x0 = (int64_t)(this->ptr_160);
        if (x0 != 0) {
            x0->vfunc_6(this, &local_20);
            local_20 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (arg1 != 0) {
                x8 = (int64_t)((arg1 + 8));
                do {
                    uint64_t excl_21_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_21_1 - 1);
                    x9 = (int64_t)(excl_21_1);
                } while (0 != 0);
                loc_1956a90:
                if (x9 == 0) {
                    arg1->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg1);
                }
            }
            loc_1956aac:
            this->vfunc_6(/* sret_x8= */ &local_20) /* EA::Nimble::Base::NimbleCppSocketClientImpl::vfunc_6 */;
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            } else {
            }
            EA_Nimble_Base_Log_write2@plt(100, &local_20, "%d bytes sent on connection %s");
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            std_recursive_mutex_unlock@plt(x19);
            return this;
        }
        auto call_32_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_32_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_32_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1956b64:
        auto call_33_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_33_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_33_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x19568a4..0x1956c80: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 55 basic blocks (7 unwind)
    }

    // vtable[5] @ 0x195791c (484 bytes, 121 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Base::NimbleCppSocketClientImpl::close()","Disconnecting connection %s","%s [Line %d] called...","void EA::Nimble::Base::NimbleCppSocketClientImpl::stopWorkThread()"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_6(/* sret_x8= */ sp) /* EA::Nimble::Base::NimbleCppSocketClientImpl::vfunc_6 */;
        EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual void EA::Nimble::Base::NimbleCppSocketClientImpl::close()", 297);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std_recursive_mutex_lock@plt((this + 32));
        x19 = (int64_t)((this + 32));
        if (((int32_t)(this->i32_170)) == 2) {
            this->i32_170 = 3;
            this->vfunc_6(/* sret_x8= */ sp) /* EA::Nimble::Base::NimbleCppSocketClientImpl::vfunc_6 */;
            x8 = (int64_t)((this + 0x80));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_19579d0;
            goto loc_19579d4;
        }
        x22 = 0;
        loc_19579fc:
        this->vfunc_6(/* sret_x8= */ sp) /* EA::Nimble::Base::NimbleCppSocketClientImpl::vfunc_6 */;
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Base::NimbleCppSocketClientImpl::stopWorkThread()", 148);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        this->u8_174 = 0;
        sub_1957b00(this);
        if (this->ptr_48 != 0) {
            sub_19c2fa4();
            this->ptr_48 = 0;
        }
        this->i32_170 = 4;
        if (((int32_t)x22) != 0) {
            x0 = (int64_t)(this->ptr_100);
            if (x0 != 0) {
                x0->vfunc_6(this);
            }
        }
        auto call_17_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_17_1);
        return x0;
        loc_19579d0:
        loc_19579d4:
        EA_Nimble_Base_Log_write2@plt(100, sp, "Disconnecting connection %s");
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x22 = 1;
        goto loc_19579fc;
        // 0x195791c..0x1957b00: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // vtable[6] @ 0x1956170 (52 bytes, 13 instructions)
    // strings: ["SocketClient"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x746e6569;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("SocketClient");
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        return;
        // 0x1956170..0x19561a4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x19561d8 (696 bytes, 174 instructions)
    // strings: ["%s [Line %d] called...","virtual bool EA::Nimble::Base::NimbleCppSocketClientImpl::setup()","https://","Keep-alive probes not supported by OS."]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_6(/* sret_x8= */ sp) /* EA::Nimble::Base::NimbleCppSocketClientImpl::vfunc_6 */;
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "virtual bool EA::Nimble::Base::NimbleCppSocketClientImpl::setup()", 56);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_19c2d84();
        this->ptr_48 = call_2_1;
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            x8 = (int64_t)(*(uint8_t*)((this + 0x68)));
            x20 = (int64_t)((this + 0x68));
            if (((x8) & 1) == 0) {
                x8 = (int64_t)(((uint64_t)(x8) >> 1));
            } else {
                x8 = (int64_t)(this->ptr_70);
                if ((uint64_t)(x8) > (uint64_t)(256)) goto loc_1956280;
            }
            sub_636504(x20, (257 - x8), 0);
            loc_1956290:
            x0 = (int64_t)(this->ptr_48);
            if (((this->u8_68) & 1) == 0) {
            } else {
            }
            sub_19d3960(x0, 10010);
            x0 = (int64_t)(this->ptr_48);
            if (x0 != 0) {
                x1 = (int64_t)((this + 128));
                if (((int32_t)(this->u8_a8)) != 0) {
                    sub_695840("https://", /* sret_x8= */ sp);
                    sub_19d3960(this->ptr_48, 10002, ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
                    sub_19d3960(this->ptr_48, 81, ((((int32_t)(this->u8_a9)) == 0) ? 0 : 2));
                    sub_19d3960(this->ptr_48, 64, 0);
                    if (((local_0) & 1) == 0) goto loc_1956354;
                    operator_delete@plt(local_10);
                    goto loc_1956354;
                }
                if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
                } else {
                }
                sub_19d3960(x0, 10002);
                loc_1956354:
                sub_19d3960(this->ptr_48, 141, 1);
                sub_19d3960(this->ptr_48, 78, this->ptr_98);
                sub_19d3960(this->ptr_48, 43, 1);
                sub_19d3960(this->ptr_48, 99, 1);
                if (this->ptr_a0 >= 1) {
                    auto call_20_1 = sub_19d3960(this->ptr_48, 213, 1);
                    if (((int32_t)(call_20_1)) != 0) {
                        this->vfunc_6(/* sret_x8= */ sp) /* EA::Nimble::Base::NimbleCppSocketClientImpl::vfunc_6 */;
                        EA_Nimble_Base_Log_write@plt(400, sp, "Keep-alive probes not supported by OS.");
                        if (((local_0) & 1) == 0) goto loc_1956410;
                        operator_delete@plt(local_10);
                        goto loc_1956410;
                    }
                    sub_19d3960(this->ptr_48, 214, this->ptr_a0);
                    sub_19d3960(this->ptr_48, 215, this->ptr_a0);
                }
                loc_1956410:
                EA_Nimble_Base_Log_getComponent@plt();
                auto call_24_2 = EA_Nimble_Base_Log_getThresholdLevel@plt();
                if (((int32_t)(call_24_2)) == 100) {
                    sub_19d3960(this->ptr_48, 41, 1);
                }
                sub_1956490(this);
                sub_19565cc(this);
                x0 = 1;
            }
        }
        return x0;
        loc_1956280:
        *(uint8_t*)((char*)(this->ptr_78) + 0x101) = 0;
        this->ptr_70 = 257;
        goto loc_1956290;
        // 0x19561d8..0x1956490: 174 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1955f78 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_1955f78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        arg0->vfunc_6(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Base::NimbleCppSocketClientImpl::closePipe()", 395);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x178))) != 0) {
            close@plt();
            *(int32_t*)((char*)(arg0) + 0x178) = 0;
        }
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x17c));
        if (((int32_t)(x0)) != 0) {
            auto call_5_1 = close@plt();
            *(int32_t*)((char*)(arg0) + 0x178) = 0;
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x1955f78..0x1956038: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1956490 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    auto sub_1956490(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_6(/* sret_x8= */ sp) /* EA::Nimble::Base::NimbleCppSocketClientImpl::vfunc_6 */;
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Base::NimbleCppSocketClientImpl::setupPipe()", 328);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = pipe@plt((this + 376));
        x20 = (int64_t)((this + 376));
        if ((((int32_t)(call_2_1)) & (1ULL << 31)) == 0) {
            auto call_3_1 = fcntl@plt(this->i32_178, 3);
            fcntl@plt(((int32_t)(this->i32_178)), 4, (((int32_t)(call_3_1)) | 0x800));
            auto call_3_3 = fcntl@plt(this->i32_17c, 3);
            auto call_3_4 = fcntl@plt(((int32_t)(this->i32_17c)), 4, (((int32_t)(call_3_3)) | 0x800));
            x0 = (int64_t)(call_3_4);
        } else {
            this->vfunc_6(/* sret_x8= */ sp) /* EA::Nimble::Base::NimbleCppSocketClientImpl::vfunc_6 */;
            auto call_4_2 = EA_Nimble_Base_Log_write@plt(100, sp, "Error creating self-pipe");
            x0 = (int64_t)(call_4_2);
            if (((local_0) & 1) != 0) {
                auto call_5_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_5_1);
            }
            *(int64_t*)(x20) = 0;
        }
        return x0;
        // 0x1956490..0x19565cc: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x19565cc (392 bytes, 98 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    auto sub_19565cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_8 = 0;
        this->vfunc_6(/* sret_x8= */ &local_18) /* EA::Nimble::Base::NimbleCppSocketClientImpl::vfunc_6 */;
        EA_Nimble_Base_Log_write2@plt(0, &local_18, "%s [Line %d] called...", "void EA::Nimble::Base::NimbleCppSocketClientImpl::startWorkThread()", 142);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto v2_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Base_NimbleCppSocketClientImpl_EA_Nimble_Base_NimbleCppSocketClientImpl_std_allocator_std_bind_void_EA_Nimble_Base_NimbleCppSocketClientImpl_EA_Nimble_Base_NimbleCppSocketClientImpl_void;
        local_30 = (int64_t)(v2_1);
        *(__int128*)(&local_38) = simd_insert_u64(0.0, 0, g_data_0x1956c80);
        EA_Nimble_Base_NimbleCppThreadPool_execute@plt(&local_30, "NimbleCppSocketClientImpl::loopWorkThread", /* sret_x8= */ &local_8);
        if (this != 0) {
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                x9 = (int64_t)(excl_4_1);
            } while (0 != 0);
            if (x9 == 0) {
                this->vfunc_2() /* EA::Nimble::Base::NimbleCppSocketClientImpl::vfunc_2 */;
                std_shared_weak_count_release_weak@plt(this);
            }
        }
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_19566d0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19566cc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19566cc:
        auto vcall_11_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_11_1);
        loc_19566d0:
        return x0;
        // 0x19565cc..0x1956754: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x1957b00 (184 bytes, 46 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    auto sub_1957b00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_6(/* sret_x8= */ sp) /* EA::Nimble::Base::NimbleCppSocketClientImpl::vfunc_6 */;
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Base::NimbleCppSocketClientImpl::signalPipe()", 411);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(this->i32_17c);
        if (((int32_t)(x0)) != 0) {
            auto call_3_1 = write@plt(x0, "x", 1);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x1957b00..0x1957bb8: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x19c0eb8 (20 bytes, 5 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c0eb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_19c0ecc();
        return sub_19c0f84();
        // 0x19c0eb8..0x19c0ecc: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19c2c10 (308 bytes, 77 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c2c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        loc_19c2c10: // loop header
        *(int32_t*)(&g_data_0x2610a68) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x2610a68))) + 1)));
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)(&g_data_0x2610a68))) != 0) {
            loc_19c2c34: // loop header
            x0 = 0;
        } else {
            if ((((int32_t)x1) & 1) != 0) {
                *(int64_t*)(&malloc) = malloc;
                *(int64_t*)(&free) = free;
                *(int64_t*)(&realloc) = realloc;
                *(int64_t*)(&strdup) = strdup;
                *(int64_t*)(&calloc) = calloc;
            }
            auto call_4_1 = sub_19d6178();
            if (((int32_t)(call_4_1)) != 0) {
                auto call_5_1 = sub_19ca9e0();
                if (((int32_t)(call_5_1)) == 0) goto loc_19c2cb0;
            }
            x0 = 2;
        }
        return x0;
        loc_19c2cb0:
        sub_19c8508();
        if ((((int32_t)(arg0)) & (1ULL << 2)) != 0) {
            *(int32_t*)(0x2610a78) = 1;
        }
        *(int64_t*)(&g_data_0x2610a70) = arg0;
        sub_19c0eb8();
        goto loc_19c2c34;
        // 0x19c2c10..0x19c2d44: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x19c2d84 (80 bytes, 20 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c2d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        if (((int32_t)(*(int32_t*)(&g_data_0x2610a68))) != 0) {
            do {
                auto call_1_1 = sub_19dff54(&local_8);
                x0 = (int64_t)(((((int32_t)(call_1_1)) == 0) ? local_8 : 0));
            } else {
                auto call_2_1 = sub_19c2c10(3, 1);
            } while (((int32_t)(call_2_1)) == 0);
            x0 = 0;
        }
        return x0;
        // 0x19c2d84..0x19c2dd4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x19c2fa4 (84 bytes, 21 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c2fa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_28 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            sub_19c2ff8(arg0, &local_8);
            auto call_1_2 = sub_19dfbc4(arg0);
            x0 = (int64_t)(call_1_2);
            if (((int32_t)(local_28)) == 0) {
                auto call_2_1 = sigaction@plt(13, &local_8, 0);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x19c2fa4..0x19c2ff8: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x19c2ff8 (112 bytes, 28 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c2ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(uint8_t*)((char*)(arg1) + 0x20) = ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7fc)));
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x7fc))) == 0) {
            *(__int128*)(arg1) = 0.0;
            *(__int128*)((char*)(arg1) + 0x10) = 0.0;
            sigaction@plt(13, 0, arg1);
            *(__int128*)(&local_0) = *(__int128*)(arg1);
            *(__int128*)(&local_10) = *(__int128*)((char*)(arg1) + 0x10);
            auto call_1_2 = sigaction@plt(13, sp, 0);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x19c2ff8..0x19c3068: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x19c35c8 (116 bytes, 29 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c35c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x2 = (int64_t)(arg2);
        if (arg0 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x801))) == 0) goto loc_19c3610;
            auto call_2_1 = sub_19c47f8(arg0, x2);
            *(int32_t*)(arg1) = ((int32_t)(call_2_1));
            if (((int32_t)(call_2_1)) == -1) goto loc_19c361c;
            x0 = 0;
            goto loc_19c3630;
        }
        x0 = 43;
        loc_19c3630:
        return x0;
        loc_19c3610:
        loc_19c3624:
        sub_19df0b0(arg0);
        x0 = 1;
        goto loc_19c3630;
        loc_19c361c:
        goto loc_19c3624;
        // 0x19c35c8..0x19c363c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x19c363c (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c363c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_19c7f90(arg0);
        if (((call_0_1) & 1) != 0) {
            x0 = 93;
        } else {
            auto call_2_1 = sub_19c35c8(arg0, &local_1c, &local_8);
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(x0)) == 0) goto loc_19c369c;
        }
        loc_19c3688: // loop header
        return x0;
        loc_19c369c:
        *(int64_t*)(arg3) = 0;
        auto call_4_1 = sub_19df314(local_8, local_1c, arg1, arg2, &local_10);
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)(local_10);
        if (x8 != -1) {
            if (((int32_t)x0) != 0) goto loc_19c36dc;
            if (x8 != 0) goto loc_19c36dc;
            x0 = 81;
            goto loc_19c3688;
        }
        x0 = 55;
        goto loc_19c3688;
        loc_19c36dc:
        *(int64_t*)(arg3) = x8;
        goto loc_19c3688;
        // 0x19c363c..0x19c36e4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x19c47f8 (280 bytes, 70 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c47f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        int64_t local_8 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd08));
        if (x21 != 0) {
            x8 = (int64_t)((arg0 + 0xb0));
            x9 = (int64_t)(*(int64_t*)((arg0 + 0xb0)));
            x10 = (int64_t)(((arg0 + 0xb0) - 8));
            if (*(int64_t*)(x8) == 0) {
                if (*(int64_t*)(x10) == 0) goto loc_19c4880;
            }
            local_8 = 0;
            sub_19cb678(arg0, (*(int64_t*)(((x9 != 0) ? x8 : x10)) + 248), sp, g_data_0x19c4898);
            if (((int32_t)(local_8)) != 0) {
                if (arg1 != 0) {
                    *(int64_t*)(arg1) = x21;
                    *(int64_t*)(x21) = arg0;
                }
                x0 = (int64_t)(*(int32_t*)((char*)(x21) + 0x258));
                goto loc_19c4884;
            }
            *(int64_t*)((char*)(arg0) + 0xd08) = 0;
        }
        loc_19c4880:
        x0 = -1;
        loc_19c4884:
        return x0;
        // 0x19c47f8..0x19c4910: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x19c500c (512 bytes, 128 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c500c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        if (arg0 != 0) {
            if (*(int64_t*)(arg0) == 764702) {
                if (arg1 == 0) goto loc_19c507c;
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 21200))) != ((int32_t)(0xc0dedbad /* -6.964316f */))) goto loc_19c507c;
                if (*(int64_t*)((char*)(arg1) + 0xa8) == 0) goto loc_19c51f4;
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1e0))) == 0) goto loc_19c5084;
                x0 = 8;
                goto loc_19c51f8;
            }
        }
        x0 = 1;
        loc_19c51f8:
        return x0;
        loc_19c507c:
        x0 = 2;
        goto loc_19c51f8;
        loc_19c5084:
        x0 = (int64_t)(*(int64_t*)((arg1 + 0x10)));
        x21 = (int64_t)((arg1 + 0x10));
        x22 = (int64_t)(*(int32_t*)((char*)((arg1 + 0x10)) + 0x38));
        if (x0 != 0) {
            x23 = (int64_t)((*(int64_t*)(x0) == arg1));
        } else {
            x23 = 0;
        }
        if ((uint64_t)(((int32_t)x22)) <= (uint64_t)(16)) {
            *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) - 1)));
        }
        if ((uint64_t)(((int32_t)((((int32_t)x22) - 10)))) <= (uint64_t)(6)) {
            if (x0 != 0) {
                *(int64_t*)(x0) = arg1;
                sub_19c4a30(x0, 2);
                x23 = 1;
            }
        }
        sub_19c520c(arg1);
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            if (((int32_t)x23) != 0) {
                sub_19c5288(x21, *(int32_t*)((char*)(arg1) + 0x4c), ((uint64_t)(((int32_t)x22)) < (uint64_t)(17)));
            } else {
                sub_19e04bc(arg1);
            }
        }
        x1 = (int64_t)((arg1 + 0x18));
        if (*(int64_t*)(x1) != 0) {
            sub_19e74d0((arg0 + 64), x1, 0);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0xa0))) == 2) {
            *(int64_t*)((char*)(arg1) + 0x98) = 0;
            *(int32_t*)((char*)(arg1) + 0xa0) = 0;
        }
        sub_19e6fe4((arg1 + 20872));
        sub_19e7560((arg1 + 20208), 0);
        *(int64_t*)((char*)(arg1) + 0xce8) = 0;
        *(int32_t*)((char*)(arg1) + 0x48) = 17;
        sub_19c54fc(arg0, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if (x8 != 0) {
            *(int64_t*)(x8) = 0;
            *(int64_t*)(x21) = 0;
        }
        *(int64_t*)((char*)(arg1) + 0xa8) = 0;
        x0 = (int64_t)((arg0 + 0x20));
        x1 = (int64_t)(*(int64_t*)((arg0 + 0x20)));
        if (*(int64_t*)(x0) != 0) {
            loc_19c5190: // loop header
            if (*(int64_t*)((char*)(*(int64_t*)(x1)) + 0x20) != arg1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
                if (x1 != 0) goto loc_19c5190;
                goto loc_19c51b4;
            }
            sub_19e74d0(x0, x1, 0);
        }
        loc_19c51b4:
        *(int64_t*)(((*(int64_t*)((char*)(arg1) + 0x8) == 0) ? (arg0 + 8) : *(int64_t*)((char*)(arg1) + 0x8))) = *(int64_t*)(arg1);
        *(int64_t*)(((*(int64_t*)(arg1) == 0) ? (arg0 + 16) : (*(int64_t*)(arg1) + 8))) = *(int64_t*)((char*)(arg1) + 0x8);
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) - 1)));
        sub_19c4f74(arg0);
        loc_19c51f4:
        x0 = 0;
        goto loc_19c51f8;
        // 0x19c500c..0x19c520c: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 35 basic blocks (0 unwind)
    }

    // helper @ 0x19c520c (124 bytes, 31 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c520c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
        if (*(int64_t*)((char*)(x0) + 0xa8) != 0) {
            if (*(int64_t*)((char*)(arg0) + 0x4ea8) == 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 20144))) == 0) {
                    loc_19c527c:
                    return x0;
                }
            }
            auto call_3_1 = sub_19c92e8(*(int64_t*)((x2 + 0xb0)), (arg0 + 20152), (x2 + 0xb0));
            x0 = (int64_t)(call_3_1);
            if (*(int64_t*)((char*)(arg0) + 0x4f08) != 0) {
                x20 = (int64_t)((arg0 + 20208));
                do {
                    auto call_5_1 = sub_19e74d0(x20, *(int64_t*)((char*)(arg0) + 0x4ef8), 0);
                    x0 = (int64_t)(call_5_1);
                } while (*(int64_t*)((char*)(arg0) + 0x4f08) != 0);
            }
            *(int64_t*)((char*)(arg0) + 0x4ea8) = 0;
            *(int32_t*)((char*)(arg0) + 20144) = 0;
        }
        goto loc_19c527c;
        // 0x19c520c..0x19c5288: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x19c7340 (292 bytes, 73 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c7340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        if (arg0 != 0) {
            if (*(int64_t*)(arg0) == 764702) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1e0))) == 0) goto loc_19c7390;
                x0 = 8;
                goto loc_19c7380;
            }
        }
        x0 = 1;
        loc_19c7380: // loop header
        return x0;
        loc_19c7390:
        *(int64_t*)(arg0) = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != 0) {
            x21 = 20832;
            do {
                x22 = (int64_t)(*(int64_t*)(x20));
                if (((int32_t)(*(uint8_t*)((char*)(x20) + x21))) == 0) {
                    x0 = (int64_t)((x20 + 0x10));
                    if (*(int64_t*)(x0) != 0) {
                        sub_19c5288(x0, 0, 1);
                    }
                }
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0xa0))) == 2) {
                    sub_19d845c(x20, *(int64_t*)((char*)(x20) + 0x98));
                    *(int64_t*)((char*)(x20) + 0x98) = 0;
                    *(int32_t*)((char*)(x20) + 0xa0) = 0;
                }
                *(int64_t*)((char*)(x20) + 0xce8) = 0;
                *(int64_t*)((char*)(x20) + 0xa8) = 0;
                x20 = (int64_t)(x22);
            } while (x20 != 0);
        }
        sub_19cba28((arg0 + 248));
        sub_19e799c((arg0 + 184));
        sub_19cb264((arg0 + 248));
        sub_19e7560((arg0 + 32), 0);
        sub_19e7560((arg0 + 64), 0);
        sub_19e799c((arg0 + 128));
        sub_19cbd40(0, (arg0 + 384));
        sub_19cbec8(0, (arg0 + 416));
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(arg0);
        x0 = 0;
        goto loc_19c7380;
        // 0x19c7340..0x19c7464: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x19c7f90 (108 bytes, 27 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c7f90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
        if (*(int64_t*)((char*)(x0) + 0xa8) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1e0))) != 0) {
                return 1;
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xb0));
        if (x8 != 0) {
            return (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1e0))) != 0);
        }
        return 0;
        // 0x19c7f90..0x19c7ffc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (3 unwind)
    }

    // helper @ 0x19c82a8 (132 bytes, 33 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c82a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_19d5708((arg0 + 19920));
        return sub_19d5708((arg0 + 19984));
        // 0x19c82a8..0x19c832c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (3 unwind)
    }

    // helper @ 0x19c8508 (112 bytes, 28 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c8508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = -1;
        if (x8 == x8) {
            auto call_1_1 = socket@plt(10, 2, 0);
            x8 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(x8)) != -1) {
                *(int32_t*)(&g_data_0x2564ec8) = 1;
                sub_19c3fb8(0, ((int32_t)x8));
                x8 = -1;
            } else {
                *(int32_t*)(&g_data_0x2564ec8) = 0;
                x8 = 0;
            }
        }
        return (((int32_t)x8) > 0);
        // 0x19c8508..0x19c8578: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x19c9b90 (152 bytes, 38 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19c9b90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        auto vcall_0_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(arg1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_1);
        if (x20 != 0) {
            auto vcall_1_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))(16);
            x0 = (int64_t)(vcall_1_1);
            if (x0 != 0) {
                *(int64_t*)(x0) = x20;
                *(int64_t*)((char*)(x0) + 0x8) = 0;
                if (arg0 != 0) {
                    x9 = (int64_t)(arg0);
                    do {
                        x8 = (int64_t)(x9);
                        x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    } while (*(int64_t*)((char*)(x8) + 0x8) != 0);
                    *(int64_t*)((char*)(x8) + 0x8) = x0;
                    if (arg0 != 0) {
                        loc_19c9c18:
                        return x19;
                    }
                    goto loc_19c9c00;
                }
                x19 = (int64_t)(x0);
                if (x19 != 0) goto loc_19c9c18;
            }
            loc_19c9c00:
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x20);
        }
        x19 = 0;
        goto loc_19c9c18;
        // 0x19c9b90..0x19c9c28: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x19c9ca8 (84 bytes, 21 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19c9ca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (x0 != 0) {
            x20 = 0x2564ea8;
            do {
                ((auto(*)(...))(*(int64_t*)(x20)))(*(int64_t*)(x19));
                *(int64_t*)(x19) = 0;
                auto vcall_2_2 = ((auto(*)(...))(*(int64_t*)(x20)))(x19);
                x0 = (int64_t)(vcall_2_2);
                x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            } while (x19 != 0);
        }
        return x0;
        // 0x19c9ca8..0x19c9cfc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x19c9d68 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19c9d68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(arg0)) & 0x7fffffff);
        // 0x19c9d68..0x19c9d70: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19c9d70 (4 bytes, 1 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19c9d70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19c9d70..0x19c9d74: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19c9d74 (12 bytes, 3 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19c9d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19c9d74..0x19c9d80: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x19ca9e0 (8 bytes, 2 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19ca9e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x19ca9e0..0x19ca9e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19ca9ec (72 bytes, 18 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19ca9ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = ((auto(*)(...))(*(int64_t*)(0x2564ec0)))(1, 16);
        *(int64_t*)(arg0) = vcall_0_1;
        return ((int32_t)(((vcall_0_1 == 0) ? 27 : 0)));
        // 0x19ca9ec..0x19caa34: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19caa34 (16 bytes, 4 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19caa34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(arg0, *(int64_t*)(0x2564ea8));
        // 0x19caa34..0x19caa44: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19cb048 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cb048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 4;
        // 0x19cb048..0x19cb050: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19cb050 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cb050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 4;
        // 0x19cb050..0x19cb058: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19cb058 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cb058(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 4;
        // 0x19cb058..0x19cb060: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19cb060 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cb060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 4;
        // 0x19cb060..0x19cb068: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19ccd10 (948 bytes, 237 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19ccd10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        x21 = (int64_t)(((int32_t)(arg2)));
        if (arg0 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) == 4) {
                if (*(int64_t*)((char*)(arg0) + 0x40) == arg1) goto loc_19ccda0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != 0) {
                ((auto(*)(...))(x8))(*(int64_t*)((char*)(arg0) + 0x40));
            }
            *(int64_t*)((char*)(arg0) + 0x30) = 0;
            *(int64_t*)((char*)(arg0) + 0x38) = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = 0;
            *(int64_t*)((char*)(arg0) + 0x28) = 0;
            *(int64_t*)((char*)(arg0) + 0x40) = arg0;
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
            *(int64_t*)((char*)(arg0) + 0x78) = 0;
            *(int64_t*)((char*)(arg0) + 0xb0) = 0;
            *(int64_t*)((char*)(arg0) + 0xb8) = 0;
            *(int64_t*)((char*)(arg0) + 0xa8) = 0;
            *(int32_t*)((char*)(arg0) + 0x18) = 0;
            if (arg1 == 0) goto loc_19ccda0;
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 != 0) {
                x8 = (int64_t)(*(int64_t*)(arg1));
                if (x8 != 0) {
                    if (x0 != x8) goto loc_19ccd98;
                }
            }
            if (*(int64_t*)((char*)(arg1) + 0x8) == 0) goto loc_19ccdb4;
        }
        loc_19ccd98: // loop header
        x0 = 43;
        loc_19ccda4: // loop header
        return x0;
        loc_19ccda0:
        x0 = 0;
        goto loc_19ccda4;
        loc_19ccdb4:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != 0) {
            loc_19ccdbc: // loop header
            int64_t prev_x8_14 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            x9 = (int64_t)(prev_x8_14);
            if (x9 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if (x8 != 0) goto loc_19ccdbc;
            }
            if (x9 == arg1) goto loc_19cce24;
        }
        *(int64_t*)((char*)(arg1) + 0x8) = arg0;
        *(int64_t*)((char*)(arg0) + 0x28) = g_data_0x19cce38;
        *(int64_t*)((char*)(arg0) + 0x30) = g_data_0x19cd020;
        *(int64_t*)((char*)(arg0) + 0x78) = 0xffffffffffffffff;
        *(int64_t*)((char*)(arg0) + 0x38) = ((((int32_t)x21) != 0) ? g_data_0x19cd098 : g_data_0x19cc1fc);
        *(int64_t*)((char*)(arg0) + 0x40) = arg1;
        *(int32_t*)((char*)(arg0) + 0x18) = 4;
        x0 = 0;
        goto loc_19ccda4;
        loc_19cce24:
        if (x0 == 0) goto loc_19ccd98;
        sub_19df0b0(x0, "Can't add itself as a subpart!");
        goto loc_19ccd98;
        // 0x19ccd10..0x19cd0c4: 237 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 60 basic blocks (8 unwind)
    }

    // helper @ 0x19ce228 (22056 bytes, 5514 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19ce228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = 4;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x21 = 48;
        if (((int32_t)(x1)) > 10117) {
            if (((int32_t)x1) > 20055) goto loc_19ce378;
            x8 = (int64_t)((((int32_t)x1) + -10118));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(159)) goto loc_19ce6c8;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1cad7e8) + (x8 << 2)) + g_data_0x1cad7e8)))))) { // jump table @ 0x1cad7e8
                case 0: goto loc_19ceb7c;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 14: case 15: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 30: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 48: case 49: case 53: case 54: case 60: case 62: case 63: case 64: case 65: case 66: case 67: case 70: case 71: case 75: case 76: case 78: case 79: case 80: case 81: case 82: case 89: case 90: case 92: case 94: case 95: case 96: case 97: case 98: case 100: case 101: case 107: case 108: case 109: case 111: case 114: case 115: case 116: case 119: case 121: case 124: case 126: case 127: case 130: case 131: case 132: case 143: case 147: case 149: case 150: case 152: case 153: case 154: case 156: case 157: goto loc_19d37f8;
                case 13: goto loc_19cebe4;
                case 16: goto loc_19cec18;
                case 17: goto loc_19cec80;
                case 29: goto loc_19cecdc;
                case 31: goto loc_19ced44;
                case 46: goto loc_19ced78;
                case 47: goto loc_19cedac;
                case 50: goto loc_19cee48;
                case 51: goto loc_19cee7c;
                case 52: goto loc_19ceee4;
                case 55: goto loc_19cef4c;
                case 56: goto loc_19cefb4;
                case 57: goto loc_19cf01c;
                case 58: goto loc_19cf084;
                case 59: goto loc_19cf0ec;
                case 61: case 117: goto loc_19ce288;
                case 68: goto loc_19cf154;
                case 69: goto loc_19cf1bc;
                case 72: goto loc_19cf1f0;
                case 73: goto loc_19cf258;
                case 74: goto loc_19cf2c0;
                case 77: goto loc_19cf328;
                case 83: goto loc_19cf35c;
                case 84: goto loc_19cf390;
                case 85: goto loc_19cf3c4;
                case 86: goto loc_19cf3fc;
                case 87: goto loc_19cf464;
                case 88: goto loc_19cf4cc;
                case 91: goto loc_19cf514;
                case 93: goto loc_19cf548;
                case 99: goto loc_19cf580;
                case 102: goto loc_19cf5e8;
                case 103: goto loc_19cf650;
                case 104: goto loc_19cf688;
                case 105: goto loc_19cf6c0;
                case 106: goto loc_19cf6f8;
                case 110: goto loc_19cf760;
                case 112: goto loc_19cf794;
                case 113: goto loc_19cf810;
                case 118: goto loc_19cf818;
                case 120: goto loc_19cf880;
                case 122: case 123: goto loc_19d37fc;
                case 125: goto loc_19cf8e8;
                case 128: goto loc_19cf91c;
                case 129: goto loc_19cf984;
                case 133: goto loc_19cfa00;
                case 134: goto loc_19cfa68;
                case 135: goto loc_19cfad0;
                case 136: goto loc_19cfb18;
                case 137: goto loc_19cfb80;
                case 138: goto loc_19cfbe8;
                case 139: goto loc_19cfc50;
                case 140: goto loc_19cfcb8;
                case 141: goto loc_19cfd20;
                case 142: goto loc_19cfd88;
                case 144: goto loc_19cfdf0;
                case 145: goto loc_19cfe58;
                case 146: goto loc_19cfed4;
                case 148: goto loc_19cff44;
                case 151: goto loc_19cffac;
                case 155: goto loc_19cfff0;
                case 158: goto loc_19d0024;
                case 159: goto loc_19d0094;
                default: goto loc_19ce6c8;
            }
            loc_19ceb7c:
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) == 0) goto loc_19ceb94;
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c2c;
            loc_19ceb94:
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            goto loc_19ceba0;
        }
        x8 = (int64_t)((((int32_t)x1) - 3));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(275)) {
            x8 = 0x20c49c;
            switch (((uint32_t)(0x20c49c))) { // jump table @ 0x1cad1e4
                case 0: goto loc_19d0188;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 12: case 13: case 14: case 15: case 19: case 20: case 21: case 22: case 23: case 25: case 26: case 27: case 28: case 32: case 33: case 34: case 35: case 36: case 37: case 46: case 52: case 53: case 54: case 59: case 60: case 62: case 63: case 64: case 67: case 69: case 70: case 73: case 74: case 76: case 79: case 80: case 83: case 84: case 85: case 86: case 90: case 91: case 92: case 94: case 97: case 99: case 100: case 101: case 105: case 106: case 112: case 113: case 114: case 115: case 117: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 127: case 128: case 129: case 130: case 131: case 132: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 148: case 149: case 150: case 159: case 160: case 161: case 162: case 164: case 165: case 166: case 167: case 170: case 171: case 172: case 173: case 174: case 176: case 177: case 180: case 181: case 182: case 183: case 184: case 187: case 188: case 189: case 192: case 193: case 195: case 196: case 197: case 198: case 199: case 200: case 201: case 202: case 203: case 205: case 206: case 208: case 214: case 216: case 217: case 218: case 219: case 220: case 221: case 225: case 227: case 228: case 232: case 233: case 235: case 237: case 238: case 240: case 243: case 244: case 248: case 249: case 250: case 251: case 252: case 253: case 254: case 255: case 256: case 257: case 259: case 260: case 261: case 263: case 266: case 267: case 269: case 270: case 273: case 274: goto loc_19d37f8;
                case 10: goto loc_19d01c4;
                case 11: goto loc_19ce4e0;
                case 16: goto loc_19d0200;
                case 17: goto loc_19d0238;
                case 18: goto loc_19ce720;
                case 24: goto loc_19d0270;
                case 29: case 247: goto loc_19ce318;
                case 30: goto loc_19d02ac;
                case 31: goto loc_19ce5fc;
                case 38: goto loc_19d02e8;
                case 39: goto loc_19d0324;
                case 40: goto loc_19d0360;
                case 41: goto loc_19d03b0;
                case 42: goto loc_19d03ec;
                case 43: case 51: goto loc_19ceb04;
                case 44: goto loc_19d0428;
                case 45: goto loc_19d0468;
                case 47: goto loc_19d04a4;
                case 48: goto loc_19d04e0;
                case 49: goto loc_19d051c;
                case 50: goto loc_19d0558;
                case 55: goto loc_19d0594;
                case 56: goto loc_19d05d0;
                case 57: goto loc_19ce794;
                case 58: goto loc_19d060c;
                case 61: goto loc_19d0648;
                case 65: goto loc_19d0690;
                case 66: goto loc_19d06cc;
                case 68: goto loc_19d0708;
                case 71: goto loc_19d0740;
                case 72: goto loc_19d077c;
                case 75: goto loc_19d07b8;
                case 77: goto loc_19d07f4;
                case 78: goto loc_19d0834;
                case 81: goto loc_19d0884;
                case 82: goto loc_19d08c0;
                case 87: goto loc_19d08fc;
                case 88: goto loc_19d090c;
                case 89: goto loc_19d0948;
                case 93: goto loc_19d0984;
                case 95: goto loc_19d09c0;
                case 96: goto loc_19d09f8;
                case 98: goto loc_19d0a34;
                case 102: goto loc_19d0a70;
                case 103: goto loc_19d0aac;
                case 104: goto loc_19d0ae8;
                case 107: goto loc_19d0b64;
                case 108: goto loc_19d0bac;
                case 109: goto loc_19d0c30;
                case 110: goto loc_19d0c74;
                case 111: goto loc_19ce75c;
                case 116: goto loc_19d0cb0;
                case 118: goto loc_19d0cec;
                case 126: goto loc_19d0d28;
                case 133: goto loc_19d0d64;
                case 134: goto loc_19d0da0;
                case 135: goto loc_19d0ddc;
                case 136: goto loc_19d0e18;
                case 137: goto loc_19d0e58;
                case 138: goto loc_19d0e98;
                case 147: goto loc_19d0ed4;
                case 151: goto loc_19d0f14;
                case 152: goto loc_19d0f50;
                case 153: goto loc_19d0f88;
                case 154: goto loc_19d0fc0;
                case 155: goto loc_19d0ffc;
                case 156: goto loc_19d1038;
                case 157: goto loc_19d1074;
                case 158: goto loc_19d10b0;
                case 163: goto loc_19d10ec;
                case 168: goto loc_19d112c;
                case 169: goto loc_19d116c;
                case 175: goto loc_19d11bc;
                case 178: goto loc_19d11f4;
                case 179: goto loc_19d1228;
                case 185: goto loc_19d125c;
                case 186: goto loc_19d1298;
                case 190: case 191: goto loc_19ceb48;
                case 194: goto loc_19d12d8;
                case 204: goto loc_19d1314;
                case 207: goto loc_19d1350;
                case 209: goto loc_19d1388;
                case 210: goto loc_19d13c0;
                case 211: goto loc_19d13fc;
                case 212: goto loc_19d1434;
                case 213: goto loc_19d146c;
                case 215: goto loc_19d14ac;
                case 222: goto loc_19d14e8;
                case 223: goto loc_19d1524;
                case 224: goto loc_19d1560;
                case 226: goto loc_19d1598;
                case 229: goto loc_19d15d0;
                case 230: goto loc_19d1620;
                case 231: goto loc_19d1664;
                case 234: goto loc_19d16a0;
                case 236: goto loc_19d37fc;
                case 239: goto loc_19d16dc;
                case 241: goto loc_19d1718;
                case 242: goto loc_19d1754;
                case 245: goto loc_19d1790;
                case 246: goto loc_19d17d8;
                case 258: goto loc_19d181c;
                case 262: goto loc_19d185c;
                case 264: goto loc_19d1898;
                case 265: goto loc_19d18d8;
                case 268: goto loc_19d1914;
                case 271: goto loc_19d1954;
                case 272: goto loc_19d1990;
                case 275: goto loc_19d19cc;
                default: goto loc_19ce3f4;
            }
            loc_19d0188:
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) == 0) goto loc_19d01a0;
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d302c;
            loc_19d01a0:
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            goto loc_19d01ac;
        }
        loc_19ce3f4:
        x8 = (int64_t)((((int32_t)x1) + -10001));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(108)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1cad634) + (x8 << 2)) + g_data_0x1cad634)))))) { // jump table @ 0x1cad634
                case 0: goto loc_19ce418;
                case 1: goto loc_19d1a08;
                case 2: case 7: case 10: case 11: case 12: case 13: case 18: case 19: case 20: case 26: case 29: case 31: case 32: case 33: case 34: case 37: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 58: case 59: case 60: case 63: case 65: case 66: case 67: case 68: case 70: case 71: case 72: case 73: case 74: case 77: case 78: case 79: case 80: case 83: case 84: case 89: case 90: case 91: case 93: case 95: case 97: case 98: case 100: case 104: case 105: case 106: case 107: goto loc_19d37f8;
                case 3: goto loc_19d1a94;
                case 4: goto loc_19d1afc;
                case 5: goto loc_19d1b30;
                case 6: goto loc_19d1b6c;
                case 8: goto loc_19d1bd4;
                case 9: goto loc_19d1c08;
                case 14: goto loc_19d1c3c;
                case 15: goto loc_19d1c90;
                case 16: goto loc_19d1d1c;
                case 17: goto loc_19d1d84;
                case 21: goto loc_19d1dec;
                case 22: goto loc_19d1e54;
                case 23: goto loc_19d1e88;
                case 24: goto loc_19d1ec8;
                case 25: goto loc_19d1f30;
                case 27: goto loc_19d1f98;
                case 28: goto loc_19d1fcc;
                case 30: goto loc_19d2000;
                case 35: goto loc_19d2044;
                case 36: goto loc_19d20ac;
                case 38: goto loc_19d20f4;
                case 56: goto loc_19d2128;
                case 61: goto loc_19d215c;
                case 62: goto loc_19d21c4;
                case 64: goto loc_19d222c;
                case 69: goto loc_19d2294;
                case 75: goto loc_19d22c8;
                case 76: goto loc_19d2330;
                case 81: goto loc_19d2398;
                case 82: goto loc_19d2400;
                case 85: goto loc_19d2468;
                case 86: goto loc_19d24d0;
                case 87: goto loc_19d2538;
                case 88: goto loc_19d25a0;
                case 92: goto loc_19d25e4;
                case 94: goto loc_19d2618;
                case 96: goto loc_19d264c;
                case 99: goto loc_19d26c8;
                case 101: goto loc_19d27e8;
                case 102: goto loc_19d285c;
                case 103: goto loc_19d2890;
                case 108: goto loc_19d28c4;
                default: goto loc_19d37f8;
            }
            loc_19ce418:
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d34b8;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19ce43c: // loop header
            *(int64_t*)((char*)(arg0) + 0x210) = *(int64_t*)(x8);
            x21 = 0;
        }
        loc_19d37f8:
        x0 = (int64_t)(((int32_t)x21));
        loc_19d37fc:
        return x0;
        loc_19ce288:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2948;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce2ac: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9d0));
        *(int64_t*)((char*)(arg0) + 0x9d0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_8_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_8_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x9d0) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        loc_19d2a10: // loop header
        x21 = 0;
        goto loc_19d37f8;
        loc_19ce318:
        x8 = (int64_t)(((((int32_t)x1) == 32) ? (arg0 + 1512) : (arg0 + 1712)));
        x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x9)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x9) + 8)));
            if (((int32_t)((((int32_t)x9) + 8))) <= 0) goto loc_19d2c08;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x9 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce34c: // loop header
        x0 = 43;
        int64_t prev_x9_15 = x9;
        x9 = (int64_t)((*(int64_t*)(x9) & 0xffff));
        x10 = (int64_t)(*(int64_t*)(prev_x9_15));
        if ((uint64_t)(x9) <= (uint64_t)(7)) {
            x10 = (int64_t)((x10 & 0xffff0000));
            if (((uint64_t)(x10) >> 19) == 0) {
                *(int64_t*)(x8) = x9;
                *(int64_t*)((char*)(x8) + 0x8) = x10;
                x21 = 0;
                goto loc_19d37f8;
            }
        }
        goto loc_19d37fc;
        loc_19ce378:
        if (((int32_t)x1) > 20195) {
            if (((int32_t)x1) > 30114) goto loc_19ce4b0;
            if (((int32_t)x1) > 20207) goto loc_19ce580;
            x8 = (int64_t)((((int32_t)x1) + -20196));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(4)) goto loc_19d37f8;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1cada84) + (x8 << 2)) + g_data_0x1cada84)))))) { // jump table @ 0x1cada84
                case 0: goto loc_19ce3c0;
                case 1: goto loc_19d37f8;
                case 2: goto loc_19ce8a0;
                case 3: goto loc_19ce8d4;
                case 4: goto loc_19ce908;
                default: goto loc_19d37f8;
            }
            loc_19ce3c0:
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2b54;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19ce3e4: // loop header
            *(int64_t*)((char*)(arg0) + 0x298) = *(int64_t*)(x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        if (((int32_t)x1) > 20141) {
            x8 = (int64_t)((((int32_t)x1) + -20142));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(6)) goto loc_19ce630;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1cada68) + (x8 << 2)) + g_data_0x1cada68)))))) { // jump table @ 0x1cada68
                case 0: goto loc_19ce47c;
                case 1: goto loc_19ce804;
                case 2: goto loc_19ce838;
                case 3: case 4: case 5: goto loc_19d37f8;
                case 6: goto loc_19ce86c;
                default: goto loc_19ce630;
            }
            loc_19ce47c:
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2b24;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19ce4a0: // loop header
            *(int64_t*)((char*)(arg0) + 0x308) = *(int64_t*)(x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        if (((int32_t)x1) > 20093) {
            if (((int32_t)x1) == 20094) goto loc_19ce93c;
            if (((int32_t)x1) == 20108) goto loc_19ce970;
            if (((int32_t)x1) != 20130) goto loc_19d37f8;
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2b84;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19ce570: // loop header
            *(int64_t*)((char*)(arg0) + 0x2c8) = *(int64_t*)(x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        if (((int32_t)x1) != 20056) {
            if (((int32_t)x1) != 20079) goto loc_19d37f8;
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2b9c;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19ce6b8: // loop header
            *(int64_t*)((char*)(arg0) + 0x290) = *(int64_t*)(x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2be4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ceab4: // loop header
        *(int64_t*)((char*)(arg0) + 0x2b0) = *(int64_t*)(x8);
        x8 = (int64_t)(*(int64_t*)(x8));
        x21 = 0;
        loc_19ceac0:
        *(uint8_t*)((char*)(arg0) + 0xb80) = ((int32_t)((x8 != 0)));
        goto loc_19d37f8;
        loc_19ce4b0:
        if (((int32_t)x1) <= 30144) {
            x8 = (int64_t)((((int32_t)x1) + -30115));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(5)) goto loc_19d37f8;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1cada98) + (x8 << 2)) + g_data_0x1cada98)))))) { // jump table @ 0x1cada98
                case 0: goto loc_19ce4e0;
                case 1: goto loc_19ce720;
                case 2: goto loc_19ce75c;
                case 3: case 4: goto loc_19d37f8;
                case 5: goto loc_19ce794;
                default: goto loc_19d37f8;
            }
            loc_19ce4e0:
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2a90;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19ce504: // loop header
            x8 = (int64_t)(*(int64_t*)(x8));
            if (x8 < -1) goto loc_19d194c;
            *(int64_t*)((char*)(arg0) + 0x368) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        if (((int32_t)x1) != 30145) {
            if (((int32_t)x1) == 30146) goto loc_19cea58;
            if (((int32_t)x1) != 30270) goto loc_19d37f8;
            loc_19ce5fc:
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2ac0;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19ce620: // loop header
            *(int64_t*)((char*)(arg0) + 0x5c8) = *(int64_t*)(x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2bcc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cea44: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0x380) = x8;
            x21 = 0;
        } else {
            loc_19d194c:
            x0 = 43;
            goto loc_19d37fc;
        }
        goto loc_19d37f8;
        loc_19ce580:
        if (((int32_t)x1) != 20208) {
            if (((int32_t)x1) == 20219) goto loc_19ce9ec;
            if (((int32_t)x1) != 20272) goto loc_19d37f8;
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2b90;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19ce5c8: // loop header
            *(int64_t*)((char*)(arg0) + 0xb00) = *(int64_t*)(x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2bb4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce9dc: // loop header
        *(int64_t*)((char*)(arg0) + 0x2f0) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19ce630:
        if (((int32_t)x1) != 20163) {
            if (((int32_t)x1) != 20167) goto loc_19d37f8;
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2bf0;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19ce66c: // loop header
            *(int64_t*)((char*)(arg0) + 0x270) = *(int64_t*)(x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2bfc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ceaf4: // loop header
        *(int64_t*)((char*)(arg0) + 0x2e0) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19ce6c8:
        if (((int32_t)x1) != 20011) {
            if (((int32_t)x1) != 20012) goto loc_19d37f8;
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2ec0;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19ce704: // loop header
            *(int64_t*)((char*)(arg0) + 0x2a0) = *(int64_t*)(x8);
            x21 = 0;
            if (*(int64_t*)(x8) == 0) goto loc_19d2918;
            *(int32_t*)((char*)(arg0) + 0x2a8) = 1;
            goto loc_19d37f8;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2ecc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0128: // loop header
        *(int64_t*)((char*)(arg0) + 0x288) = *(int64_t*)(x8);
        x21 = 0;
        if (*(int64_t*)(x8) != 0) {
            *(int32_t*)((char*)(arg0) + 0x2ac) = 1;
        } else {
            *(int32_t*)((char*)(arg0) + 0x2ac) = 0;
            *(int64_t*)((char*)(arg0) + 0x288) = fwrite;
        }
        goto loc_19d37f8;
        loc_19ce720:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2a9c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce744: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if (x8 >= -1) {
            *(int64_t*)((char*)(arg0) + 0x390) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19ce75c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2aa8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce780: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0x7b0) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19ce794:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2ab4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce7b8: // loop header
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 >= -1) {
            if (*(int64_t*)((char*)(arg0) + 0x278) < x20) {
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x268));
                if (x0 == *(int64_t*)((char*)(arg0) + 0xa30)) {
                    ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x0);
                    *(int64_t*)((char*)(arg0) + 0xa30) = 0;
                    *(int64_t*)((char*)(arg0) + 0x268) = 0;
                }
            }
            *(int64_t*)((char*)(arg0) + 0x278) = x20;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19ce804:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2b30;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce828: // loop header
        *(int64_t*)((char*)(arg0) + 0x310) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19ce838:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2b3c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce85c: // loop header
        *(int64_t*)((char*)(arg0) + 0x318) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19ce86c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2b48;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce890: // loop header
        *(int64_t*)((char*)(arg0) + 0x2d0) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19ce8a0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2b60;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce8c4: // loop header
        *(int64_t*)((char*)(arg0) + 0xa70) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19ce8d4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2b6c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce8f8: // loop header
        *(int64_t*)((char*)(arg0) + 0xa78) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19ce908:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2b78;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce92c: // loop header
        *(int64_t*)((char*)(arg0) + 0xa80) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19ce93c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2ba8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce960: // loop header
        *(int64_t*)((char*)(arg0) + 0x2c0) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19ce970:
        if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2564ed0)) + 0x10))) & (1ULL << 3)) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3020;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19ce9a8: // loop header
            *(int64_t*)((char*)(arg0) + 0x658) = *(int64_t*)(x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        loc_19d28d8:
        x21 = 4;
        goto loc_19d37f8;
        loc_19ce9ec:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2bc0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cea10: // loop header
        *(int64_t*)((char*)(arg0) + 0x2b8) = *(int64_t*)(x8);
        x8 = (int64_t)(*(int64_t*)(x8));
        x21 = 0;
        goto loc_19ceac0;
        loc_19cea58:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2bd8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cea7c: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0x388) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19ceb04:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c14;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ceb28: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7e1) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        if (*(int64_t*)(x8) != 0) {
            x8 = 5;
            loc_19d045c:
            *(int32_t*)((char*)(arg0) + 0x5d0) = ((int32_t)x8);
            *(uint8_t*)((char*)(arg0) + 0x7e0) = 0;
            goto loc_19d37f8;
        }
        loc_19d2ad0:
        *(int32_t*)((char*)(arg0) + 0x5d0) = 1;
        goto loc_19d37f8;
        loc_19ceb48:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c20;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ceb6c: // loop header
        *(int64_t*)((char*)(arg0) + 0x5138) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19ceba0: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8d0));
        *(int64_t*)((char*)(arg0) + 0x8d0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_180_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_180_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x8d0) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cebe4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c38;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cec08: // loop header
        *(int64_t*)((char*)(arg0) + 0x328) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cec18:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c44;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cec3c: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x880));
        *(int64_t*)((char*)(arg0) + 0x880) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_190_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_190_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x880) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cec80:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c50;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ceca4: // loop header
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto call_196_1 = sub_19e6e24(x20, "ALL");
            if (((int32_t)(call_196_1)) != 0) {
                sub_19e8cc0(arg0, 2, 2);
                sub_19da9bc(*(int64_t*)((char*)(arg0) + 0xb48));
            } else {
                auto call_1251_1 = sub_19e6e24(x20, "SESS");
                if (((int32_t)(call_1251_1)) == 0) goto loc_19d2ffc;
                sub_19e8cc0(arg0, 2, 2);
                sub_19daa14(*(int64_t*)((char*)(arg0) + 0xb48));
            }
            sub_19e8d10(arg0, 2);
        }
        goto loc_19d2a10;
        loc_19cecdc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c5c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ced00: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x888));
        *(int64_t*)((char*)(arg0) + 0x888) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_202_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_202_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x888) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19ced44:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c68;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ced68: // loop header
        *(int64_t*)((char*)(arg0) + 0x2d8) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19ced78:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c74;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ced9c: // loop header
        *(int64_t*)((char*)(arg0) + 0x2e8) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cedac:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c80;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cedd0: // loop header
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
            if (x8 != -1) {
                x23 = (int64_t)((arg0 + 2608));
                if ((x8 & (1ULL << 63)) != 0) goto loc_19d28e0;
                ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0xa30));
                *(int64_t*)((char*)(arg0) + 0xa30) = 0;
                auto vcall_218_2 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))(((*(int64_t*)((char*)(arg0) + 0x278) != 0) ? *(int64_t*)((char*)(arg0) + 0x278) : (0 + 1)));
                x22 = (int64_t)(vcall_218_2);
                if (x22 == 0) goto loc_19d28e0;
                if (*(int64_t*)((char*)(arg0) + 0x278) != 0) {
                    memcpy@plt(x22, x20);
                }
                *(int64_t*)(x23) = x22;
                x21 = 0;
                goto loc_19d2a7c;
            }
        }
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0xa30));
        *(int64_t*)((char*)(arg0) + 0xa30) = 0;
        x23 = (int64_t)((arg0 + 2608));
        if (x20 != 0) {
            auto vcall_523_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_523_1);
            if (x0 != 0) {
                *(int64_t*)(x23) = x0;
                x21 = 0;
                goto loc_19d2a7c;
            }
            loc_19d28e0:
            x21 = 27;
            goto loc_19d2a7c;
        }
        x21 = 0;
        loc_19d2a7c:
        *(int32_t*)((char*)(arg0) + 0x5d0) = 2;
        *(int64_t*)((char*)(arg0) + 0x268) = *(int64_t*)(x23);
        goto loc_19d37f8;
        loc_19cee48:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c8c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cee6c: // loop header
        *(int64_t*)((char*)(arg0) + 0x300) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cee7c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c98;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ceea0: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x968));
        *(int64_t*)((char*)(arg0) + 0x968) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_230_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_230_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x968) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19ceee4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2ca4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cef08: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x978));
        *(int64_t*)((char*)(arg0) + 0x978) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_236_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_236_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x978) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cef4c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2cb0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cef70: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x988));
        *(int64_t*)((char*)(arg0) + 0x988) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_242_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_242_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x988) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cefb4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2cbc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cefd8: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x990));
        *(int64_t*)((char*)(arg0) + 0x990) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            return sub_19d39ec(x20);
        }
        goto loc_19d2a10;
        loc_19cf01c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2cc8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf040: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9a0));
        *(int64_t*)((char*)(arg0) + 0x9a0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_255_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_255_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x9a0) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf084:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2cd4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf0a8: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9a8));
        *(int64_t*)((char*)(arg0) + 0x9a8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_261_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_261_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x9a8) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf0ec:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2ce0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf110: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9b0));
        *(int64_t*)((char*)(arg0) + 0x9b0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_267_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_267_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x9b0) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf154:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2cec;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf178: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9e0));
        *(int64_t*)((char*)(arg0) + 0x9e0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_273_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_273_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x9e0) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf1bc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2cf8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf1e0: // loop header
        *(int64_t*)((char*)(arg0) + 0xa50) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cf1f0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d04;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf214: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9b8));
        *(int64_t*)((char*)(arg0) + 0x9b8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_283_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_283_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x9b8) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf258:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d10;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf27c: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9c0));
        *(int64_t*)((char*)(arg0) + 0x9c0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_289_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_289_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x9c0) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf2c0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d1c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf2e4: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9c8));
        *(int64_t*)((char*)(arg0) + 0x9c8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_295_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_295_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x9c8) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf328:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d28;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf34c: // loop header
        *(int64_t*)((char*)(arg0) + 0x228) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cf35c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d34;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf380: // loop header
        *(int64_t*)((char*)(arg0) + 0x51d0) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cf390:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d40;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf3b4: // loop header
        *(int64_t*)((char*)(arg0) + 0xa88) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cf3c4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d4c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf3e8: // loop header
        *(int64_t*)((char*)(arg0) + 0x5b0) = *(int64_t*)(x8);
        *(int64_t*)((char*)(arg0) + 0xb40) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cf3fc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d58;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf420: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9f0));
        *(int64_t*)((char*)(arg0) + 0x9f0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_317_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_317_1);
            if (x0 == 0) goto loc_19d2a18;
            *(int64_t*)((char*)(arg0) + 0x9f0) = x0;
            x21 = 0;
            goto loc_19d2a34;
        }
        goto loc_19d2a10;
        loc_19cf464:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d64;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf488: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0xa00));
        *(int64_t*)((char*)(arg0) + 0xa00) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_323_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_323_1);
            if (x0 == 0) goto loc_19d2a28;
            *(int64_t*)((char*)(arg0) + 0xa00) = x0;
            x21 = 0;
            goto loc_19d2a2c;
        }
        x21 = 0;
        loc_19d2a2c:
        if (*(int64_t*)((char*)(arg0) + 0x9f0) != 0) {
            loc_19d2a34:
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x6a8))) == 0) {
                *(int32_t*)((char*)(arg0) + 0x6a8) = 1;
            }
        }
        goto loc_19d37f8;
        loc_19cf4cc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d70;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf4f0: // loop header
        x0 = (int64_t)(*(int64_t*)(x8));
        if (x0 != 0) {
            auto call_329_1 = sub_19e6ec8(x0, "SRP", 3);
            x8 = (int64_t)((((int32_t)(call_329_1)) != 0));
        } else {
            x8 = 1;
        }
        *(int32_t*)((char*)(arg0) + 0x6a8) = ((int32_t)x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cf514:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d7c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf538: // loop header
        *(int64_t*)((char*)(arg0) + 0x2f8) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cf548:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d88;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf56c: // loop header
        auto call_337_1 = sub_19cb048(arg0, *(int64_t*)(x8));
        x21 = (int64_t)(((int32_t)(call_337_1)));
        goto loc_19d37f8;
        loc_19cf580:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d94;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf5a4: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9e8));
        *(int64_t*)((char*)(arg0) + 0x9e8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_342_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_342_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x9e8) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf5e8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2da0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf60c: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0xa10));
        *(int64_t*)((char*)(arg0) + 0xa10) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_348_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_348_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0xa10) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf650:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2dac;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf674: // loop header
        auto call_353_1 = sub_19cb050(arg0, *(int64_t*)(x8));
        x21 = (int64_t)(((int32_t)(call_353_1)));
        goto loc_19d37f8;
        loc_19cf688:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2db8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf6ac: // loop header
        auto call_357_1 = sub_19cb058(arg0, *(int64_t*)(x8));
        x21 = (int64_t)(((int32_t)(call_357_1)));
        goto loc_19d37f8;
        loc_19cf6c0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2dc4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf6e4: // loop header
        auto call_361_1 = sub_19cb060(arg0, *(int64_t*)(x8));
        x21 = (int64_t)(((int32_t)(call_361_1)));
        goto loc_19d37f8;
        loc_19cf6f8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2dd0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf71c: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x998));
        *(int64_t*)((char*)(arg0) + 0x998) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_366_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_366_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x998) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf760:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2ddc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf784: // loop header
        *(int64_t*)((char*)(arg0) + 0x3a0) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cf794:
        if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2564ed0)) + 0x10))) & (1ULL << 2)) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d36b0;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19cf7cc: // loop header
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x920));
            *(int64_t*)((char*)(arg0) + 0x920) = 0;
            x20 = (int64_t)(*(int64_t*)(x8));
            if (x20 == 0) goto loc_19d2a10;
            auto vcall_377_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_377_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x920) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d28d8;
        loc_19cf810:
        *(uint8_t*)((char*)(arg0) + 0xaf8) = 0;
        loc_19cfedc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2954;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cff00: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0xa18));
        *(int64_t*)((char*)(arg0) + 0xa18) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_486_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_486_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0xa18) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf818:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2de8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf83c: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9d8));
        *(int64_t*)((char*)(arg0) + 0x9d8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_384_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_384_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x9d8) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf880:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2df4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf8a4: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x868));
        *(int64_t*)((char*)(arg0) + 0x868) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_390_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_390_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x868) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf8e8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e00;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf90c: // loop header
        *(int64_t*)((char*)(arg0) + 0x5b8) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cf91c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e0c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf940: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x918));
        *(int64_t*)((char*)(arg0) + 0x918) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_400_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_400_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x918) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf984:
        if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2564ed0)) + 0x10))) & 1) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d36bc;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19cf9bc: // loop header
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x908));
            *(int64_t*)((char*)(arg0) + 0x908) = 0;
            x20 = (int64_t)(*(int64_t*)(x8));
            if (x20 == 0) goto loc_19d2a10;
            auto vcall_407_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_407_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x908) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d28d8;
        loc_19cfa00:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e18;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cfa24: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9f8));
        *(int64_t*)((char*)(arg0) + 0x9f8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_413_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_413_1);
            if (x0 == 0) goto loc_19d2a48;
            *(int64_t*)((char*)(arg0) + 0x9f8) = x0;
            x21 = 0;
            goto loc_19d2a64;
        }
        goto loc_19d2a10;
        loc_19cfa68:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e24;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cfa8c: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0xa08));
        *(int64_t*)((char*)(arg0) + 0xa08) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_419_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_419_1);
            if (x0 == 0) goto loc_19d2a58;
            *(int64_t*)((char*)(arg0) + 0xa08) = x0;
            x21 = 0;
            goto loc_19d2a5c;
        }
        x21 = 0;
        loc_19d2a5c:
        if (*(int64_t*)((char*)(arg0) + 0x9f8) != 0) {
            loc_19d2a64:
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x770))) == 0) {
                *(int32_t*)((char*)(arg0) + 0x770) = 1;
            }
        }
        goto loc_19d37f8;
        loc_19cfad0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e30;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cfaf4: // loop header
        x0 = (int64_t)(*(int64_t*)(x8));
        if (x0 != 0) {
            auto call_425_1 = sub_19e6ec8(x0, "SRP", 3);
            x8 = (int64_t)((((int32_t)(call_425_1)) != 0));
        } else {
            x8 = 1;
        }
        *(int32_t*)((char*)(arg0) + 0x770) = ((int32_t)x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cfb18:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e3c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cfb3c: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x838));
        *(int64_t*)((char*)(arg0) + 0x838) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_430_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_430_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x838) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cfb80:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e48;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cfba4: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x848));
        *(int64_t*)((char*)(arg0) + 0x848) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_436_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_436_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x848) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cfbe8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e54;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cfc0c: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8a0));
        *(int64_t*)((char*)(arg0) + 0x8a0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_442_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_442_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x8a0) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cfc50:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e60;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cfc74: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8c0));
        *(int64_t*)((char*)(arg0) + 0x8c0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_448_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_448_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x8c0) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cfcb8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e6c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cfcdc: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8b0));
        *(int64_t*)((char*)(arg0) + 0x8b0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_454_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_454_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x8b0) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cfd20:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e78;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cfd44: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x938));
        *(int64_t*)((char*)(arg0) + 0x938) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_460_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_460_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x938) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cfd88:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e84;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cfdac: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x970));
        *(int64_t*)((char*)(arg0) + 0x970) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_466_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_466_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x970) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cfdf0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e90;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cfe14: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8e0));
        *(int64_t*)((char*)(arg0) + 0x8e0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_472_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_472_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x8e0) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cfe58:
        if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2564ed0)) + 0x10))) & (1ULL << 2)) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d36c8;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19cfe90: // loop header
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x928));
            *(int64_t*)((char*)(arg0) + 0x928) = 0;
            x20 = (int64_t)(*(int64_t*)(x8));
            if (x20 == 0) goto loc_19d2a10;
            auto vcall_479_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_479_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x928) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d28d8;
        loc_19cfed4:
        *(uint8_t*)((char*)(arg0) + 0xaf8) = 1;
        goto loc_19cfedc;
        loc_19cff44:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e9c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cff68: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0xa20));
        *(int64_t*)((char*)(arg0) + 0xa20) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_492_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_492_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0xa20) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cffac:
        x0 = (int64_t)((arg0 + 944));
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2ea8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cffd4: // loop header
        auto call_497_1 = sub_19ccd10(x0, *(int64_t*)(x8), 0);
        x21 = (int64_t)(((int32_t)(call_497_1)));
        if (((int32_t)(x21)) == 0) {
            x8 = 4;
            goto loc_19d045c;
        }
        goto loc_19d37f8;
        loc_19cfff0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2eb4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0014: // loop header
        *(int64_t*)((char*)(arg0) + 0xb08) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0024:
        auto call_503_1 = sub_19d71e8();
        if (((call_503_1) & 1) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d36d4;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19d0050: // loop header
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x940));
            *(int64_t*)((char*)(arg0) + 0x940) = 0;
            x20 = (int64_t)(*(int64_t*)(x8));
            if (x20 == 0) goto loc_19d2a10;
            auto vcall_508_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_508_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x940) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        loc_19d0c28:
        x0 = 4;
        goto loc_19d37fc;
        loc_19d0094:
        auto call_510_1 = sub_19d71e8();
        if (((call_510_1) & 1) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d36e0;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19d00c0: // loop header
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x948));
            *(int64_t*)((char*)(arg0) + 0x948) = 0;
            x20 = (int64_t)(*(int64_t*)(x8));
            if (x20 == 0) goto loc_19d2a10;
            auto vcall_515_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_515_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x948) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d0c28;
        loc_19d01ac: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if (((uint64_t)(x8) >> 16) == 0) {
            *(int64_t*)((char*)(arg0) + 0x230) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d01c4:
        x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x9)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x9) + 8)));
            if (((int32_t)((((int32_t)x9) + 8))) <= 0) goto loc_19d3038;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x9 = (int64_t)(*(int64_t*)(arg2));
        loc_19d01e8: // loop header
        x9 = (int64_t)(*(int64_t*)(x9));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            x8 = (int64_t)((x9 * 1000));
            loc_19d0f7c:
            *(int64_t*)((char*)(arg0) + 0x330) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0200:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3044;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0224: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0x370) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0238:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3050;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d025c: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0x378) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0270:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d305c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0294: // loop header
        *(uint8_t*)((char*)(arg0) + 0x572) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d02ac:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3068;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d02d0: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((uint64_t)(x8) <= (uint64_t)(3)) {
            *(int32_t*)((char*)(arg0) + 0x5c0) = ((int32_t)x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d02e8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3074;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d030c: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7e8) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0324:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3080;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0348: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7dd) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0360:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d308c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0384: // loop header
        auto v565_1 = ((*(int64_t*)(x8) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb88))) | 16))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb88))) & 0xffffffef))));
        *(uint8_t*)((char*)(arg0) + 0x7d7) = ((int32_t)((*(int64_t*)(x8) != 0)));
        *(int32_t*)((char*)(arg0) + 0xb88) = ((int32_t)(v565_1));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d03b0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3098;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d03d4: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7e0) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d03ec:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d30a4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0410: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7d8) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0428:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d30b0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d044c: // loop header
        if (*(int64_t*)(x8) != 0) {
            x8 = 2;
            x21 = 0;
            goto loc_19d045c;
        }
        x21 = 0;
        goto loc_19d2ad0;
        loc_19d0468:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d30bc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d048c: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7d5) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d04a4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d30c8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d04c8: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7d4) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d04e0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d30d4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0504: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((uint64_t)(x8) <= (uint64_t)(2)) {
            *(int32_t*)((char*)(arg0) + 0x7e4) = ((int32_t)x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d051c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d30e0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0540: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7da) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0558:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d30ec;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d057c: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7d3) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0594:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d30f8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d05b8: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7df) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d05d0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3104;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d05f4: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if (((uint64_t)(x8) >> 16) == 0) {
            *(int64_t*)((char*)(arg0) + 0x208) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d060c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3110;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0630: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7d2) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0648:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d311c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d066c: // loop header
        *(uint8_t*)((char*)(arg0) + 0x5f8) = ((int32_t)((*(int64_t*)(x8) != 0)));
        int64_t prev_x8_617 = x8;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)((*(int64_t*)(prev_x8_617) != 0));
        x21 = 0;
        if (x8 != 0) {
            *(uint8_t*)((char*)(x8) + 0x308) = ((int32_t)x9);
        }
        goto loc_19d37f8;
        loc_19d0690:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3128;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d06b4: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if (x8 >= -1) {
            *(int64_t*)((char*)(arg0) + 0x258) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d06cc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3134;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d06f0: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7d1) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0708:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3140;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d072c: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0xab8) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0740:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d314c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0764: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7eb) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d077c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3158;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d07a0: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7ea) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d07b8:
        x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x9)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x9) + 8)));
            if (((int32_t)((((int32_t)x9) + 8))) <= 0) goto loc_19d3164;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x9 = (int64_t)(*(int64_t*)(arg2));
        loc_19d07dc: // loop header
        x9 = (int64_t)(*(int64_t*)(x9));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            x8 = (int64_t)((x9 * 1000));
            loc_19d0fb4:
            *(int64_t*)((char*)(arg0) + 0x338) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d07f4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3170;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0818: // loop header
        if (*(int64_t*)(x8) != 0) {
            *(int32_t*)((char*)(arg0) + 0x5d0) = 1;
            *(uint16_t*)((char*)(arg0) + 0x7e0) = 0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d0834:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d317c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0858: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if (x8 != 1) {
            *(uint8_t*)((char*)(arg0) + 0x5f9) = ((int32_t)((x8 != 0)));
            x8 = (int64_t)((x8 != 0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x21 = 0;
            if (x9 == 0) goto loc_19d37f8;
            *(uint8_t*)((char*)(x9) + 0x309) = ((int32_t)x8);
            goto loc_19d37f8;
        }
        loc_19d1808:
        sub_19df0b0(arg0, "CURLOPT_SSL_VERIFYHOST no longer supports 1 as value!");
        goto loc_19d194c;
        loc_19d0884:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3188;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d08a8: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            if (x8 <= 2) goto loc_19d2b18;
            x0 = 1;
            goto loc_19d37fc;
        }
        goto loc_19d194c;
        loc_19d08c0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3194;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d08e4: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7ec) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d08fc:
        auto call_667_1 = sub_19d6aa8(arg0);
        x21 = (int64_t)(((int32_t)(call_667_1)));
        goto loc_19d37f8;
        loc_19d090c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d31a0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0930: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7fd) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0948:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d31ac;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d096c: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if (x8 >= -1) {
            *(int64_t*)((char*)(arg0) + 0x788) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0984:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d31b8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d09a8: // loop header
        *(uint8_t*)((char*)(arg0) + 0x571) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d09c0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d31c4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d09e4: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if (x8 > 524288) {
            x20 = 0x80000;
        } else {
            if (x8 >= 1) {
                x20 = (int64_t)(((x8 > 1024) ? x8 : 0x400));
            } else {
                x20 = 0x4000;
            }
        }
        if (x20 == *(int64_t*)((char*)(arg0) + 0x790)) {
            x21 = 0;
        } else {
            auto vcall_1378_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb0)))(*(int64_t*)((char*)(arg0) + 0xd20), (x20 + 1));
            x0 = (int64_t)(vcall_1378_1);
            if (x0 != 0) {
                *(int64_t*)((char*)(arg0) + 0xd20) = x0;
                x21 = 0;
            } else {
                x21 = 27;
            }
        }
        *(int64_t*)((char*)(arg0) + 0x790) = x20;
        goto loc_19d37f8;
        loc_19d09f8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d31d0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0a1c: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7fc) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0a34:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d31dc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0a58: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((uint64_t)(x8) <= (uint64_t)(7)) {
            *(int32_t*)((char*)(arg0) + 0x780) = ((int32_t)x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0a70:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d31e8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0a94: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7dc) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0aac:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d31f4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0ad0: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7ed) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0ae8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3200;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0b0c: // loop header
        x9 = (int64_t)(*(int64_t*)(x8));
        if (x9 != 0) {
            *(uint8_t*)((char*)(arg0) + 20074) = ((int32_t)((((uint32_t)(((int32_t)x9)) >> 4) & 0x1)));
            x8 = 0;
            x9 = (int64_t)(((((x9 & 16) == 0) ? x9 : ((x9 & 0xffffffffffffffe9) | 2)) & 0xfffffffffffffffb));
            x10 = 1;
            do {
                if (x8 > 30) goto loc_19d0c28;
                bool cond_709 = (((x10 << (x8 & 63)) & x9) == 0);
                x8 = (int64_t)((x8 + 1));
            } while (cond_709);
        }
        *(int64_t*)((char*)(arg0) + 0x238) = x9;
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0b64:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d320c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0b88: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if (x8 != 2) {
            if (x8 != 1) {
                if (x8 == 0) {
                    *(int32_t*)((char*)(arg0) + 0x7bc) = 0;
                    x21 = 0;
                    goto loc_19d37f8;
                }
                loc_19d2940:
                x21 = 48;
                goto loc_19d37f8;
            }
        }
        *(int32_t*)((char*)(arg0) + 0x7bc) = ((int32_t)x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0bac:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3218;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0bd0: // loop header
        x9 = (int64_t)(*(int64_t*)(x8));
        if (x9 != 0) {
            *(uint8_t*)((char*)(arg0) + 20106) = ((int32_t)((((uint32_t)(((int32_t)x9)) >> 4) & 0x1)));
            x8 = 0;
            x9 = (int64_t)(((((x9 & 16) == 0) ? x9 : ((x9 & 0xffffffffffffffe9) | 2)) & 0xfffffffffffffffb));
            x10 = 1;
            do {
                if (x8 > 30) goto loc_19d0c28;
                bool cond_724 = (((x10 << (x8 & 63)) & x9) == 0);
                x8 = (int64_t)((x8 + 1));
            } while (cond_724);
        }
        *(int64_t*)((char*)(arg0) + 0x240) = x9;
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0c30:
        x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x9)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x9) + 8)));
            if (((int32_t)((((int32_t)x9) + 8))) <= 0) goto loc_19d3224;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x9 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0c54: // loop header
        x9 = (int64_t)(*(int64_t*)(x9));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            *(int64_t*)((char*)(arg0) + 0x350) = (x9 * 1000);
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0c74:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3230;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0c98: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((uint64_t)(x8) <= (uint64_t)(2)) {
            *(int64_t*)((char*)(arg0) + 0x7a8) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0cb0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d323c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0cd4: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((uint64_t)(x8) <= (uint64_t)(3)) {
            *(int32_t*)((char*)(arg0) + 0x7f0) = ((int32_t)x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0cec:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3248;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0d10: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7fe) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0d28:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3254;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0d4c: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((uint64_t)(x8) <= (uint64_t)(2)) {
            *(int32_t*)((char*)(arg0) + 0x7f4) = ((int32_t)x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0d64:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3260;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0d88: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7ff) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0da0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d326c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0dc4: // loop header
        *(uint8_t*)((char*)(arg0) + 0x800) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0ddc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3278;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0e00: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((uint64_t)(x8) <= (uint64_t)(3)) {
            *(int32_t*)((char*)(arg0) + 0x7b8) = ((int32_t)x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0e18:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3284;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0e3c: // loop header
        if (((uint64_t)(*(int64_t*)(x8)) >> 16) == 0) {
            auto call_768_1 = sub_19c9d74();
            *(uint16_t*)((char*)(arg0) + 0x280) = ((int32_t)(call_768_1));
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0e58:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3290;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0e7c: // loop header
        if (((uint64_t)(*(int64_t*)(x8)) >> 16) == 0) {
            auto call_773_1 = sub_19c9d68();
            *(int32_t*)((char*)(arg0) + 0x284) = ((int32_t)(call_773_1));
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0e98:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d329c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0ebc: // loop header
        *(uint8_t*)((char*)(arg0) + 0x801) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0ed4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d32a8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0ef8: // loop header
        *(uint8_t*)((char*)(arg0) + 0x5fb) = ((int32_t)((*(int64_t*)(x8) != 0)));
        *(uint8_t*)((char*)(arg0) + 0x6c3) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0f14:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d32b4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0f38: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((uint64_t)(x8) <= (uint64_t)(2)) {
            *(int32_t*)((char*)(arg0) + 0x7f8) = ((int32_t)x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0f50:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d32c0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0f74: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) != 0) goto loc_19d194c;
        goto loc_19d0f7c;
        loc_19d0f88:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d32cc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0fac: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) != 0) goto loc_19d194c;
        goto loc_19d0fb4;
        loc_19d0fc0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d32d8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0fe4: // loop header
        *(uint8_t*)((char*)(arg0) + 0x810) = ((int32_t)((*(int64_t*)(x8) == 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0ffc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d32e4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1020: // loop header
        *(uint8_t*)((char*)(arg0) + 0x811) = ((int32_t)((*(int64_t*)(x8) == 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1038:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d32f0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d105c: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((uint64_t)(x8) <= (uint64_t)(511)) {
            *(int64_t*)((char*)(arg0) + 0x818) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d1074:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d32fc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1098: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((uint64_t)(x8) <= (uint64_t)(511)) {
            *(int64_t*)((char*)(arg0) + 0x820) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d10b0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3308;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d10d4: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int32_t*)((char*)(arg0) + 0x260) = ((int32_t)((((int32_t)x8) & 7)));
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d10ec:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3314;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1110: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if (x8 != 1) {
            if (x8 == 0) {
                *(uint8_t*)((char*)(arg0) + 0x828) = 0;
                x21 = 0;
                goto loc_19d37f8;
            }
            goto loc_19d2940;
        }
        *(uint8_t*)((char*)(arg0) + 0x828) = ((int32_t)x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d112c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3320;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1150: // loop header
        if ((uint64_t)(*(int64_t*)(x8)) <= (uint64_t)(15)) {
            auto call_830_1 = sub_19c9d70();
            *(int32_t*)((char*)(arg0) + 0xa38) = ((int32_t)(call_830_1));
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d116c:
        if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2564ed0)) + 0x10))) & (1ULL << 1)) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d36ec;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19d11a4: // loop header
            *(uint8_t*)((char*)(arg0) + 0x668) = ((int32_t)((*(int64_t*)(x8) != 0)));
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d28d8;
        loc_19d11bc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d332c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d11e0: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0x358) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d11f4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3338;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1218: // loop header
        *(int64_t*)((char*)(arg0) + 0xa40) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1228:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3344;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d124c: // loop header
        *(int64_t*)((char*)(arg0) + 0xa48) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d125c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3350;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1280: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7ee) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1298:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d335c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d12bc: // loop header
        *(int32_t*)((char*)(arg0) + 0xa5c) = ((int32_t)((((uint64_t)((*(int64_t*)(x8) - 1)) >= (uint64_t)(11)) ? 0 : (((int32_t)((*(int64_t*)(x8) - 1))) + 1))));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d12d8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3368;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d12fc: // loop header
        *(uint8_t*)((char*)(arg0) + 0xa68) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1314:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3374;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1338: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7db) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1350:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3380;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1374: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0xa90) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d1388:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d338c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d13ac: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0x340) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d13c0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3398;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d13e4: // loop header
        *(uint8_t*)((char*)(arg0) + 0xa98) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d13fc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d33a4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1420: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0xaa0) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d1434:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d33b0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1458: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0xaa8) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d146c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d33bc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1490: // loop header
        *(uint8_t*)((char*)(arg0) + 0x638) = ((int32_t)((((int32_t)(*(int32_t*)(x8))) & 1)));
        *(uint8_t*)((char*)(arg0) + 0x639) = ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)(x8)))) >> 1) & 0x1)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d14ac:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d33c8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d14d0: // loop header
        *(uint8_t*)((char*)(arg0) + 0xa58) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d14e8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d33d4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d150c: // loop header
        *(uint8_t*)((char*)(arg0) + 0xac0) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1524:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d33e0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1548: // loop header
        *(uint8_t*)((char*)(arg0) + 0xac1) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1560:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d33ec;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1584: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0xac8) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d1598:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d33f8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d15bc: // loop header
        *(uint8_t*)((char*)(arg0) + 0x570) = ((int32_t)((((int32_t)(*(int32_t*)(x8))) & 1)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d15d0:
        auto call_914_1 = sub_19d71c8();
        if (((call_914_1) & 1) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d36f8;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19d15fc: // loop header
            *(uint8_t*)((char*)(arg0) + 0x5fa) = ((int32_t)((*(int64_t*)(x8) != 0)));
            int64_t prev_x8_918 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x9 = (int64_t)((*(int64_t*)(prev_x8_918) != 0));
            x21 = 0;
            if (x8 == 0) goto loc_19d37f8;
            *(uint8_t*)((char*)(x8) + 0x30a) = ((int32_t)x9);
            goto loc_19d37f8;
        }
        goto loc_19d28d8;
        loc_19d1620:
        auto call_920_1 = sub_19d71d8();
        if (((call_920_1) & 1) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3704;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19d164c: // loop header
            *(uint8_t*)((char*)(arg0) + 0x669) = ((int32_t)((*(int64_t*)(x8) != 0)));
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d28d8;
        loc_19d1664:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3404;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1688: // loop header
        *(uint8_t*)((char*)(arg0) + 0xac2) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d16a0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3410;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d16c4: // loop header
        *(uint8_t*)((char*)(arg0) + 0xac3) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d16dc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d341c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1700: // loop header
        *(uint8_t*)((char*)(arg0) + 0x360) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1718:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3428;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d173c: // loop header
        *(uint8_t*)((char*)(arg0) + 0xab0) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1754:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3434;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1778: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7d9) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1790:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3440;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d17b4: // loop header
        *(uint8_t*)((char*)(arg0) + 0x6c0) = ((int32_t)((*(int64_t*)(x8) != 0)));
        int64_t prev_x8_948 = x8;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)((*(int64_t*)(prev_x8_948) != 0));
        x21 = 0;
        if (x8 != 0) {
            *(uint8_t*)((char*)(x8) + 0x358) = ((int32_t)x9);
        }
        goto loc_19d37f8;
        loc_19d17d8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d344c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d17fc: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if (x8 != 1) goto loc_19d2984;
        goto loc_19d1808;
        loc_19d181c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3458;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1840: // loop header
        *(uint8_t*)((char*)(arg0) + 0x700) = ((int32_t)((((int32_t)(*(int32_t*)(x8))) & 1)));
        *(uint8_t*)((char*)(arg0) + 0x701) = ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)(x8)))) >> 1) & 0x1)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d185c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3464;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1880: // loop header
        *(uint8_t*)((char*)(arg0) + 0xad0) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1898:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3470;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d18bc: // loop header
        *(int64_t*)((char*)(arg0) + 0x248) = *(int64_t*)(x8);
        x21 = (int64_t)((((*(int64_t*)(x8) & 0xfffffffffffffffa) == 0) ? 0 : 4));
        goto loc_19d37f8;
        loc_19d18d8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d347c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d18fc: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7d0) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1914:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3488;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1938: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0x348) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d1954:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3494;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1978: // loop header
        *(uint8_t*)((char*)(arg0) + 0xae8) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1990:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d34a0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d19b4: // loop header
        *(uint8_t*)((char*)(arg0) + 0xad1) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d19cc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d34ac;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d19f0: // loop header
        *(uint8_t*)((char*)(arg0) + 0xb10) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1a08:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb20))) != 0) {
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0xb18));
            *(int64_t*)((char*)(arg0) + 0xb18) = 0;
            *(uint8_t*)((char*)(arg0) + 0xb20) = 0;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d34c4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1a50: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8f8));
        *(int64_t*)((char*)(arg0) + 0x8f8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_995_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_995_1);
            if (x0 == 0) goto loc_19d2ed8;
            *(int64_t*)((char*)(arg0) + 0x8f8) = x0;
            x21 = 0;
            goto loc_19d2ee0;
        }
        x0 = 0;
        x21 = 0;
        loc_19d2ee0:
        *(int64_t*)((char*)(arg0) + 0xb18) = x0;
        goto loc_19d37f8;
        loc_19d1a94:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d34d0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1ab8: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8d8));
        *(int64_t*)((char*)(arg0) + 0x8d8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1001_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1001_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x8d8) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d1afc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d34dc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1b20: // loop header
        loc_19d1b60:
        auto call_1011_1 = sub_19d3850();
        x21 = (int64_t)(((int32_t)(call_1011_1)));
        goto loc_19d37f8;
        loc_19d1b30:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d34e8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1b54: // loop header
        goto loc_19d1b60;
        loc_19d1b6c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d34f4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1b90: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8e8));
        *(int64_t*)((char*)(arg0) + 0x8e8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1016_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1016_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x8e8) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d1bd4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3500;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1bf8: // loop header
        *(int64_t*)((char*)(arg0) + 0x218) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1c08:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d350c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1c2c: // loop header
        *(int64_t*)((char*)(arg0) + 0x200) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1c3c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3518;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1c60: // loop header
        *(int64_t*)((char*)(arg0) + 0x268) = *(int64_t*)(x8);
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0xa30));
        *(int64_t*)((char*)(arg0) + 0xa30) = 0;
        *(int32_t*)((char*)(arg0) + 0x5d0) = 2;
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1c90:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb30))) != 0) {
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0xb28));
            *(int64_t*)((char*)(arg0) + 0xb28) = 0;
            *(uint8_t*)((char*)(arg0) + 0xb30) = 0;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3524;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1cd8: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8f0));
        *(int64_t*)((char*)(arg0) + 0x8f0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1036_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1036_1);
            if (x0 == 0) goto loc_19d2ee8;
            *(int64_t*)((char*)(arg0) + 0x8f0) = x0;
            x21 = 0;
            goto loc_19d2ef0;
        }
        x0 = 0;
        x21 = 0;
        loc_19d2ef0:
        *(int64_t*)((char*)(arg0) + 0xb28) = x0;
        goto loc_19d37f8;
        loc_19d1d1c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3530;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1d40: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x890));
        *(int64_t*)((char*)(arg0) + 0x890) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1042_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1042_1);
            if (x0 == 0) goto loc_19d2ef8;
            *(int64_t*)((char*)(arg0) + 0x890) = x0;
            x21 = 0;
            goto loc_19d2f00;
        }
        x0 = 0;
        x21 = 0;
        loc_19d2f00:
        *(uint8_t*)((char*)(arg0) + 0x7d6) = ((int32_t)((x0 != 0)));
        goto loc_19d37f8;
        loc_19d1d84:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d353c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1da8: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x960));
        *(int64_t*)((char*)(arg0) + 0x960) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1048_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1048_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x960) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d1dec:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3548;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1e10: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x850));
        *(int64_t*)((char*)(arg0) + 0x850) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1054_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1054_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x850) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d1e54:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3554;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1e78: // loop header
        *(int64_t*)((char*)(arg0) + 0x398) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1e88:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3560;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1eac: // loop header
        *(int32_t*)((char*)(arg0) + 0x5d0) = 3;
        *(int64_t*)((char*)(arg0) + 0x3a8) = *(int64_t*)(x8);
        *(uint8_t*)((char*)(arg0) + 0x7e0) = 0;
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1ec8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d356c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1eec: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x830));
        *(int64_t*)((char*)(arg0) + 0x830) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1068_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1068_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x830) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d1f30:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3578;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1f54: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8a8));
        *(int64_t*)((char*)(arg0) + 0x8a8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1074_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1074_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x8a8) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d1f98:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3584;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1fbc: // loop header
        *(int64_t*)((char*)(arg0) + 0x578) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1fcc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3590;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1ff0: // loop header
        *(int64_t*)((char*)(arg0) + 0x220) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d2000:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d359c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d2024: // loop header
        if (*(int64_t*)(x8) != 0) {
            auto call_1088_1 = sub_19c9b90(*(int64_t*)((char*)(arg0) + 0xb38));
            x0 = (int64_t)(call_1088_1);
            if (x0 == 0) goto loc_19d2f10;
            *(int64_t*)((char*)(arg0) + 0xb38) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d2044:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d35a8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d2068: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x860));
        *(int64_t*)((char*)(arg0) + 0x860) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1094_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1094_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x860) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d20ac:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d35b4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d20d0: // loop header
        *(int64_t*)((char*)(arg0) + 0x1f0) = ((*(int64_t*)(x8) == 0) ? (sF + 304) : *(int64_t*)(x8));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d20f4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d35c0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d2118: // loop header
        *(int64_t*)((char*)(arg0) + 0x580) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d2128:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d35cc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d214c: // loop header
        *(int64_t*)((char*)(arg0) + 0x320) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d215c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d35d8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d2180: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x870));
        *(int64_t*)((char*)(arg0) + 0x870) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1112_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1112_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x870) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d21c4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d35e4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d21e8: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8c8));
        *(int64_t*)((char*)(arg0) + 0x8c8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1118_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1118_1);
            if (x0 == 0) goto loc_19d2f24;
            *(int64_t*)((char*)(arg0) + 0x8c8) = x0;
            x21 = 0;
            goto loc_19d2f2c;
        }
        x0 = 0;
        x21 = 0;
        loc_19d2f2c:
        *(uint8_t*)((char*)(arg0) + 0x7e9) = ((int32_t)((x0 != 0)));
        goto loc_19d37f8;
        loc_19d222c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d35f0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d2250: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x910));
        *(int64_t*)((char*)(arg0) + 0x910) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1124_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1124_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x910) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d2294:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d35fc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d22b8: // loop header
        *(int64_t*)((char*)(arg0) + 0x5a8) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d22c8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3608;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d22ec: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x958));
        *(int64_t*)((char*)(arg0) + 0x958) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1134_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1134_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x958) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d2330:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3614;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d2354: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x950));
        *(int64_t*)((char*)(arg0) + 0x950) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1140_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1140_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x950) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d2398:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3620;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d23bc: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x858));
        *(int64_t*)((char*)(arg0) + 0x858) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1146_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1146_1);
            if (x0 != 0) {
                *(int64_t*)((char*)(arg0) + 0x858) = x0;
                x20 = 0;
            } else {
                x20 = 27;
            }
        }
        auto call_1371_1 = sub_19d9354(arg0, 0, *(int64_t*)((char*)(arg0) + 0xb48), *(uint8_t*)((char*)(arg0) + 0x571));
        *(int64_t*)((char*)(arg0) + 0xb48) = call_1371_1;
        x21 = (int64_t)(((call_1371_1 == 0) ? 27 : ((int32_t)x20)));
        goto loc_19d37f8;
        loc_19d2400:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d362c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d2424: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x930));
        *(int64_t*)((char*)(arg0) + 0x930) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1152_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1152_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x930) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d2468:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3638;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d248c: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x840));
        *(int64_t*)((char*)(arg0) + 0x840) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1158_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1158_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x840) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d24d0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3644;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d24f4: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x898));
        *(int64_t*)((char*)(arg0) + 0x898) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1164_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1164_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x898) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d2538:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3650;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d255c: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8b8));
        *(int64_t*)((char*)(arg0) + 0x8b8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1170_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1170_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x8b8) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d25a0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d365c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d25c4: // loop header
        x1 = (int64_t)(*(int64_t*)(x8));
        if (x1 != 0) {
            if (((int32_t)(*(uint8_t*)(x1))) != 0) {
                auto call_1177_1 = sub_19d6a98(arg0);
                x21 = (int64_t)(((int32_t)(call_1177_1)));
                goto loc_19d37f8;
            }
        }
        goto loc_19d2a10;
        loc_19d25e4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3668;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d2608: // loop header
        *(int64_t*)((char*)(arg0) + 0x588) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d2618:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3674;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d263c: // loop header
        *(int64_t*)((char*)(arg0) + 0x1f8) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d264c:
        if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2564ed0)) + 0x10))) & 1) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3710;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19d2684: // loop header
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x900));
            *(int64_t*)((char*)(arg0) + 0x900) = 0;
            x20 = (int64_t)(*(int64_t*)(x8));
            if (x20 == 0) goto loc_19d2a10;
            auto vcall_1191_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1191_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x900) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d28d8;
        loc_19d26c8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3680;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d26ec: // loop header
        x20 = (int64_t)(*(int64_t*)(x8));
        if (*(int64_t*)((char*)(arg0) + 0xb8) != 0) {
            sub_19e8cc0(arg0, 1, 2);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))) == 3) {
                *(int64_t*)((char*)(arg0) + 0x98) = 0;
                *(int32_t*)((char*)(arg0) + 0xa0) = 0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (*(int64_t*)((char*)(x8) + 0xa8) == *(int64_t*)((char*)(arg0) + 0xb48)) {
                *(int64_t*)((char*)(arg0) + 0xb48) = 0;
            }
            if (*(int64_t*)((char*)(x8) + 0xb0) == *(int64_t*)((char*)(arg0) + 0x4d50)) {
                *(int64_t*)((char*)(arg0) + 0x4d50) = 0;
            }
            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) - 1)));
            sub_19e8d10(arg0, 1);
            *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0xb8) = x20;
        if (x20 != 0) {
            sub_19e8cc0(arg0, 1, 2);
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x4))) + 1)));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if ((((int32_t)(*(uint8_t*)(x8))) & (1ULL << 3)) != 0) {
                *(int64_t*)((char*)(arg0) + 0x98) = (x8 + 120);
                *(int32_t*)((char*)(arg0) + 0xa0) = 3;
            }
            if (*(int64_t*)((char*)(x8) + 0xa8) != 0) {
                sub_19da458(*(int64_t*)((char*)(arg0) + 0xb48));
                *(int64_t*)((char*)(arg0) + 0xb48) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0xa8);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            }
            x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0xb0));
            if (x9 != 0) {
                *(int64_t*)((char*)(arg0) + 0x4d50) = x9;
                *(int64_t*)((char*)(arg0) + 0x778) = *(int64_t*)((char*)(x8) + 0xb8);
            }
            sub_19e8d10(arg0, 1);
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d27e8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d368c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d280c: // loop header
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)(x20))) == 0) goto loc_19d2f68;
        }
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x878));
        *(int64_t*)((char*)(arg0) + 0x878) = 0;
        if (x20 != 0) {
            auto vcall_1218_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1218_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x878) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d285c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3698;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d2880: // loop header
        *(int64_t*)((char*)(arg0) + 0x798) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d2890:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d36a4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d28b4: // loop header
        *(int64_t*)((char*)(arg0) + 0x7a0) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d28c4:
        if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2564ed0)) + 0x10))) & (1ULL << 3)) != 0) goto loc_19d29a4;
        goto loc_19d28d8;
        loc_19d2918:
        *(int32_t*)((char*)(arg0) + 0x2a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2a0) = fread;
        goto loc_19d37f8;
        loc_19d2948:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce2ac;
        loc_19d2954:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cff00;
        loc_19d2984:
        *(uint8_t*)((char*)(arg0) + 0x6c1) = ((int32_t)((x8 != 0)));
        x8 = (int64_t)((x8 != 0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = 0;
        if (x9 != 0) {
            *(uint8_t*)((char*)(x9) + 0x359) = ((int32_t)x8);
        }
        goto loc_19d37f8;
        loc_19d29a4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d371c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d29c8: // loop header
        *(int64_t*)((char*)(arg0) + 0x660) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d2a18:
        x21 = 27;
        if (*(int64_t*)((char*)(arg0) + 0x9f0) == 0) {
            goto loc_19d37f8;
        }
        goto loc_19d2a34;
        loc_19d2a28:
        x21 = 27;
        goto loc_19d2a2c;
        loc_19d2a48:
        x21 = 27;
        if (*(int64_t*)((char*)(arg0) + 0x9f8) == 0) {
            goto loc_19d37f8;
        }
        goto loc_19d2a64;
        loc_19d2a58:
        x21 = 27;
        goto loc_19d2a5c;
        loc_19d2a90:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce504;
        loc_19d2a9c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce744;
        loc_19d2aa8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce780;
        loc_19d2ab4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce7b8;
        loc_19d2ac0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce620;
        loc_19d2b18:
        *(int64_t*)((char*)(arg0) + 0x5d8) = x8;
        x21 = 0;
        goto loc_19d37f8;
        loc_19d2b24:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce4a0;
        loc_19d2b30:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce828;
        loc_19d2b3c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce85c;
        loc_19d2b48:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce890;
        loc_19d2b54:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce3e4;
        loc_19d2b60:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce8c4;
        loc_19d2b6c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce8f8;
        loc_19d2b78:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce92c;
        loc_19d2b84:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce570;
        loc_19d2b90:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce5c8;
        loc_19d2b9c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce6b8;
        loc_19d2ba8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce960;
        loc_19d2bb4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce9dc;
        loc_19d2bc0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cea10;
        loc_19d2bcc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cea44;
        loc_19d2bd8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cea7c;
        loc_19d2be4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ceab4;
        loc_19d2bf0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce66c;
        loc_19d2bfc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ceaf4;
        loc_19d2c08:
        x9 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x9));
        goto loc_19ce34c;
        loc_19d2c14:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ceb28;
        loc_19d2c20:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ceb6c;
        loc_19d2c2c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ceba0;
        loc_19d2c38:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cec08;
        loc_19d2c44:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cec3c;
        loc_19d2c50:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ceca4;
        loc_19d2c5c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ced00;
        loc_19d2c68:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ced68;
        loc_19d2c74:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ced9c;
        loc_19d2c80:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cedd0;
        loc_19d2c8c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cee6c;
        loc_19d2c98:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ceea0;
        loc_19d2ca4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cef08;
        loc_19d2cb0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cef70;
        loc_19d2cbc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cefd8;
        loc_19d2cc8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf040;
        loc_19d2cd4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf0a8;
        loc_19d2ce0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf110;
        loc_19d2cec:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf178;
        loc_19d2cf8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf1e0;
        loc_19d2d04:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf214;
        loc_19d2d10:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf27c;
        loc_19d2d1c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf2e4;
        loc_19d2d28:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf34c;
        loc_19d2d34:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf380;
        loc_19d2d40:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf3b4;
        loc_19d2d4c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf3e8;
        loc_19d2d58:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf420;
        loc_19d2d64:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf488;
        loc_19d2d70:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf4f0;
        loc_19d2d7c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf538;
        loc_19d2d88:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf56c;
        loc_19d2d94:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf5a4;
        loc_19d2da0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf60c;
        loc_19d2dac:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf674;
        loc_19d2db8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf6ac;
        loc_19d2dc4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf6e4;
        loc_19d2dd0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf71c;
        loc_19d2ddc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf784;
        loc_19d2de8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf83c;
        loc_19d2df4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf8a4;
        loc_19d2e00:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf90c;
        loc_19d2e0c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf940;
        loc_19d2e18:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfa24;
        loc_19d2e24:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfa8c;
        loc_19d2e30:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfaf4;
        loc_19d2e3c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfb3c;
        loc_19d2e48:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfba4;
        loc_19d2e54:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfc0c;
        loc_19d2e60:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfc74;
        loc_19d2e6c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfcdc;
        loc_19d2e78:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfd44;
        loc_19d2e84:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfdac;
        loc_19d2e90:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfe14;
        loc_19d2e9c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cff68;
        loc_19d2ea8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cffd4;
        loc_19d2eb4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0014;
        loc_19d2ec0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce704;
        loc_19d2ecc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0128;
        loc_19d2ed8:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8f8));
        x21 = 27;
        goto loc_19d2ee0;
        loc_19d2ee8:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8f0));
        x21 = 27;
        goto loc_19d2ef0;
        loc_19d2ef8:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x890));
        x21 = 27;
        goto loc_19d2f00;
        loc_19d2f10:
        sub_19c9ca8(*(int64_t*)((char*)(arg0) + 0xb38));
        *(int64_t*)((char*)(arg0) + 0xb38) = 0;
        x0 = 27;
        goto loc_19d37fc;
        loc_19d2f24:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8c8));
        x21 = 27;
        goto loc_19d2f2c;
        loc_19d2f68:
        auto call_1372_1 = sub_19e7bc8();
        x20 = (int64_t)(call_1372_1);
        if (x20 != 0) {
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x878));
            *(int64_t*)((char*)(arg0) + 0x878) = 0;
            auto vcall_1373_2 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1373_2);
            x22 = 0x2564ea8;
            if (x0 != 0) {
                *(int64_t*)((char*)(arg0) + 0x878) = x0;
                x21 = 0;
            } else {
                x21 = 27;
            }
            ((auto(*)(...))(*(int64_t*)(x22)))(x20);
            goto loc_19d37f8;
        }
        loc_19d37f4:
        x21 = 27;
        goto loc_19d37f8;
        loc_19d2ffc:
        auto call_1382_1 = sub_19e6e24(x20, "FLUSH");
        if (((int32_t)(call_1382_1)) != 0) {
            sub_19dabac(arg0, 0);
            goto loc_19d2a10;
        }
        auto call_1534_1 = sub_19e6e24(x20, "RELOAD");
        if (((int32_t)(call_1534_1)) != 0) {
            sub_19d92dc(arg0);
            goto loc_19d2a10;
        }
        if (*(int64_t*)((char*)(arg0) + 0xb48) == 0) {
            auto call_1539_1 = sub_19d9354(arg0, 0, 0, 1);
            *(int64_t*)((char*)(arg0) + 0xb48) = call_1539_1;
        }
        auto vcall_1540_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
        x20 = (int64_t)(vcall_1540_1);
        if (x20 != 0) {
            if (*(int64_t*)((char*)(arg0) + 0xb48) != 0) {
                sub_19e8cc0(arg0, 2, 2);
                auto call_1542_2 = sub_19e6fa0("Set-Cookie:", x20, 11);
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb48));
                if (((int32_t)(call_1542_2)) == 0) goto loc_19d3810;
                x0 = (int64_t)(arg0);
                x2 = 1;
                x3 = 0;
                x4 = (int64_t)((x20 + 11));
                goto loc_19d3820;
            }
        }
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x20);
        goto loc_19d37f4;
        loc_19d3020:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce9a8;
        loc_19d302c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d01ac;
        loc_19d3038:
        x9 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x9));
        goto loc_19d01e8;
        loc_19d3044:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0224;
        loc_19d3050:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d025c;
        loc_19d305c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0294;
        loc_19d3068:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d02d0;
        loc_19d3074:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d030c;
        loc_19d3080:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0348;
        loc_19d308c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0384;
        loc_19d3098:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d03d4;
        loc_19d30a4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0410;
        loc_19d30b0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d044c;
        loc_19d30bc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d048c;
        loc_19d30c8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d04c8;
        loc_19d30d4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0504;
        loc_19d30e0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0540;
        loc_19d30ec:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d057c;
        loc_19d30f8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d05b8;
        loc_19d3104:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d05f4;
        loc_19d3110:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0630;
        loc_19d311c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d066c;
        loc_19d3128:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d06b4;
        loc_19d3134:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d06f0;
        loc_19d3140:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d072c;
        loc_19d314c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0764;
        loc_19d3158:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d07a0;
        loc_19d3164:
        x9 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x9));
        goto loc_19d07dc;
        loc_19d3170:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0818;
        loc_19d317c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0858;
        loc_19d3188:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d08a8;
        loc_19d3194:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d08e4;
        loc_19d31a0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0930;
        loc_19d31ac:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d096c;
        loc_19d31b8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d09a8;
        loc_19d31c4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d09e4;
        loc_19d31d0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0a1c;
        loc_19d31dc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0a58;
        loc_19d31e8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0a94;
        loc_19d31f4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0ad0;
        loc_19d3200:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0b0c;
        loc_19d320c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0b88;
        loc_19d3218:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0bd0;
        loc_19d3224:
        x9 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x9));
        goto loc_19d0c54;
        loc_19d3230:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0c98;
        loc_19d323c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0cd4;
        loc_19d3248:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0d10;
        loc_19d3254:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0d4c;
        loc_19d3260:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0d88;
        loc_19d326c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0dc4;
        loc_19d3278:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0e00;
        loc_19d3284:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0e3c;
        loc_19d3290:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0e7c;
        loc_19d329c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0ebc;
        loc_19d32a8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0ef8;
        loc_19d32b4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0f38;
        loc_19d32c0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0f74;
        loc_19d32cc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0fac;
        loc_19d32d8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0fe4;
        loc_19d32e4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1020;
        loc_19d32f0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d105c;
        loc_19d32fc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1098;
        loc_19d3308:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d10d4;
        loc_19d3314:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1110;
        loc_19d3320:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1150;
        loc_19d332c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d11e0;
        loc_19d3338:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1218;
        loc_19d3344:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d124c;
        loc_19d3350:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1280;
        loc_19d335c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d12bc;
        loc_19d3368:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d12fc;
        loc_19d3374:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1338;
        loc_19d3380:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1374;
        loc_19d338c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d13ac;
        loc_19d3398:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d13e4;
        loc_19d33a4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1420;
        loc_19d33b0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1458;
        loc_19d33bc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1490;
        loc_19d33c8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d14d0;
        loc_19d33d4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d150c;
        loc_19d33e0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1548;
        loc_19d33ec:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1584;
        loc_19d33f8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d15bc;
        loc_19d3404:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1688;
        loc_19d3410:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d16c4;
        loc_19d341c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1700;
        loc_19d3428:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d173c;
        loc_19d3434:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1778;
        loc_19d3440:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d17b4;
        loc_19d344c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d17fc;
        loc_19d3458:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1840;
        loc_19d3464:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1880;
        loc_19d3470:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d18bc;
        loc_19d347c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d18fc;
        loc_19d3488:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1938;
        loc_19d3494:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1978;
        loc_19d34a0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d19b4;
        loc_19d34ac:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d19f0;
        loc_19d34b8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce43c;
        loc_19d34c4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1a50;
        loc_19d34d0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1ab8;
        loc_19d34dc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1b20;
        loc_19d34e8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1b54;
        loc_19d34f4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1b90;
        loc_19d3500:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1bf8;
        loc_19d350c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1c2c;
        loc_19d3518:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1c60;
        loc_19d3524:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1cd8;
        loc_19d3530:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1d40;
        loc_19d353c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1da8;
        loc_19d3548:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1e10;
        loc_19d3554:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1e78;
        loc_19d3560:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1eac;
        loc_19d356c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1eec;
        loc_19d3578:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1f54;
        loc_19d3584:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1fbc;
        loc_19d3590:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1ff0;
        loc_19d359c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d2024;
        loc_19d35a8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d2068;
        loc_19d35b4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d20d0;
        loc_19d35c0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d2118;
        loc_19d35cc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d214c;
        loc_19d35d8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d2180;
        loc_19d35e4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d21e8;
        loc_19d35f0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d2250;
        loc_19d35fc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d22b8;
        loc_19d3608:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d22ec;
        loc_19d3614:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d2354;
        loc_19d3620:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d23bc;
        loc_19d362c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d2424;
        loc_19d3638:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d248c;
        loc_19d3644:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d24f4;
        loc_19d3650:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d255c;
        loc_19d365c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d25c4;
        loc_19d3668:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d2608;
        loc_19d3674:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d263c;
        loc_19d3680:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d26ec;
        loc_19d368c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d280c;
        loc_19d3698:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d2880;
        loc_19d36a4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d28b4;
        loc_19d36b0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf7cc;
        loc_19d36bc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf9bc;
        loc_19d36c8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfe90;
        loc_19d36d4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0050;
        loc_19d36e0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d00c0;
        loc_19d36ec:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d11a4;
        loc_19d36f8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d15fc;
        loc_19d3704:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d164c;
        loc_19d3710:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d2684;
        loc_19d371c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d29c8;
        loc_19d3810:
        x0 = (int64_t)(arg0);
        x2 = 0;
        x3 = 0;
        x4 = (int64_t)(x20);
        loc_19d3820:
        sub_19d95a4(x0, x1, x2, x3, x4, 0, 0);
        sub_19e8d10(arg0, 2);
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x20);
        goto loc_19d2a10;
        // 0x19ce228..0x19d3850: 5514 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1550 basic blocks (1 unwind)
    }

    // helper @ 0x19d3850 (272 bytes, 68 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d3850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        if (arg0 != 0) {
            auto call_1_1 = strlen@plt(arg0);
            auto call_1_2 = sub_19e07e0(arg0, call_1_1, ((arg1 != 0) ? &local_8 : 0), ((arg2 != 0) ? sp : 0), 0, /* sret_x8= */ sp);
            x21 = (int64_t)(((int32_t)(call_1_2)));
            if (((int32_t)(x21)) != 0) {
                loc_19d3948:
                return ((int32_t)x21);
            }
        }
        if (arg1 != 0) {
            x21 = 0;
            if (arg0 == 0) goto loc_19d390c;
            if (local_8 != 0) goto loc_19d390c;
            if (((int32_t)(*(uint8_t*)(arg0))) != 58) goto loc_19d3908;
            auto vcall_6_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(g_data_0x1c7dc30);
            local_8 = (int64_t)(vcall_6_1);
            x21 = (int64_t)(((vcall_6_1 == 0) ? 27 : 0));
            goto loc_19d390c;
        }
        x21 = 0;
        if (arg2 == 0) {
        } else {
            loc_19d392c:
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)(arg2));
            *(int64_t*)(arg2) = local_0;
        }
        goto loc_19d3948;
        loc_19d3908:
        x21 = 0;
        loc_19d390c:
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)(arg1));
        *(int64_t*)(arg1) = local_8;
        if (arg2 == 0) goto loc_19d3948;
        goto loc_19d392c;
        // 0x19d3850..0x19d3960: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x19d3960 (148 bytes, 37 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d3960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_0 = 0, local_10 = 0, local_110 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_b0 = 0, local_c0 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        local_80 = (int64_t)(arg2);
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            *(__int128*)(&local_b0) = &local_110;
            *(__int128*)(&local_c0) = (sp + 128);
            auto call_1_1 = sub_19ce228(x0, x1, &local_b0, /* sret_x8= */ ((char*)(&local_80) + 48));
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = 43;
        }
        return x0;
        // 0x19d3960..0x19d39f4: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x19d49e8 (36 bytes, 9 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d49e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) > (uint64_t)(127)) {
            return 0;
        }
        return (((int32_t)(*(uint8_t*)((char*)(g_data_0x1cadaff) + ((int64_t)(int32_t)(((int32_t)x0)))))) & 8);
        // 0x19d49e8..0x19d4a0c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x19d6178 (44 bytes, 11 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d6178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2610a80))) & 1) != 0) {
            return 1;
        }
        *(uint8_t*)((char*)(x8) + 0xa80) = 1;
        return ((RtObject*)(*(int64_t*)((char*)(0x24fcd70) + 0x20)))->vfunc_4();
        // 0x19d6178..0x19d61a4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x19d693c (228 bytes, 57 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d693c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4d50));
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (x8 != 0) {
                if ((((int32_t)(*(uint8_t*)(x8))) & (1ULL << 4)) != 0) goto loc_19d69c0;
            }
            if (*(int64_t*)((char*)(arg0) + 0x778) != 0) {
                sub_19d667c();
                if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x778)) >= (uint64_t)(2)) {
                    x20 = 1;
                    x21 = 136;
                    do {
                        sub_19d667c((*(int64_t*)((char*)(arg0) + 0x4d50) + x21));
                        x20 = (int64_t)((x20 + 1));
                        x21 = (int64_t)((x21 + 136));
                    } while ((uint64_t)(x20) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x778)));
                }
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4d50));
            }
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x0);
            *(int64_t*)((char*)(arg0) + 0x4d50) = 0;
        }
        loc_19d69c0:
        return arg0->vfunc_16(*(int64_t*)((char*)(0x24fcd70) + 0x80));
        // 0x19d693c..0x19d6a20: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x19d6a98 (16 bytes, 4 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d6a98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_18(arg1, *(int64_t*)((char*)(0x24fcd70) + 0x90));
        // 0x19d6a98..0x19d6aa8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19d6aa8 (16 bytes, 4 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d6aa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_19(*(int64_t*)((char*)(0x24fcd70) + 0x98));
        // 0x19d6aa8..0x19d6ab8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19d6b64 (128 bytes, 32 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d6b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((arg0 + 21168)));
        x20 = (int64_t)((arg0 + 21168));
        if (((int32_t)(*(int32_t*)((x0 + 21168)))) != 0) {
            if (((int32_t)x8) >= 1) {
                x21 = 0;
                do {
                    sub_19c9ca8(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x52b8)) + (x21 << 3)));
                    *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x52b8)) + (x21 << 3)) = 0;
                    x21 = (int64_t)((x21 + 1));
                } while (x21 < *(int32_t*)(x20));
            }
            auto vcall_4_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x52b8));
            *(int64_t*)((char*)(arg0) + 0x52b8) = 0;
            *(int32_t*)(x20) = 0;
            x0 = (int64_t)(vcall_4_1);
        }
        return x0;
        // 0x19d6b64..0x19d6be4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x19d71c8 (16 bytes, 4 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d71c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(0x24fcd70) + 0x58)))->vfunc_11();
        // 0x19d71c8..0x19d71d8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19d71d8 (16 bytes, 4 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d71d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(0x24fcd70) + 0xa8)))->vfunc_21();
        // 0x19d71d8..0x19d71e8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19d71e8 (28 bytes, 7 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d71e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(0x24fcd70) + 0x10)))) >> 5) & 0x1);
        // 0x19d71e8..0x19d7204: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x19d92dc (120 bytes, 30 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d92dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb38));
        if (*(int64_t*)((char*)(x0) + 0xb38) != 0) {
            sub_19e8cc0(arg0, 2, 2);
            do {
                auto call_2_1 = sub_19d9354(arg0, *(int64_t*)(x20), *(int64_t*)((char*)(arg0) + 0xb48), *(uint8_t*)((char*)(arg0) + 0x571));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    *(int64_t*)((char*)(arg0) + 0xb48) = x0;
                }
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            } while (x20 != 0);
            sub_19c9ca8(*(int64_t*)((char*)(arg0) + 0xb38));
            *(int64_t*)((char*)(arg0) + 0xb38) = 0;
            return sub_19e8d10(arg0, 2);
        }
        return x0;
        // 0x19d92dc..0x19d9354: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x19d9354 (592 bytes, 148 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d9354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(((int32_t)(arg3)));
        if (x19 != 0) {
            loc_19d9380: // loop header
            *(uint8_t*)((char*)(x19) + 0x808) = 0;
            x22 = (int64_t)((((int32_t)x22) & 1));
            if (arg1 != 0) {
                auto call_2_1 = strcmp@plt(arg1, "-");
                if (((int32_t)(call_2_1)) == 0) goto loc_19d9458;
                if (((int32_t)(*(uint8_t*)(arg1))) != 0) {
                    auto call_4_1 = fopen@plt(arg1, "r");
                    *(uint8_t*)((char*)(x19) + 0x818) = ((int32_t)x22);
                    x20 = (int64_t)(call_4_1);
                    if (x20 == 0) goto loc_19d93d0;
                    x24 = 1;
                    goto loc_19d9468;
                }
            }
            *(uint8_t*)((char*)(x19) + 0x818) = ((int32_t)x22);
            loc_19d93d0: // loop header
            *(uint8_t*)((char*)(x19) + 0x808) = 1;
            loc_19d93d8: // loop header
            return x19;
        }
        auto vcall_9_1 = ((auto(*)(...))(*(int64_t*)(0x2564ec0)))(1, 2080);
        x19 = (int64_t)(vcall_9_1);
        if (x19 == 0) goto loc_19d93d8;
        auto vcall_10_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(((arg1 != 0) ? arg1 : "none"));
        *(int64_t*)((char*)(x19) + 0x800) = vcall_10_1;
        x0 = (int64_t)(vcall_10_1);
        if (x0 != 0) goto loc_19d9380;
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x0);
        x20 = 0;
        x24 = 1;
        loc_19d9580:
        sub_19da458(x19);
        do {
            x19 = 0;
            if (((int32_t)x24) == 0) goto loc_19d93d8;
            if (x20 == 0) goto loc_19d93d8;
            fclose@plt(x20);
            x19 = 0;
            goto loc_19d93d8;
            loc_19d9458:
            *(uint8_t*)((char*)(x19) + 0x818) = ((int32_t)x22);
            x20 = (int64_t)(sF);
            x24 = 0;
            loc_19d9468:
            auto vcall_13_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))(5000);
            x0 = (int64_t)(vcall_13_1);
            x22 = (int64_t)(vcall_13_1);
            if (x0 != 0) {
                x21 = (int64_t)("Set-Cookie:");
                x25 = (int64_t)((x22 + 11));
                loc_19d9528:
                auto call_26_1 = fgets@plt(x22, 5000, x20);
                x23 = (int64_t)(call_26_1);
                if (x23 != 0) goto loc_19d9494;
                loc_19d9540:
                ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x22);
                sub_19da2f8(x19);
                if (((int32_t)x24) == 0) goto loc_19d93d0;
                fclose@plt(x20);
                goto loc_19d93d0;
            }
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x0);
        } while (arg2 != 0);
        goto loc_19d9580;
        loc_19d9494: // loop header
        x26 = 0;
        do {
            auto call_16_1 = strlen@plt(x23);
            x0 = (int64_t)(call_16_1);
            if (x0 != 0) {
                if (((int32_t)(*(uint8_t*)((char*)((x23 + x0)) - 0x1))) == 10) goto loc_19d94d4;
            }
            auto call_18_1 = fgets@plt(x22, 5000, x20);
            x23 = (int64_t)(call_18_1);
            x26 = 1;
        } while (x23 != 0);
        goto loc_19d9540;
        loc_19d94d4:
        if ((((int32_t)x26) & 1) == 0) {
            auto call_21_1 = sub_19e6fa0(x21, x22, 11);
            x0 = (int64_t)(call_21_1);
            x4 = (int64_t)(((((int32_t)(call_21_1)) == 0) ? x22 : x25));
            loc_19d94f8:
            x8 = (int64_t)(*(uint8_t*)(x4));
            if (((int32_t)(x8)) == 32) goto loc_19d94f4;
            if (((int32_t)x8) == 9) goto loc_19d94f4;
            sub_19d95a4(x0, x19, (((int32_t)x0) != 0), 1, x4, 0, 0);
        }
        goto loc_19d9528;
        loc_19d94f4: // loop header
        x4 = (int64_t)((x4 + 1));
        goto loc_19d94f8;
        // 0x19d9354..0x19d95a4: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x19d95a4 (2840 bytes, 710 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d95a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_1000 = 0, local_1c = 0, local_20 = 0, local_21 = 0;
        auto call_0_1 = time@plt(0);
        auto vcall_0_2 = ((auto(*)(...))(*(int64_t*)(0x2564ec0)))(1, 96);
        x19 = (int64_t)(vcall_0_2);
        x21 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(arg5);
        x24 = (int64_t)(call_0_1);
        x25 = (int64_t)(((int32_t)(arg2)));
        x27 = (int64_t)(arg4);
        if (x19 != 0) {
            if ((((int32_t)x25) & 1) != 0) {
                auto call_2_1 = strlen@plt(arg4);
                if ((uint64_t)(call_2_1) >= (uint64_t)(5001)) goto loc_19d9b08;
                auto call_3_1 = strchr@plt(arg4, 59);
                x28 = (int64_t)(call_3_1);
                loc_19d963c:
                x8 = (int64_t)(*(uint8_t*)(x27));
                if (((int32_t)(x8)) == 9) goto loc_19d9638;
                if (((int32_t)x8) == 32) goto loc_19d9638;
                local_1c = (int64_t)(((int32_t)x21));
                x20 = 0;
                x21 = (int64_t)(&local_20);
                x25 = (int64_t)("%4095[^;\r\n=] =%4095[^;\r\n]");
                loc_19d9668: // loop header
                local_20 = 0;
                *(uint8_t*)((char*)(&local_21) + 0xfff) = 0;
                auto call_8_1 = sscanf@plt(x27, x25, ((char*)(&local_1000) + 32), &local_20);
                if (((int32_t)(call_8_1)) >= 1) {
                    auto call_9_1 = strlen@plt(&local_20);
                    auto call_9_2 = strlen@plt(((char*)(&local_1000) + 32));
                    x0 = (int64_t)(call_9_2);
                    x26 = (int64_t)(call_9_1);
                    if ((uint64_t)(x26) > (uint64_t)(4094)) goto loc_19da088;
                    if ((uint64_t)(x0) > (uint64_t)(4094)) goto loc_19da088;
                    if ((uint64_t)((x0 + x26)) > (uint64_t)(4096)) goto loc_19da088;
                    x8 = (int64_t)((x27 + x0));
                    x22 = (int64_t)(*(uint8_t*)((x27 + x0)));
                    if (x0 != 0) {
                        x8 = (int64_t)(*(uint8_t*)((char*)(x8) - 0x1));
                        if (((int32_t)(x8)) != 32) {
                            if (((int32_t)x8) != 9) {
                                goto loc_19d9730;
                            }
                        }
                        loc_19d96f8:
                        x9 = (int64_t)((((int32_t)x8) & 255));
                        if (((int32_t)(x9)) != 32) {
                            if (((int32_t)x9) == 0) goto loc_19d9718;
                            if (((int32_t)((((int32_t)x8) & 255))) != 9) goto loc_19d9718;
                        }
                        if (x0 != 0) goto loc_19d96ec;
                        loc_19d9718:
                        *(uint8_t*)((char*)(((char*)(&local_1000) + 32)) + x0) = 0;
                    }
                    loc_19d9730:
                    if (x26 != 0) {
                        x8 = (int64_t)((x21 + x26));
                        x9 = (int64_t)(*(uint8_t*)((char*)((x21 + x26)) - 0x1));
                        if (((int32_t)(*(uint8_t*)((char*)(x8) - 0x1))) == 32) goto loc_19d9728;
                        if (((int32_t)x9) == 9) goto loc_19d9728;
                        x8 = 1;
                        goto loc_19d9758;
                    }
                    x8 = 0;
                    loc_19d9758:
                    x26 = (int64_t)(&local_20);
                    loc_19d9764:
                    x9 = (int64_t)(*(uint8_t*)(x26));
                    if (((int32_t)(x9)) == 32) goto loc_19d9760;
                    if (((int32_t)x9) == 9) goto loc_19d9760;
                    if (*(int64_t*)((char*)(x19) + 0x8) != 0) {
                        if ((((int32_t)x8) & 1) == 0) goto loc_19d983c;
                        loc_19d9784: // loop header
                        auto call_34_1 = sub_19e6e24("path", ((char*)(&local_1000) + 32));
                        if (((int32_t)(call_34_1)) == 0) goto loc_19d9860;
                        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x19) + 0x18));
                        auto vcall_35_2 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x26);
                        *(int64_t*)((char*)(x19) + 0x18) = vcall_35_2;
                        x22 = 0x2564ea8;
                        if (vcall_35_2 == 0) goto loc_19d9acc;
                        ((auto(*)(...))(*(int64_t*)(x22)))(*(int64_t*)((char*)(x19) + 0x20));
                        auto call_36_2 = sub_19da148(*(int64_t*)((char*)(x19) + 0x18));
                        *(int64_t*)((char*)(x19) + 0x20) = call_36_2;
                        if (call_36_2 != 0) goto loc_19d9a08;
                        goto loc_19d9acc;
                    }
                    if (((int32_t)x22) != 61) goto loc_19d9acc;
                    auto vcall_39_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(((char*)(&local_1000) + 32));
                    *(int64_t*)((char*)(x19) + 0x8) = vcall_39_1;
                    auto vcall_39_2 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x26);
                    *(int64_t*)((char*)(x19) + 0x10) = vcall_39_2;
                    x22 = 1;
                    if (vcall_39_2 == 0) goto loc_19d9bac;
                    x26 = (int64_t)(((int32_t)x20));
                    if (*(int64_t*)((char*)(x19) + 0x8) != 0) goto loc_19d9a0c;
                    goto loc_19d9bac;
                }
                loc_19d9a08: // loop header
                x26 = (int64_t)(((int32_t)x20));
                loc_19d9a0c: // loop header
                if (x28 == 0) goto loc_19d9ba8;
                loc_19d9a10: // loop header
                if (((int32_t)(*(uint8_t*)(x28))) == 0) goto loc_19d9ba8;
                x27 = (int64_t)((x28 + 1));
                loc_19d9a24:
                x22 = (int64_t)(*(uint8_t*)(x27));
                if (((int32_t)(x22)) == 32) goto loc_19d9a20;
                if (((int32_t)x22) == 9) goto loc_19d9a20;
                auto call_74_1 = strchr@plt(x27, 59);
                x20 = (int64_t)(((int32_t)x26));
                x28 = (int64_t)(call_74_1);
                if (x28 != 0) goto loc_19d9668;
                if (((int32_t)x22) == 0) goto loc_19d9ba8;
                auto call_76_1 = strlen@plt(x27);
                x20 = (int64_t)(((int32_t)x26));
                x22 = (int64_t)(((int32_t)x26));
                x28 = (int64_t)((x27 + call_76_1));
                if (x28 != 0) goto loc_19d9668;
                goto loc_19d9bac;
            }
            auto call_85_1 = strncmp@plt(arg4, "#HttpOnly_", 10);
            if (((int32_t)(call_85_1)) == 0) {
                *(uint8_t*)((char*)(x19) + 0x5a) = 1;
                x27 = (int64_t)((arg4 + 10));
            }
            if (((int32_t)(*(uint8_t*)(x27))) == 35) {
                loc_19d9b08:
                ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x19);
            } else {
                auto call_89_1 = strchr@plt(x27, 13);
                x0 = (int64_t)(call_89_1);
                if (x0 != 0) {
                    *(uint8_t*)(x0) = 0;
                }
                local_1c = (int64_t)(((int32_t)x21));
                auto call_91_1 = strchr@plt(x27, 10);
                x0 = (int64_t)(call_91_1);
                if (x0 != 0) {
                    *(uint8_t*)(x0) = 0;
                }
                auto call_93_1 = strtok_r@plt(x27, "\t", ((char*)(&local_1000) + 32));
                x0 = (int64_t)(call_93_1);
                if (x0 != 0) {
                    x20 = 0;
                    x21 = 0x2564eb8;
                    x22 = (int64_t)((x19 + 48));
                    x23 = (int64_t)("\t");
                    x26 = 0;
                    x28 = (int64_t)(g_data_0x1cae080);
                    loc_19d9c10: // loop header
                    if ((uint64_t)(((int32_t)x26)) <= (uint64_t)(6)) {
                        return ((auto(*)(...))((*(int32_t*)((char*)(x28) + (((int32_t)x26) << 2)) + x28)))(x0);
                    }
                    loc_19d9d90:
                    auto call_113_1 = strtok_r@plt(0, x23, ((char*)(&local_1000) + 32));
                    x0 = (int64_t)(call_113_1);
                    x26 = (int64_t)((((int32_t)x26) + 1));
                    if (x0 != 0) {
                        if ((((int32_t)x20) & 1) == 0) goto loc_19d9c10;
                    }
                    if (((int32_t)x26) == 6) {
                        auto vcall_116_1 = ((auto(*)(...))(*(int64_t*)(x21)))(g_data_0x1c7dc30);
                        *(int64_t*)((char*)(x19) + 0x10) = vcall_116_1;
                        x20 = (int64_t)((((int32_t)x20) | ((int32_t)((vcall_116_1 == 0)))));
                        x26 = (int64_t)(((vcall_116_1 == 0) ? 6 : (6 + 1)));
                    }
                    if ((((int32_t)x20) & 1) == 0) {
                        if (((int32_t)x26) != 7) {
                        } else {
                            loc_19d9ec4:
                            x8 = (int64_t)(*(uint8_t*)((char*)(x22) + 0x808));
                            if (((int32_t)(x8)) != 0) {
                                loc_19d9ecc: // loop header
                                *(uint8_t*)((char*)(x19) + 0x59) = ((int32_t)x8);
                                if (((local_1c) & 1) == 0) {
                                    sub_19da2f8(x22);
                                }
                                auto call_138_1 = sub_19da394(*(int64_t*)((char*)(x19) + 0x28));
                                x8 = (int64_t)(*(int64_t*)((x22 + (call_138_1 << 3))));
                                x20 = (int64_t)((x22 + (call_138_1 << 3)));
                                if (x8 == 0) goto loc_19d9f78;
                                do {
                                    auto call_139_1 = sub_19e6e24(*(int64_t*)((char*)(x8) + 0x8), *(int64_t*)((char*)(x19) + 0x8));
                                    x21 = (int64_t)(x8);
                                    if (((int32_t)(call_139_1)) != 0) {
                                        x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
                                        if (*(int64_t*)((char*)(x21) + 0x28) != 0) {
                                            if (x1 == 0) goto loc_19d9f58;
                                            auto call_142_1 = sub_19e6e24();
                                            if (((int32_t)(call_142_1)) == 0) goto loc_19d9f58;
                                            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x40))) == ((int32_t)(*(uint8_t*)((char*)(x19) + 0x40)))) goto loc_19d9f38;
                                            goto loc_19d9f58;
                                        }
                                        if (x1 == 0) {
                                            loc_19d9f38:
                                            x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
                                            if (*(int64_t*)((char*)(x21) + 0x20) != 0) {
                                                if (x1 == 0) goto loc_19d9f58;
                                                auto call_148_1 = sub_19e6e24();
                                                if (((int32_t)(call_148_1)) == 0) goto loc_19d9f58;
                                                goto loc_19d9f9c;
                                            }
                                            if (x1 == 0) goto loc_19d9f9c;
                                        }
                                    }
                                    loc_19d9f58:
                                    x8 = (int64_t)(*(int64_t*)(x21));
                                } while (x8 != 0);
                                goto loc_19d9f7c;
                            }
                            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x818))) == 0) goto loc_19d9ecc;
                            if (*(int64_t*)((char*)(x19) + 0x30) != 0) goto loc_19d9ecc;
                        }
                    }
                }
                loc_19da088:
                sub_19da0bc(x19);
            }
        }
        x21 = 0;
        loc_19da094:
        return x21;
        loc_19d9638: // loop header
        x27 = (int64_t)((x27 + 1));
        goto loc_19d963c;
        loc_19d96ec: // loop header
        int64_t prev_x0_16 = x0;
        x0 = (int64_t)((x0 - 1));
        x8 = (int64_t)(*(uint8_t*)((char*)((x27 + prev_x0_16)) - 0x2));
        goto loc_19d96f8;
        loc_19d9728: // loop header
        *(uint8_t*)((char*)(x8) - 0x1) = 0;
        x26 = (int64_t)((x26 - 1));
        goto loc_19d9730;
        loc_19d9760: // loop header
        x26 = (int64_t)((x26 + 1));
        goto loc_19d9764;
        loc_19d983c:
        auto call_42_1 = sub_19e6e24("secure", ((char*)(&local_1000) + 32));
        if (((int32_t)(call_42_1)) != 0) {
            *(uint8_t*)((char*)(x19) + 0x58) = 1;
        } else {
            auto call_51_1 = sub_19e6e24("httponly", ((char*)(&local_1000) + 32));
            if (((int32_t)(call_51_1)) != 0) {
                *(uint8_t*)((char*)(x19) + 0x5a) = 1;
            } else {
                if (((int32_t)x22) == 61) goto loc_19d9784;
            }
        }
        goto loc_19d9a08;
        loc_19d9860:
        auto call_44_1 = sub_19e6e24("domain", ((char*)(&local_1000) + 32));
        x22 = 0x2564ea8;
        if (((int32_t)(call_44_1)) != 0) {
            auto call_45_1 = strchr@plt(((((int32_t)(*(uint8_t*)(x26))) == 46) ? (x26 + 0x1) : x26), 46);
            x27 = (int64_t)(((((int32_t)(*(uint8_t*)(x26))) == 46) ? (x26 + 0x1) : x26));
            if (call_45_1 == 0) {
                auto call_46_1 = sub_19e6e24(x27, "localhost");
                if (((int32_t)(call_46_1)) == 0) goto loc_19d999c;
            }
            auto call_47_1 = sub_19da220(((x23 != 0) ? x23 : x27));
            x26 = (int64_t)(((int32_t)(call_47_1)));
            if (x23 == 0) goto loc_19d99c4;
            if ((((int32_t)x26) & 1) == 0) goto loc_19d99b0;
            loc_19d98cc: // loop header
            auto call_49_1 = strcmp@plt(x27, x23);
            x26 = 1;
            if (((int32_t)(call_49_1)) != 0) goto loc_19d9a0c;
            goto loc_19d99c4;
        }
        auto call_53_1 = sub_19e6e24("version", ((char*)(&local_1000) + 32));
        if (((int32_t)(call_53_1)) != 0) {
            ((auto(*)(...))(*(int64_t*)(x22)))(*(int64_t*)((char*)(x19) + 0x48));
            auto vcall_54_2 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x26);
            *(int64_t*)((char*)(x19) + 0x48) = vcall_54_2;
            if (vcall_54_2 != 0) goto loc_19d9a08;
            goto loc_19d9acc;
        }
        auto call_58_1 = sub_19e6e24("max-age", ((char*)(&local_1000) + 32));
        if (((int32_t)(call_58_1)) != 0) {
            ((auto(*)(...))(*(int64_t*)(x22)))(*(int64_t*)((char*)(x19) + 0x50));
            auto vcall_59_2 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x26);
            *(int64_t*)((char*)(x19) + 0x50) = vcall_59_2;
            if (vcall_59_2 == 0) {
                goto loc_19da04c;
            }
            goto loc_19d9a08;
        }
        auto call_82_1 = sub_19e6e24("expires", ((char*)(&local_1000) + 32));
        if (((int32_t)(call_82_1)) == 0) goto loc_19d9a08;
        ((auto(*)(...))(*(int64_t*)(x22)))(*(int64_t*)((char*)(x19) + 0x38));
        auto vcall_83_2 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x26);
        *(int64_t*)((char*)(x19) + 0x38) = vcall_83_2;
        if (vcall_83_2 != 0) goto loc_19d9a08;
        loc_19d9acc:
        x22 = 1;
        loc_19d9bac:
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x50));
        if (x8 != 0) {
            auto call_97_1 = sub_19e8eac(((((int32_t)(*(uint8_t*)(x8))) != 34) ? x8 : (x8 + 0x1)), 0, 10, (x19 + 48));
            x0 = (int64_t)(call_97_1);
            x25 = (int64_t)((x19 + 48));
            if (((int32_t)(x0)) != 1) {
                if (((int32_t)x0) != 0) goto loc_19da084;
                x8 = (int64_t)((((0x7fffffffffffffff - x24) < *(int64_t*)(x25)) ? 0x7fffffffffffffff : (*(int64_t*)(x25) + x24)));
                goto loc_19d9dfc;
            }
            x8 = 0x7fffffffffffffff;
            loc_19d9dfc:
            *(int64_t*)(x25) = x8;
            if ((((int32_t)x22) & 1) != 0) goto loc_19da088;
            loc_19d9e04: // loop header
            if (x23 != 0) {
                if (*(int64_t*)((char*)(x19) + 0x28) == 0) {
                    auto vcall_124_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x23);
                    *(int64_t*)((char*)(x19) + 0x28) = vcall_124_1;
                    if (vcall_124_1 == 0) goto loc_19da088;
                }
            }
            if (x21 != 0) {
                if (*(int64_t*)((char*)(x19) + 0x18) == 0) {
                    auto call_127_1 = strchr@plt(x21, 63);
                    x0 = (int64_t)(call_127_1);
                    if (x0 != 0) {
                        auto call_128_1 = memrchr@plt(x21, 47, (x0 - x21));
                        x0 = (int64_t)(call_128_1);
                        if (x0 != 0) goto loc_19d9e70;
                        goto loc_19d9eb8;
                    }
                    auto call_130_1 = strrchr@plt(x21, 47);
                    x0 = (int64_t)(call_130_1);
                    if (x0 != 0) {
                        loc_19d9e70:
                        auto vcall_131_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))(((x0 - x21) + 2));
                        *(int64_t*)((char*)(x19) + 0x18) = vcall_131_1;
                        int64_t prev_x0_131 = x0;
                        x0 = (int64_t)(vcall_131_1);
                        x20 = (int64_t)((prev_x0_131 - x21));
                        if (x0 == 0) goto loc_19da088;
                        memcpy@plt(x0, x21, (x20 + 1));
                        *(uint8_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + (x20 + 1)) = 0;
                        auto call_132_2 = sub_19da148(*(int64_t*)((char*)(x19) + 0x18));
                        *(int64_t*)((char*)(x19) + 0x20) = call_132_2;
                        if (call_132_2 == 0) goto loc_19da088;
                    }
                }
            }
            loc_19d9eb8:
            if (*(int64_t*)((char*)(x19) + 0x8) == 0) goto loc_19da088;
            goto loc_19d9ec4;
        }
        loc_19da050:
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
        if (x0 != 0) {
            auto call_166_1 = sub_19c8590(x0, 0);
            *(int64_t*)((char*)(x19) + 0x30) = call_166_1;
            x0 = (int64_t)(call_166_1);
            if (x0 != 0) {
                if ((x0 & (1ULL << 63)) == 0) goto loc_19da084;
                *(int64_t*)((char*)(x19) + 0x30) = 0;
                if ((((int32_t)x22) & 1) != 0) goto loc_19da088;
                goto loc_19d9e04;
            }
            *(int64_t*)((char*)(x19) + 0x30) = 1;
        }
        loc_19da084:
        if ((((int32_t)x22) & 1) == 0) goto loc_19d9e04;
        goto loc_19da088;
        loc_19d999c:
        auto call_61_1 = sub_19da220(":");
        x23 = (int64_t)(":");
        if (((call_61_1) & 1) != 0) goto loc_19d98cc;
        loc_19d99b0:
        auto call_62_1 = sub_19da278(x27, x23);
        if (((call_62_1) & 1) != 0) {
            x26 = 0;
            loc_19d99c4:
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x19) + 0x28));
            auto vcall_64_2 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x27);
            *(int64_t*)((char*)(x19) + 0x28) = vcall_64_2;
            x0 = (int64_t)(vcall_64_2);
            x8 = (int64_t)((vcall_64_2 == 0));
            if ((((int32_t)x26) & 1) == 0) {
                if (x0 != 0) {
                    *(uint8_t*)((char*)(x19) + 0x40) = 1;
                    goto loc_19d9a08;
                }
            }
            x22 = (int64_t)(((int32_t)((((int32_t)x20) | ((int32_t)x8)))));
            x26 = (int64_t)((((int32_t)x20) | ((int32_t)x8)));
            if (x0 != 0) goto loc_19d9a0c;
            goto loc_19d9bac;
        }
        x26 = 1;
        if (x28 != 0) goto loc_19d9a10;
        loc_19d9ba8:
        x22 = (int64_t)(((int32_t)x26));
        goto loc_19d9bac;
        loc_19d9a20: // loop header
        x27 = (int64_t)((x27 + 1));
        goto loc_19d9a24;
        loc_19d9f78:
        x21 = 0;
        loc_19d9f7c:
        *(int64_t*)(((x21 != 0) ? x21 : x20)) = x19;
        *(int64_t*)((char*)(x22) + 0x810) = (*(int64_t*)((char*)(x22) + 0x810) + 1);
        x21 = (int64_t)(x19);
        goto loc_19da094;
        loc_19d9f9c:
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x59))) != 0) {
            loc_19d9fa4: // loop header
            *(int64_t*)(x19) = *(int64_t*)(x21);
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x21) + 0x8));
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x21) + 0x10));
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x21) + 0x28));
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x21) + 0x18));
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x21) + 0x20));
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x21) + 0x38));
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x21) + 0x48));
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x21) + 0x50));
            memcpy@plt(x21, x19, 96);
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x19);
            x8 = (int64_t)(x21);
            do {
                x8 = (int64_t)(*(int64_t*)(x8));
            } while (x8 != 0);
            goto loc_19da094;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x59))) == 0) {
            goto loc_19d9fa4;
        }
        goto loc_19da088;
        loc_19da04c:
        x22 = 1;
        goto loc_19da050;
        // 0x19d95a4..0x19da0bc: 710 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 175 basic blocks (7 unwind)
    }

    // helper @ 0x19da458 (124 bytes, 31 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19da458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x800));
            x20 = 0x2564ea8;
            x21 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + (x21 << 3)));
                if (x0 != 0) {
                    do {
                        sub_19da0bc(x0);
                        x0 = (int64_t)(*(int64_t*)(x0));
                    } while (x0 != 0);
                }
                x21 = (int64_t)((x21 + 1));
            } while (x21 != 256);
            return ((auto(*)(...))(*(int64_t*)(x20)))(arg0, *(int64_t*)(x20));
        }
        return x0;
        // 0x19da458..0x19da4d4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x19da9bc (88 bytes, 22 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19da9bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            x20 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + (x20 << 3)));
                if (x0 != 0) {
                    do {
                        sub_19da0bc(x0);
                        x0 = (int64_t)(*(int64_t*)(x0));
                    } while (x0 != 0);
                }
                *(int64_t*)((char*)(arg0) + (x20 << 3)) = 0;
                x20 = (int64_t)((x20 + 1));
            } while (x20 != 256);
            *(int64_t*)((char*)(arg0) + 0x810) = 0;
        }
        return x0;
        // 0x19da9bc..0x19daa14: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x19daa14 (160 bytes, 40 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19daa14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            x20 = 0;
            do {
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + (x20 << 3)));
                if (x22 != 0) {
                    x0 = (int64_t)(x22);
                    x21 = (int64_t)(x22);
                    loc_19daa84:
                    int64_t prev_x0_8 = x0;
                    x0 = (int64_t)(x22);
                    x8 = (int64_t)(prev_x0_8);
                    if (x8 != 0) goto loc_19daa48;
                    *(int64_t*)((char*)(arg0) + (x20 << 3)) = x21;
                }
                x20 = (int64_t)((x20 + 1));
            } while (x20 != 256);
        }
        return x0;
        loc_19daa48: // loop header
        x22 = (int64_t)(*(int64_t*)(x0));
        if (*(int64_t*)((char*)(x0) + 0x30) == 0) {
            x21 = (int64_t)(((x21 == x0) ? x22 : x21));
            x23 = (int64_t)(x22);
            if (x8 != x0) {
                *(int64_t*)(x8) = x22;
                x23 = (int64_t)(x8);
            }
            sub_19da0bc();
            *(int64_t*)((char*)(arg0) + 0x810) = (*(int64_t*)((char*)(arg0) + 0x810) - 1);
            x0 = (int64_t)(x23);
        }
        goto loc_19daa84;
        // 0x19daa14..0x19daab4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x19dabac (440 bytes, 110 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19dabac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)((char*)(arg0) + 0x858) != 0) {
            if (*(int64_t*)((char*)(arg0) + 0xb38) != 0) {
                sub_19d92dc(arg0);
            }
            sub_19e8cc0(arg0, 2, 2);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb48));
            if (x21 == 0) goto loc_19dac74;
            if (*(int64_t*)((char*)(x21) + 0x810) == 0) goto loc_19dac74;
            sub_19da2f8(x21);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x858));
            if (*(int64_t*)((char*)(x21) + 0x810) == 0) goto loc_19dac74;
            auto call_6_1 = strcmp@plt("-", x22);
            if (((int32_t)(call_6_1)) == 0) goto loc_19dacb8;
            auto call_7_1 = fopen@plt(x22, "w");
            x22 = (int64_t)(call_7_1);
            if (x22 == 0) goto loc_19dac74;
            x26 = 0;
            goto loc_19dacc8;
        }
        if (((int32_t)x20) != 0) {
            if (*(int64_t*)((char*)(arg0) + 0xb38) != 0) {
                sub_19c9ca8();
                *(int64_t*)((char*)(arg0) + 0xb38) = 0;
            }
        }
        sub_19e8cc0(arg0, 2, 2);
        loc_19dac74: // loop header
        if (((int32_t)x20) != 0) {
            loc_19dac78: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb48));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (x8 != 0) {
                if (x0 == *(int64_t*)((char*)(x8) + 0xa8)) goto loc_19dac94;
            }
            sub_19da458();
        }
        loc_19dac94: // loop header
        return sub_19e8d10(arg0, 2);
        loc_19dacb8:
        x22 = (int64_t)((sF + 152));
        x26 = 1;
        loc_19dacc8:
        fputs@plt("# Netscape HTTP Cookie File\n# https://curl.haxx.se/docs/http-cookies.html\n# This file was generated by libcurl! Edit at your own risk.\n\n", x22);
        x23 = (int64_t)("%s\n");
        x27 = 0;
        x28 = 0x2564ea8;
        do {
            x24 = (int64_t)(*(int64_t*)((char*)(x21) + (x27 << 3)));
            if (x24 != 0) {
                do {
                    if (*(int64_t*)((char*)(x24) + 0x28) != 0) {
                        auto call_22_1 = sub_19dad64(x24);
                        x25 = (int64_t)(call_22_1);
                        if (x25 == 0) goto loc_19dad40;
                        sub_19c2a30(x22, x23, x25);
                        ((auto(*)(...))(*(int64_t*)(x28)))(x25);
                    }
                    x24 = (int64_t)(*(int64_t*)(x24));
                } while (x24 != 0);
            }
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)(x27) < (uint64_t)(256));
        loc_19dad50:
        if ((((int32_t)x26) & 1) != 0) goto loc_19dac74;
        fclose@plt(x22);
        if (((int32_t)x20) != 0) goto loc_19dac78;
        goto loc_19dac94;
        loc_19dad40:
        sub_19c2a30(x22, "#\n# Fatal libcurl error\n");
        goto loc_19dad50;
        // 0x19dabac..0x19dad64: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x19df0b0 (612 bytes, 153 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19df0b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_b0 = 0, local_c0 = 0, local_dc = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        local_80 = (int64_t)(arg2);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x7e8))) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x200) == 0) {
                loc_19df1a8:
                return x0;
            }
        }
        *(__int128*)(&local_b0) = &local_30;
        *(__int128*)(&local_c0) = (sp + 128);
        sub_19c1354(&local_dc, 0x100, x8, &local_b0);
        auto call_2_2 = strlen@plt(&local_dc);
        x0 = (int64_t)(call_2_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x200));
        x20 = (int64_t)(call_2_2);
        if (x8 != 0) {
            x21 = (int64_t)((arg0 + 19896));
            if (((int32_t)(*(uint8_t*)(x21))) == 0) {
                auto call_4_1 = strcpy@plt(x8, &local_dc);
                *(uint8_t*)(x21) = 1;
                x0 = (int64_t)(call_4_1);
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7e8))) != 0) {
            *(uint8_t*)((char*)(&local_dc) + x20) = 10;
            *(uint8_t*)((char*)(&local_dc) + (x20 + 1)) = 0;
            auto call_6_1 = sub_19deff0(arg0, 0, &local_dc, (x20 + 1), /* sret_x8= */ &local_dc);
            x0 = (int64_t)(call_6_1);
        }
        goto loc_19df1a8;
        // 0x19df0b0..0x19df314: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x19df314 (112 bytes, 28 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19df314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_c = 0;
        local_c = 0;
        auto v0_1 = (arg0 + (((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x25c))) == ((int32_t)(arg1))))))) << 3));
        auto vcall_0_2 = arg0->vfunc_80((((int32_t)(*(int32_t*)((char*)(arg0) + 0x25c))) == ((int32_t)(arg1))), arg2, arg3, &local_c);
        *(int64_t*)(arg4) = vcall_0_2;
        x0 = 0;
        if ((vcall_0_2 & (1ULL << 63)) == 0) {
            loc_19df354: // loop header
            return x0;
        }
        x0 = (int64_t)(local_c);
        if (((int32_t)(x0)) != 0) {
            if (((int32_t)x0) != 81) goto loc_19df354;
            *(int64_t*)(arg4) = 0;
            x0 = 0;
            goto loc_19df354;
        }
        x0 = 55;
        goto loc_19df354;
        // 0x19df314..0x19df384: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x19dfb30 (148 bytes, 37 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19dfb30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0;
        x20 = 0x2564ea8;
        x21 = 0;
        x22 = (int64_t)((arg0 + 2096));
        do {
            ((auto(*)(...))(*(int64_t*)(x20)))(*(int64_t*)((char*)(x22) + x21));
            *(int64_t*)((char*)(x22) + x21) = 0;
            x21 = (int64_t)((x21 + 8));
        } while (x21 != 520);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb30))) != 0) {
            ((auto(*)(...))(*(int64_t*)(x20)))(*(int64_t*)((char*)(arg0) + 0xb28));
            *(int64_t*)((char*)(arg0) + 0xb28) = 0;
            *(uint8_t*)((char*)(arg0) + 0xb30) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0xb28) = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb20))) != 0) {
            ((auto(*)(...))(*(int64_t*)(x20)))(*(int64_t*)((char*)(arg0) + 0xb18));
            *(int64_t*)((char*)(arg0) + 0xb18) = 0;
            *(uint8_t*)((char*)(arg0) + 0xb20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0xb18) = 0;
        return sub_19cc064((arg0 + 944));
        // 0x19dfb30..0x19dfbc4: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x19dfbc4 (492 bytes, 123 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19dfbc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        if (arg0 != 0) {
            sub_19c520c(arg0);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
            if (x0 != 0) {
                sub_19c500c(x0, arg0);
            }
            if (*(int64_t*)((char*)(arg0) + 0xb0) != 0) {
                sub_19c7340();
            }
            sub_19e7560((arg0 + 20208), 0);
            *(int32_t*)((char*)(arg0) + 21200) = 0;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 20770))) != 0) {
                ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x5128));
            }
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x5110));
            *(__int128*)((char*)(arg0) + 0x5110) = 0.0;
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x1e8));
            *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x1c8));
            *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
            sub_19d693c(arg0);
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x4d40));
            *(int64_t*)((char*)(arg0) + 0x4d40) = 0;
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x4db0));
            *(int64_t*)((char*)(arg0) + 0x4db0) = 0;
            sub_19d6b64(arg0);
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x1c8));
            *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
            x20 = 0x2564ea8;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb30))) != 0) {
                ((auto(*)(...))(*(int64_t*)(x20)))(*(int64_t*)((char*)(arg0) + 0xb28));
                *(int64_t*)((char*)(arg0) + 0xb28) = 0;
                *(uint8_t*)((char*)(arg0) + 0xb30) = 0;
            }
            *(int64_t*)((char*)(arg0) + 0xb28) = 0;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb20))) != 0) {
                ((auto(*)(...))(*(int64_t*)(x20)))(*(int64_t*)((char*)(arg0) + 0xb18));
                *(int64_t*)((char*)(arg0) + 0xb18) = 0;
                *(uint8_t*)((char*)(arg0) + 0xb20) = 0;
            }
            *(int64_t*)((char*)(arg0) + 0xb18) = 0;
            ((auto(*)(...))(*(int64_t*)(x20)))(*(int64_t*)((char*)(arg0) + 0xd20));
            *(int64_t*)((char*)(arg0) + 0xd20) = 0;
            ((auto(*)(...))(*(int64_t*)(x20)))(*(int64_t*)((char*)(arg0) + 0xd10));
            *(int64_t*)((char*)(arg0) + 0xd10) = 0;
            sub_19dabac(arg0, 1);
            sub_19c82a8(arg0);
            ((auto(*)(...))(*(int64_t*)(x20)))(*(int64_t*)((char*)(arg0) + 0x5220));
            *(int64_t*)((char*)(arg0) + 0x5220) = 0;
            ((auto(*)(...))(*(int64_t*)(x20)))(*(int64_t*)((char*)(arg0) + 0x5228));
            *(int64_t*)((char*)(arg0) + 0x5228) = 0;
            sub_19caa34(*(int64_t*)((char*)(arg0) + 0x4e98));
            if (*(int64_t*)((char*)(arg0) + 0xb8) != 0) {
                sub_19e8cc0(arg0, 1, 2);
                *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x4))) - 1)));
                sub_19e8d10(arg0, 1);
            }
            sub_19e6fe4((arg0 + 20872));
            sub_19dfb30(arg0);
            ((auto(*)(...))(*(int64_t*)(x20)))(arg0);
        }
        return 0;
        // 0x19dfbc4..0x19dfdb0: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x19dfdf4 (352 bytes, 88 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19dfdf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x288) = fwrite;
        *(int64_t*)((char*)(arg0) + 0x1f0) = (sF + 304);
        *(__int128*)((char*)(arg0) + 0x210) = simd_insert_u64(std::bit_cast<double>((sF + 152)), 1, sF);
        *(int64_t*)((char*)(arg0) + 0x2a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x270) = 0;
        *(uint8_t*)((char*)(arg0) + 0x7ee) = 0;
        *(int64_t*)((char*)(arg0) + 0x2a0) = fread;
        *(int64_t*)((char*)(arg0) + 0x208) = 0;
        *(int32_t*)((char*)(arg0) + 0x780) = 0;
        *(__int128*)((char*)(arg0) + 0x300) = 0.0;
        *(__int128*)((char*)(arg0) + 0x310) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x368) = 0xffffffffffffffff;
        *(int64_t*)((char*)(arg0) + 0x278) = 0xffffffffffffffff;
        *(int64_t*)((char*)(arg0) + 0x258) = 0xffffffffffffffff;
        *(int32_t*)((char*)(arg0) + 0x5d0) = 1;
        *(int32_t*)((char*)(arg0) + 0xa5c) = 1;
        *(uint16_t*)((char*)(arg0) + 0x7ec) = 257;
        *(int32_t*)((char*)(arg0) + 0x7b8) = 1;
        *(int64_t*)((char*)(arg0) + 0x788) = 60;
        *(int64_t*)((char*)(arg0) + 0x778) = 5;
        *(__int128*)((arg0 + 568)) = simd_splat_gpr(1);
        *(int64_t*)((char*)(arg0) + 0x248) = 5;
        *(uint8_t*)((char*)(arg0) + 0x7d7) = 1;
        sub_19cc110((arg0 + 944), arg0);
        *(uint16_t*)((char*)(arg0) + 0x5f8) = 257;
        *(int32_t*)((char*)(arg0) + 0x6a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x808) = 0xffffffffffffffff;
        *(uint8_t*)((char*)(arg0) + 0x5fb) = 1;
        memcpy@plt((arg0 + 1712), (arg0 + 1512), 200);
        *(__int128*)((arg0 + 2072)) = *(__int128*)(&g_data_0x1cae840) /* rodata 0x1cae840: i32x4={420, 0, 493, 0} */;
        *(__int128*)((char*)(arg0) + 0xa40) = *(__int128*)(&g_data_0x1cae850) /* rodata 0x1cae850: u32x4={0xffffffff, 0xffffffff, 0xf3fffbef, 0xffffffff} */;
        sub_19d6098();
        *(__int128*)((char*)(arg0) + 0xa70) = 0.0;
        *(uint8_t*)((char*)(arg0) + 0xa68) = 0;
        *(uint8_t*)((char*)(arg0) + 0xa98) = 0;
        *(uint8_t*)((char*)(arg0) + 0xab0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x7fe) = 1;
        *(uint8_t*)((char*)(arg0) + 0xac0) = 1;
        *(uint8_t*)((char*)(arg0) + 0xac1) = 1;
        *(uint8_t*)((char*)(arg0) + 0x570) = 1;
        *(__int128*)((char*)(arg0) + 0xaa0) = simd_splat_gpr(60);
        *(int64_t*)((char*)(arg0) + 0xac8) = 1000;
        *(int64_t*)((char*)(arg0) + 0x790) = 0x4000;
        *(int64_t*)((char*)(arg0) + 0x348) = 200;
        return 0;
        // 0x19dfdf4..0x19dff54: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19dff54 (316 bytes, 79 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19dff54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        auto vcall_0_1 = ((auto(*)(...))(*(int64_t*)(0x2564ec0)))(1, 21208);
        x19 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(arg0);
        if (x19 != 0) {
            *(int32_t*)((char*)(x19) + 21200) = ((int32_t)(0xc0dedbad /* -6.964316f */));
            auto call_1_1 = sub_19ca9ec((x19 + 20120));
            x21 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(x21)) != 0) {
                ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x19);
                goto loc_19e007c;
            }
            auto vcall_3_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))(16385);
            *(int64_t*)((char*)(x19) + 0xd20) = vcall_3_1;
            x21 = 0x2564ea0;
            if (vcall_3_1 != 0) {
                auto vcall_4_1 = ((auto(*)(...))(*(int64_t*)(x21)))(0x100);
                *(int64_t*)((char*)(x19) + 0xd10) = vcall_4_1;
                if (vcall_4_1 != 0) {
                    sub_19dfdf4(x19);
                    *(int64_t*)((char*)(x19) + 0xd18) = 0x100;
                    sub_19e49dc(x19);
                    *(int64_t*)((char*)(x19) + 0xd08) = 0;
                    *(int64_t*)((char*)(x19) + 0xa80) = 0;
                    *(int64_t*)((char*)(x19) + 0x4d30) = 0xffffffffffffffff;
                    *(int64_t*)((char*)(x19) + 0xab8) = 5;
                    *(int32_t*)((char*)(x19) + 0xb88) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0xb88))) | 16)));
                    *(int64_t*)(arg0) = x19;
                    x21 = 0;
                    goto loc_19e007c;
                }
            }
            sub_19caa34(*(int64_t*)((char*)(x19) + 0x4e98));
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x19) + 0xd20));
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x19) + 0xd10));
            sub_19dfb30(x19);
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x19);
        }
        x21 = 27;
        loc_19e007c:
        return ((int32_t)x21);
        // 0x19dff54..0x19e0090: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x19e49dc (204 bytes, 51 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e49dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xb90) = 0;
        *(uint8_t*)((char*)(arg0) + 0xc18) = 0;
        *(int32_t*)((char*)(arg0) + 20952) = 0;
        *(int64_t*)((char*)(arg0) + 20956) = 0;
        *(__int128*)((arg0 + 2984)) = 0.0;
        *(__int128*)((arg0 + 3016)) = 0.0;
        *(__int128*)((arg0 + 3000)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x51e8) = 0xffffffffffffffff;
        *(uint8_t*)((char*)(arg0) + 20976) = 0;
        *(__int128*)((char*)(arg0) + 21000) = 0.0;
        *(__int128*)((char*)(arg0) + 20984) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x5218) = 0;
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x5220));
        *(int64_t*)((char*)(arg0) + 0x5220) = 0;
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x5228));
        *(int64_t*)((char*)(arg0) + 0x5228) = 0;
        *(uint8_t*)((char*)(arg0) + 21040) = 0;
        *(uint8_t*)((char*)(arg0) + 21096) = 0;
        *(int64_t*)((char*)(arg0) + 0x5260) = 0;
        *(int32_t*)((char*)(arg0) + 21160) = 0;
        *(int64_t*)((char*)(arg0) + 0x52a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x5298) = 0;
        sub_19d6b64(arg0);
        return 0;
        // 0x19e49dc..0x19e4aa8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19e6e24 (136 bytes, 34 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e6e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        if (((int32_t)(*(uint8_t*)(x0))) != 0) {
            x9 = (int64_t)((x0 + 1));
            loc_19e6e30: // loop header
            x10 = (int64_t)(*(uint8_t*)(x1));
            if (((int32_t)(x10)) != 0) {
                auto v3_1 = (((uint64_t)(((int32_t)((((int32_t)((((int32_t)x8) - 97))) & 255)))) < (uint64_t)(26)) ? ((int32_t)((((int32_t)x8) + 224))) : ((int32_t)x8));
                auto v3_2 = (((uint64_t)(((int32_t)((((int32_t)x10) - 97)))) < (uint64_t)(26)) ? ((int32_t)((((int32_t)x10) + 224))) : ((int32_t)x10));
                if (((int32_t)((((int32_t)(v3_1)) & 255))) == ((uint8_t)(((int32_t)(v3_2))))) {
                    bool cond_4 = (((int32_t)(*(uint8_t*)(x9))) != 0);
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)(*(uint8_t*)(x9));
                    x9 = (int64_t)((x9 + 0x1));
                    if (cond_4) goto loc_19e6e30;
                }
            }
        }
        auto v5_1 = (((uint64_t)(((int32_t)((((int32_t)((((int32_t)x8) - 97))) & 255)))) < (uint64_t)(26)) ? ((int32_t)((((int32_t)x8) + 224))) : ((int32_t)x8));
        auto v5_2 = (((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)(x1))) - 97)))) < (uint64_t)(26)) ? ((int32_t)((((int32_t)(*(uint8_t*)(x1))) + 224))) : ((int32_t)(*(uint8_t*)(x1))));
        return (((int32_t)((((int32_t)(v5_1)) & 255))) == ((uint8_t)(((int32_t)(v5_2)))));
        // 0x19e6e24..0x19e6eac: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x19e6ec8 (156 bytes, 39 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e6ec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        if (((int32_t)(*(uint8_t*)(x0))) != 0) {
            x9 = (int64_t)((x0 + 1));
            loc_19e6ed4: // loop header
            if (x2 != 0) {
                x10 = (int64_t)(*(uint8_t*)(x1));
                if (((int32_t)(x10)) != 0) {
                    auto v4_1 = (((uint64_t)(((int32_t)((((int32_t)((((int32_t)x8) - 97))) & 255)))) < (uint64_t)(26)) ? ((int32_t)((((int32_t)x8) + 224))) : ((int32_t)x8));
                    auto v4_2 = (((uint64_t)(((int32_t)((((int32_t)x10) - 97)))) < (uint64_t)(26)) ? ((int32_t)((((int32_t)x10) + 224))) : ((int32_t)x10));
                    if (((int32_t)((((int32_t)(v4_1)) & 255))) != ((uint8_t)(((int32_t)(v4_2))))) {
                        loc_19e6f28:
                        auto v8_1 = (((uint64_t)(((int32_t)((((int32_t)((((int32_t)x8) - 97))) & 255)))) < (uint64_t)(26)) ? ((int32_t)((((int32_t)x8) + 224))) : ((int32_t)x8));
                        auto v8_2 = (((uint64_t)(((int32_t)((((int32_t)x10) - 97)))) < (uint64_t)(26)) ? ((int32_t)((((int32_t)x10) + 224))) : ((int32_t)x10));
                        return (((int32_t)((((int32_t)(v8_1)) & 255))) == ((uint8_t)(((int32_t)(v8_2)))));
                    }
                    bool cond_5 = (((int32_t)(*(uint8_t*)(x9))) != 0);
                    x1 = (int64_t)((x1 + 1));
                    x2 = (int64_t)((x2 - 1));
                    x8 = (int64_t)(*(uint8_t*)(x9));
                    x9 = (int64_t)((x9 + 0x1));
                    if (cond_5) goto loc_19e6ed4;
                }
            }
        }
        if (x2 != 0) {
            x10 = (int64_t)(*(uint8_t*)(x1));
            goto loc_19e6f28;
        }
        return 1;
        // 0x19e6ec8..0x19e6f64: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x19e6fa0 (4 bytes, 1 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e6fa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_19e6ec8(arg0);
        // 0x19e6fa0..0x19e6fa4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19e6fe4 (116 bytes, 29 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e6fe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if (x8 != 0) {
                ((auto(*)(...))(x8))(*(int64_t*)((char*)(arg0) + 0x38));
                *(int64_t*)((char*)(arg0) + 0x38) = 0;
                *(int64_t*)((char*)(arg0) + 0x40) = 0;
            }
            sub_19e7560((arg0 + 24), 0);
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            auto vcall_3_3 = ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
            *(int32_t*)(arg0) = 1;
            x0 = (int64_t)(vcall_3_3);
        }
        return x0;
        // 0x19e6fe4..0x19e7058: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x19e7560 (64 bytes, 16 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e7560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (x0 == 0) {
        } else {
            loc_19e758c:
            if (*(int64_t*)((char*)(arg0) + 0x18) != 0) goto loc_19e757c;
        }
        return x0;
        loc_19e757c: // loop header
        auto call_2_1 = sub_19e74d0(arg0, *(int64_t*)((char*)(arg0) + 0x8), arg1);
        x0 = (int64_t)(call_2_1);
        goto loc_19e758c;
        // 0x19e7560..0x19e75a0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x19e7bc8 (272 bytes, 68 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e7bc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x19 = 0;
        x20 = (int64_t)("identity");
        x21 = 0x24fcc90;
        x22 = (int64_t)((0x24fcc90 + 8));
        x23 = 0x1caf200;
        do {
            auto call_1_1 = sub_19e6e24(*(int64_t*)(x23), x20);
            if (((int32_t)(call_1_1)) == 0) {
                auto call_2_1 = strlen@plt(*(int64_t*)(x23));
                x19 = (int64_t)(((x19 + call_2_1) + 2));
            }
            bool cond_3 = (*(int64_t*)(x22) != 0);
            int64_t prev_x22_3 = x22;
            x22 = (int64_t)((x22 + 0x8));
            x23 = (int64_t)(*(int64_t*)(prev_x22_3));
        } while (cond_3);
        if (x19 != 0) {
            auto vcall_5_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))(x19);
            x19 = (int64_t)(vcall_5_1);
            if (x19 != 0) {
                x20 = (int64_t)("identity");
                int64_t prev_x21_6 = x21;
                x21 = (int64_t)(x19);
                x22 = (int64_t)((prev_x21_6 + 8));
                x23 = 8236;
                x24 = 0x1caf200;
                do {
                    auto call_7_1 = sub_19e6e24(*(int64_t*)(x24), x20);
                    if (((int32_t)(call_7_1)) == 0) {
                        strcpy@plt(x21, *(int64_t*)(x24));
                        auto call_8_2 = strlen@plt(x21);
                        *(uint16_t*)((x21 + call_8_2)) = ((int32_t)x23);
                        x21 = (int64_t)(((x21 + call_8_2) + 0x2));
                    }
                    bool cond_9 = (*(int64_t*)(x22) != 0);
                    int64_t prev_x22_9 = x22;
                    x22 = (int64_t)((x22 + 0x8));
                    x24 = (int64_t)(*(int64_t*)(prev_x22_9));
                } while (cond_9);
                *(uint8_t*)((char*)(x21) - 0x2) = 0;
            }
            return x19;
        }
        return ((auto(*)(...))(*(int64_t*)(0x2564eb8)))("identity", *(int64_t*)(0x2564eb8));
        // 0x19e7bc8..0x19e7cd8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x19e8cc0 (80 bytes, 20 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e8cc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(x0) + 0xb8) != 0) {
            if (((int32_t)((((int32_t)(*(int32_t*)(x8))) & ((int32_t)((1 << (((int32_t)x1) & 31))))))) == 0) {
                loc_19e8d08:
                return 0;
            }
            x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (x9 == 0) goto loc_19e8d08;
            ((auto(*)(...))(x9))(x0, x1, x2, *(int64_t*)((char*)(x8) + 0x18));
            return 0;
        }
        return 3;
        // 0x19e8cc0..0x19e8d10: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x19e8d10 (80 bytes, 20 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e8d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(x0) + 0xb8) != 0) {
            if (((int32_t)((((int32_t)(*(int32_t*)(x8))) & ((int32_t)((1 << (((int32_t)x1) & 31))))))) == 0) {
                loc_19e8d58:
                return 0;
            }
            x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if (x9 == 0) goto loc_19e8d58;
            ((auto(*)(...))(x9))(x0, x1, *(int64_t*)((char*)(x8) + 0x18));
            return 0;
        }
        return 3;
        // 0x19e8d10..0x19e8d60: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x24f9308) ---
    //   [0] 0x1955e4c  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppSocketClient; deleting destructor (calls operator delete)
    //   [1] 0x1956124  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppSocketClient; deleting destructor (calls operator delete)
    //   [2] 0x195675c  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppSocketClient; deleting destructor (calls operator delete)
    //   [3] 0x1956800  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppSocketClient; deleting destructor (calls operator delete)
    //   [4] 0x19568a4  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppSocketClient
    //   [5] 0x195791c  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppSocketClient
    //   [6] 0x1956170  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppSocketClientImpl
    //   [7] 0x19561d8  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppSocketClientImpl
};
