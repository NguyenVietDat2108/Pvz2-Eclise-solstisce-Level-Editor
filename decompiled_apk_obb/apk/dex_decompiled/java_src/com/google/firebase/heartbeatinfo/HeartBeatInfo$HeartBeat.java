package com.google.firebase.heartbeatinfo;
// SourceFile: HeartBeatInfo.java from classes2.dex
public final enum HeartBeatInfo$HeartBeat extends java.lang.Enum {
    private static final com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat[] $VALUES;
    public static final enum com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat COMBINED;
    public static final enum com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat GLOBAL;
    public static final enum com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat NONE;
    public static final enum com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat SDK;
    private final int code;

    static <clinit>():void {
        // registers=9, insnsUnits=54, instructions=28, tries=0
        // const-string: "NONE"
        // const-string: "SDK"
        // const-string: "GLOBAL"
        // const-string: "COMBINED"
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat[]
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat->NONE:com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat->SDK:com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat->GLOBAL:com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat->COMBINED:com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat->$VALUES:com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat[]
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat.<init>(java.lang.String, int, int):void
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat.<init>(java.lang.String, int, int):void
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat.<init>(java.lang.String, int, int):void
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat.<init>(java.lang.String, int, int):void
    }
    private <init>(java.lang.String, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat->code:int
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat[]
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat->$VALUES:com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat[]
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat[].clone():java.lang.Object
    }
    public getCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat->code:int
    }
}
