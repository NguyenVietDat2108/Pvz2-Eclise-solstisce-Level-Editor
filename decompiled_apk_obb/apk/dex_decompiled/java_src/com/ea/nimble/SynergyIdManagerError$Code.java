package com.ea.nimble;
// SourceFile: SynergyIdManagerError.java from classes.dex
public final enum SynergyIdManagerError$Code extends java.lang.Enum {
    private static final com.ea.nimble.SynergyIdManagerError$Code[] $VALUES;
    public static final enum com.ea.nimble.SynergyIdManagerError$Code AUTHENTICATOR_CONFLICT;
    public static final enum com.ea.nimble.SynergyIdManagerError$Code INVALID_ID;
    public static final enum com.ea.nimble.SynergyIdManagerError$Code MISSING_AUTHENTICATOR;
    public static final enum com.ea.nimble.SynergyIdManagerError$Code UNEXPECTED_LOGIN_STATE;
    private int m_value;

    static <clinit>():void {
        // registers=10, insnsUnits=62, instructions=32, tries=0
        // const-string: "AUTHENTICATOR_CONFLICT"
        // const-string: "UNEXPECTED_LOGIN_STATE"
        // const-string: "INVALID_ID"
        // const-string: "MISSING_AUTHENTICATOR"
        // type-ref: com.ea.nimble.SynergyIdManagerError$Code
        // type-ref: com.ea.nimble.SynergyIdManagerError$Code
        // type-ref: com.ea.nimble.SynergyIdManagerError$Code
        // type-ref: com.ea.nimble.SynergyIdManagerError$Code
        // type-ref: com.ea.nimble.SynergyIdManagerError$Code[]
        // field-ref: com.ea.nimble.SynergyIdManagerError$Code->AUTHENTICATOR_CONFLICT:com.ea.nimble.SynergyIdManagerError$Code
        // field-ref: com.ea.nimble.SynergyIdManagerError$Code->UNEXPECTED_LOGIN_STATE:com.ea.nimble.SynergyIdManagerError$Code
        // field-ref: com.ea.nimble.SynergyIdManagerError$Code->INVALID_ID:com.ea.nimble.SynergyIdManagerError$Code
        // field-ref: com.ea.nimble.SynergyIdManagerError$Code->MISSING_AUTHENTICATOR:com.ea.nimble.SynergyIdManagerError$Code
        // field-ref: com.ea.nimble.SynergyIdManagerError$Code->$VALUES:com.ea.nimble.SynergyIdManagerError$Code[]
        // invoke: com.ea.nimble.SynergyIdManagerError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.SynergyIdManagerError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.SynergyIdManagerError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.SynergyIdManagerError$Code.<init>(java.lang.String, int, int):void
    }
    private <init>(java.lang.String, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyIdManagerError$Code->m_value:int
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.ea.nimble.SynergyIdManagerError$Code {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.ea.nimble.SynergyIdManagerError$Code
        // type-ref: com.ea.nimble.SynergyIdManagerError$Code
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.ea.nimble.SynergyIdManagerError$Code[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.ea.nimble.SynergyIdManagerError$Code[]
        // field-ref: com.ea.nimble.SynergyIdManagerError$Code->$VALUES:com.ea.nimble.SynergyIdManagerError$Code[]
        // invoke: com.ea.nimble.SynergyIdManagerError$Code[].clone():java.lang.Object
    }
    public intValue():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyIdManagerError$Code->m_value:int
    }
}
