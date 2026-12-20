package com.unity3d.services.core.cache;
// SourceFile: CacheEvent.java from classes2.dex
public final enum CacheEvent extends java.lang.Enum {
    private static final com.unity3d.services.core.cache.CacheEvent[] $VALUES;
    public static final enum com.unity3d.services.core.cache.CacheEvent DOWNLOAD_END;
    public static final enum com.unity3d.services.core.cache.CacheEvent DOWNLOAD_ERROR;
    public static final enum com.unity3d.services.core.cache.CacheEvent DOWNLOAD_PROGRESS;
    public static final enum com.unity3d.services.core.cache.CacheEvent DOWNLOAD_STARTED;
    public static final enum com.unity3d.services.core.cache.CacheEvent DOWNLOAD_STOPPED;

    static <clinit>():void {
        // registers=11, insnsUnits=66, instructions=34, tries=0
        // const-string: "DOWNLOAD_STARTED"
        // const-string: "DOWNLOAD_PROGRESS"
        // const-string: "DOWNLOAD_END"
        // const-string: "DOWNLOAD_STOPPED"
        // const-string: "DOWNLOAD_ERROR"
        // type-ref: com.unity3d.services.core.cache.CacheEvent
        // type-ref: com.unity3d.services.core.cache.CacheEvent
        // type-ref: com.unity3d.services.core.cache.CacheEvent
        // type-ref: com.unity3d.services.core.cache.CacheEvent
        // type-ref: com.unity3d.services.core.cache.CacheEvent
        // type-ref: com.unity3d.services.core.cache.CacheEvent[]
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_STARTED:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_PROGRESS:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_END:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_STOPPED:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_ERROR:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.cache.CacheEvent->$VALUES:com.unity3d.services.core.cache.CacheEvent[]
        // invoke: com.unity3d.services.core.cache.CacheEvent.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.cache.CacheEvent.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.cache.CacheEvent.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.cache.CacheEvent.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.cache.CacheEvent.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.unity3d.services.core.cache.CacheEvent {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.core.cache.CacheEvent
        // type-ref: com.unity3d.services.core.cache.CacheEvent
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.unity3d.services.core.cache.CacheEvent[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.core.cache.CacheEvent[]
        // field-ref: com.unity3d.services.core.cache.CacheEvent->$VALUES:com.unity3d.services.core.cache.CacheEvent[]
        // invoke: com.unity3d.services.core.cache.CacheEvent[].clone():java.lang.Object
    }
}
