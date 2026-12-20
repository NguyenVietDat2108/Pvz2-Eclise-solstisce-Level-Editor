package com.google.android.datatransport.runtime.firebase.transport;
// SourceFile: LogEventDropped.java from classes.dex
public final enum LogEventDropped$Reason extends java.lang.Enum implements com.google.firebase.encoders.proto.ProtoEnum {
    private static final com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason[] $VALUES;
    public static final enum com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason CACHE_FULL;
    public static final enum com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason INVALID_PAYLOD;
    public static final enum com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason MAX_RETRIES_REACHED;
    public static final enum com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason MESSAGE_TOO_OLD;
    public static final enum com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason PAYLOAD_TOO_BIG;
    public static final enum com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason REASON_UNKNOWN;
    public static final enum com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason SERVER_ERROR;
    private final int number_;

    static <clinit>():void {
        // registers=15, insnsUnits=90, instructions=46, tries=0
        // const-string: "REASON_UNKNOWN"
        // const-string: "MESSAGE_TOO_OLD"
        // const-string: "CACHE_FULL"
        // const-string: "PAYLOAD_TOO_BIG"
        // const-string: "MAX_RETRIES_REACHED"
        // const-string: "INVALID_PAYLOD"
        // const-string: "SERVER_ERROR"
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason[]
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->REASON_UNKNOWN:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->MESSAGE_TOO_OLD:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->CACHE_FULL:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->PAYLOAD_TOO_BIG:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->MAX_RETRIES_REACHED:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->INVALID_PAYLOD:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->SERVER_ERROR:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->$VALUES:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason[]
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason.<init>(java.lang.String, int, int):void
    }
    private <init>(java.lang.String, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->number_:int
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason[]
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->$VALUES:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason[]
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason[].clone():java.lang.Object
    }
    public getNumber():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->number_:int
    }
}
