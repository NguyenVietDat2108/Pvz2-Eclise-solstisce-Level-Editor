package com.ea.nimble;
// SourceFile: SynergyServerError.java from classes.dex
public final enum SynergyServerError$Code extends java.lang.Enum {
    private static final com.ea.nimble.SynergyServerError$Code[] $VALUES;
    public static final enum com.ea.nimble.SynergyServerError$Code AMAZON_SERVER_CONNECTION_ERROR;
    public static final enum com.ea.nimble.SynergyServerError$Code APPLE_SERVER_CONNECTION_ERROR;
    public static final enum com.ea.nimble.SynergyServerError$Code ERROR_NONCE_VERIFICATION;
    public static final enum com.ea.nimble.SynergyServerError$Code ERROR_NOT_SUPPORTED_RECEIPT_TYPE;
    public static final enum com.ea.nimble.SynergyServerError$Code ERROR_SIGNATURE_VERIFICATION;
    private int m_value;

    static <clinit>():void {
        // registers=12, insnsUnits=76, instructions=39, tries=0
        // const-string: "ERROR_NONCE_VERIFICATION"
        // const-string: "ERROR_SIGNATURE_VERIFICATION"
        // const-string: "ERROR_NOT_SUPPORTED_RECEIPT_TYPE"
        // const-string: "AMAZON_SERVER_CONNECTION_ERROR"
        // const-string: "APPLE_SERVER_CONNECTION_ERROR"
        // type-ref: com.ea.nimble.SynergyServerError$Code
        // type-ref: com.ea.nimble.SynergyServerError$Code
        // type-ref: com.ea.nimble.SynergyServerError$Code
        // type-ref: com.ea.nimble.SynergyServerError$Code
        // type-ref: com.ea.nimble.SynergyServerError$Code
        // type-ref: com.ea.nimble.SynergyServerError$Code[]
        // field-ref: com.ea.nimble.SynergyServerError$Code->ERROR_NONCE_VERIFICATION:com.ea.nimble.SynergyServerError$Code
        // field-ref: com.ea.nimble.SynergyServerError$Code->ERROR_SIGNATURE_VERIFICATION:com.ea.nimble.SynergyServerError$Code
        // field-ref: com.ea.nimble.SynergyServerError$Code->ERROR_NOT_SUPPORTED_RECEIPT_TYPE:com.ea.nimble.SynergyServerError$Code
        // field-ref: com.ea.nimble.SynergyServerError$Code->AMAZON_SERVER_CONNECTION_ERROR:com.ea.nimble.SynergyServerError$Code
        // field-ref: com.ea.nimble.SynergyServerError$Code->APPLE_SERVER_CONNECTION_ERROR:com.ea.nimble.SynergyServerError$Code
        // field-ref: com.ea.nimble.SynergyServerError$Code->$VALUES:com.ea.nimble.SynergyServerError$Code[]
        // invoke: com.ea.nimble.SynergyServerError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.SynergyServerError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.SynergyServerError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.SynergyServerError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.SynergyServerError$Code.<init>(java.lang.String, int, int):void
    }
    private <init>(java.lang.String, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyServerError$Code->m_value:int
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.ea.nimble.SynergyServerError$Code {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.ea.nimble.SynergyServerError$Code
        // type-ref: com.ea.nimble.SynergyServerError$Code
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.ea.nimble.SynergyServerError$Code[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.ea.nimble.SynergyServerError$Code[]
        // field-ref: com.ea.nimble.SynergyServerError$Code->$VALUES:com.ea.nimble.SynergyServerError$Code[]
        // invoke: com.ea.nimble.SynergyServerError$Code[].clone():java.lang.Object
    }
    public intValue():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyServerError$Code->m_value:int
    }
}
