package com.ea.nimble;
// SourceFile: NetworkImpl.java from classes.dex
final enum NetworkImpl$DetectionState extends java.lang.Enum {
    private static final com.ea.nimble.NetworkImpl$DetectionState[] $VALUES;
    public static final enum com.ea.nimble.NetworkImpl$DetectionState NONE;
    public static final enum com.ea.nimble.NetworkImpl$DetectionState PING;
    public static final enum com.ea.nimble.NetworkImpl$DetectionState VERIFY_REACHABLE_BACKUP;
    public static final enum com.ea.nimble.NetworkImpl$DetectionState VERIFY_REACHABLE_MAIN;
    public static final enum com.ea.nimble.NetworkImpl$DetectionState VERIFY_UNREACHABLE_MAIN;

    static <clinit>():void {
        // registers=11, insnsUnits=66, instructions=34, tries=0
        // const-string: "NONE"
        // const-string: "VERIFY_REACHABLE_MAIN"
        // const-string: "VERIFY_UNREACHABLE_MAIN"
        // const-string: "VERIFY_REACHABLE_BACKUP"
        // const-string: "PING"
        // type-ref: com.ea.nimble.NetworkImpl$DetectionState
        // type-ref: com.ea.nimble.NetworkImpl$DetectionState
        // type-ref: com.ea.nimble.NetworkImpl$DetectionState
        // type-ref: com.ea.nimble.NetworkImpl$DetectionState
        // type-ref: com.ea.nimble.NetworkImpl$DetectionState
        // type-ref: com.ea.nimble.NetworkImpl$DetectionState[]
        // field-ref: com.ea.nimble.NetworkImpl$DetectionState->NONE:com.ea.nimble.NetworkImpl$DetectionState
        // field-ref: com.ea.nimble.NetworkImpl$DetectionState->VERIFY_REACHABLE_MAIN:com.ea.nimble.NetworkImpl$DetectionState
        // field-ref: com.ea.nimble.NetworkImpl$DetectionState->VERIFY_UNREACHABLE_MAIN:com.ea.nimble.NetworkImpl$DetectionState
        // field-ref: com.ea.nimble.NetworkImpl$DetectionState->VERIFY_REACHABLE_BACKUP:com.ea.nimble.NetworkImpl$DetectionState
        // field-ref: com.ea.nimble.NetworkImpl$DetectionState->PING:com.ea.nimble.NetworkImpl$DetectionState
        // field-ref: com.ea.nimble.NetworkImpl$DetectionState->$VALUES:com.ea.nimble.NetworkImpl$DetectionState[]
        // invoke: com.ea.nimble.NetworkImpl$DetectionState.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.NetworkImpl$DetectionState.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.NetworkImpl$DetectionState.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.NetworkImpl$DetectionState.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.NetworkImpl$DetectionState.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.ea.nimble.NetworkImpl$DetectionState {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.ea.nimble.NetworkImpl$DetectionState
        // type-ref: com.ea.nimble.NetworkImpl$DetectionState
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.ea.nimble.NetworkImpl$DetectionState[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.ea.nimble.NetworkImpl$DetectionState[]
        // field-ref: com.ea.nimble.NetworkImpl$DetectionState->$VALUES:com.ea.nimble.NetworkImpl$DetectionState[]
        // invoke: com.ea.nimble.NetworkImpl$DetectionState[].clone():java.lang.Object
    }
}
