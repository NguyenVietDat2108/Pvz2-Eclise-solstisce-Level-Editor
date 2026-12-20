package com.ea.nimble;
// SourceFile: Error.java from classes.dex
public final enum Error$Code extends java.lang.Enum {
    private static final com.ea.nimble.Error$Code[] $VALUES;
    public static final enum com.ea.nimble.Error$Code INVALID_ARGUMENT;
    public static final enum com.ea.nimble.Error$Code MISSING_CALLBACK;
    public static final enum com.ea.nimble.Error$Code NETWORK_CONNECTION_ERROR;
    public static final enum com.ea.nimble.Error$Code NETWORK_INVALID_SERVER_RESPONSE;
    public static final enum com.ea.nimble.Error$Code NETWORK_NO_CONNECTION;
    public static final enum com.ea.nimble.Error$Code NETWORK_OPERATION_CANCELLED;
    public static final enum com.ea.nimble.Error$Code NETWORK_OVERSIZE_DATA;
    public static final enum com.ea.nimble.Error$Code NETWORK_TIMEOUT;
    public static final enum com.ea.nimble.Error$Code NETWORK_UNREACHABLE;
    public static final enum com.ea.nimble.Error$Code NETWORK_UNSUPPORTED_CONNECTION_TYPE;
    public static final enum com.ea.nimble.Error$Code NOT_AVAILABLE;
    public static final enum com.ea.nimble.Error$Code NOT_IMPLEMENTED;
    public static final enum com.ea.nimble.Error$Code NOT_READY;
    public static final enum com.ea.nimble.Error$Code SYNERGY_ENVIRONMENT_UPDATE_FAILURE;
    public static final enum com.ea.nimble.Error$Code SYNERGY_GET_AGE_COMPLIANCE_FAILURE;
    public static final enum com.ea.nimble.Error$Code SYNERGY_GET_ANONYMOUS_ID_FAILURE;
    public static final enum com.ea.nimble.Error$Code SYNERGY_GET_DIRECTION_TIMEOUT;
    public static final enum com.ea.nimble.Error$Code SYNERGY_GET_EA_DEVICE_ID_FAILURE;
    public static final enum com.ea.nimble.Error$Code SYNERGY_GET_NONCE_FAILURE;
    public static final enum com.ea.nimble.Error$Code SYNERGY_PURCHASE_VERIFICATION_FAILURE;
    public static final enum com.ea.nimble.Error$Code SYNERGY_SERVER_FULL;
    public static final enum com.ea.nimble.Error$Code SYNERGY_VALIDATE_EA_DEVICE_ID_FAILURE;
    public static final enum com.ea.nimble.Error$Code SYSTEM_UNEXPECTED;
    public static final enum com.ea.nimble.Error$Code UNKNOWN;
    public static final enum com.ea.nimble.Error$Code UNSUPPORTED;
    private int m_value;

    static <clinit>():void {
        // registers=28, insnsUnits=438, instructions=215, tries=0
        // const-string: "UNKNOWN"
        // const-string: "SYSTEM_UNEXPECTED"
        // const-string: "NOT_READY"
        // const-string: "UNSUPPORTED"
        // const-string: "NOT_AVAILABLE"
        // const-string: "NOT_IMPLEMENTED"
        // const-string: "INVALID_ARGUMENT"
        // const-string: "MISSING_CALLBACK"
        // const-string: "NETWORK_UNSUPPORTED_CONNECTION_TYPE"
        // const-string: "NETWORK_NO_CONNECTION"
        // const-string: "NETWORK_UNREACHABLE"
        // const-string: "NETWORK_OVERSIZE_DATA"
        // const-string: "NETWORK_OPERATION_CANCELLED"
        // const-string: "NETWORK_INVALID_SERVER_RESPONSE"
        // const-string: "NETWORK_TIMEOUT"
        // const-string: "NETWORK_CONNECTION_ERROR"
        // const-string: "SYNERGY_SERVER_FULL"
        // const-string: "SYNERGY_GET_DIRECTION_TIMEOUT"
        // const-string: "SYNERGY_GET_EA_DEVICE_ID_FAILURE"
        // const-string: "SYNERGY_VALIDATE_EA_DEVICE_ID_FAILURE"
        // const-string: "SYNERGY_GET_ANONYMOUS_ID_FAILURE"
        // const-string: "SYNERGY_ENVIRONMENT_UPDATE_FAILURE"
        // const-string: "SYNERGY_PURCHASE_VERIFICATION_FAILURE"
        // const-string: "SYNERGY_GET_NONCE_FAILURE"
        // const-string: "SYNERGY_GET_AGE_COMPLIANCE_FAILURE"
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code[]
        // field-ref: com.ea.nimble.Error$Code->UNKNOWN:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->SYSTEM_UNEXPECTED:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->NOT_READY:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->UNSUPPORTED:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->NOT_AVAILABLE:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->NOT_IMPLEMENTED:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->INVALID_ARGUMENT:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->MISSING_CALLBACK:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->NETWORK_UNSUPPORTED_CONNECTION_TYPE:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->NETWORK_NO_CONNECTION:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->NETWORK_UNREACHABLE:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->NETWORK_OVERSIZE_DATA:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->NETWORK_OPERATION_CANCELLED:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->NETWORK_INVALID_SERVER_RESPONSE:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->NETWORK_TIMEOUT:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->NETWORK_CONNECTION_ERROR:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->SYNERGY_SERVER_FULL:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->SYNERGY_GET_DIRECTION_TIMEOUT:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->SYNERGY_GET_EA_DEVICE_ID_FAILURE:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->SYNERGY_VALIDATE_EA_DEVICE_ID_FAILURE:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->SYNERGY_GET_ANONYMOUS_ID_FAILURE:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->SYNERGY_ENVIRONMENT_UPDATE_FAILURE:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->SYNERGY_PURCHASE_VERIFICATION_FAILURE:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->SYNERGY_GET_NONCE_FAILURE:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->SYNERGY_GET_AGE_COMPLIANCE_FAILURE:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->$VALUES:com.ea.nimble.Error$Code[]
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.Error$Code.<init>(java.lang.String, int, int):void
    }
    private <init>(java.lang.String, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.Error$Code->m_value:int
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.ea.nimble.Error$Code {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.ea.nimble.Error$Code
        // type-ref: com.ea.nimble.Error$Code
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.ea.nimble.Error$Code[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.ea.nimble.Error$Code[]
        // field-ref: com.ea.nimble.Error$Code->$VALUES:com.ea.nimble.Error$Code[]
        // invoke: com.ea.nimble.Error$Code[].clone():java.lang.Object
    }
    public intValue():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.Error$Code->m_value:int
    }
}
