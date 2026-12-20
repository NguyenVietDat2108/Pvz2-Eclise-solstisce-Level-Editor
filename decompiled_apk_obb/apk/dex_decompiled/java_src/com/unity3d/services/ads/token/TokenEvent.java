package com.unity3d.services.ads.token;
// SourceFile: TokenEvent.java from classes2.dex
public final enum TokenEvent extends java.lang.Enum {
    private static final com.unity3d.services.ads.token.TokenEvent[] $VALUES;
    public static final enum com.unity3d.services.ads.token.TokenEvent QUEUE_EMPTY;
    public static final enum com.unity3d.services.ads.token.TokenEvent TOKEN_ACCESS;

    static <clinit>():void {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // const-string: "TOKEN_ACCESS"
        // const-string: "QUEUE_EMPTY"
        // type-ref: com.unity3d.services.ads.token.TokenEvent
        // type-ref: com.unity3d.services.ads.token.TokenEvent
        // type-ref: com.unity3d.services.ads.token.TokenEvent[]
        // field-ref: com.unity3d.services.ads.token.TokenEvent->TOKEN_ACCESS:com.unity3d.services.ads.token.TokenEvent
        // field-ref: com.unity3d.services.ads.token.TokenEvent->QUEUE_EMPTY:com.unity3d.services.ads.token.TokenEvent
        // field-ref: com.unity3d.services.ads.token.TokenEvent->$VALUES:com.unity3d.services.ads.token.TokenEvent[]
        // invoke: com.unity3d.services.ads.token.TokenEvent.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.ads.token.TokenEvent.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.unity3d.services.ads.token.TokenEvent {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.ads.token.TokenEvent
        // type-ref: com.unity3d.services.ads.token.TokenEvent
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.unity3d.services.ads.token.TokenEvent[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.ads.token.TokenEvent[]
        // field-ref: com.unity3d.services.ads.token.TokenEvent->$VALUES:com.unity3d.services.ads.token.TokenEvent[]
        // invoke: com.unity3d.services.ads.token.TokenEvent[].clone():java.lang.Object
    }
}
