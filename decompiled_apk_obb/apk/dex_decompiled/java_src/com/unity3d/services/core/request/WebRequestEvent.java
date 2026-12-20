package com.unity3d.services.core.request;
// SourceFile: WebRequestEvent.java from classes2.dex
public final enum WebRequestEvent extends java.lang.Enum {
    private static final com.unity3d.services.core.request.WebRequestEvent[] $VALUES;
    public static final enum com.unity3d.services.core.request.WebRequestEvent COMPLETE;
    public static final enum com.unity3d.services.core.request.WebRequestEvent FAILED;

    static <clinit>():void {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // const-string: "COMPLETE"
        // const-string: "FAILED"
        // type-ref: com.unity3d.services.core.request.WebRequestEvent
        // type-ref: com.unity3d.services.core.request.WebRequestEvent
        // type-ref: com.unity3d.services.core.request.WebRequestEvent[]
        // field-ref: com.unity3d.services.core.request.WebRequestEvent->COMPLETE:com.unity3d.services.core.request.WebRequestEvent
        // field-ref: com.unity3d.services.core.request.WebRequestEvent->FAILED:com.unity3d.services.core.request.WebRequestEvent
        // field-ref: com.unity3d.services.core.request.WebRequestEvent->$VALUES:com.unity3d.services.core.request.WebRequestEvent[]
        // invoke: com.unity3d.services.core.request.WebRequestEvent.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.request.WebRequestEvent.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.unity3d.services.core.request.WebRequestEvent {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.core.request.WebRequestEvent
        // type-ref: com.unity3d.services.core.request.WebRequestEvent
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.unity3d.services.core.request.WebRequestEvent[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.core.request.WebRequestEvent[]
        // field-ref: com.unity3d.services.core.request.WebRequestEvent->$VALUES:com.unity3d.services.core.request.WebRequestEvent[]
        // invoke: com.unity3d.services.core.request.WebRequestEvent[].clone():java.lang.Object
    }
}
