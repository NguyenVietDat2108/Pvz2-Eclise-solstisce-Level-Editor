package com.unity3d.services.core.lifecycle;
// SourceFile: LifecycleEvent.java from classes2.dex
public final enum LifecycleEvent extends java.lang.Enum {
    private static final com.unity3d.services.core.lifecycle.LifecycleEvent[] $VALUES;
    public static final enum com.unity3d.services.core.lifecycle.LifecycleEvent CREATED;
    public static final enum com.unity3d.services.core.lifecycle.LifecycleEvent DESTROYED;
    public static final enum com.unity3d.services.core.lifecycle.LifecycleEvent PAUSED;
    public static final enum com.unity3d.services.core.lifecycle.LifecycleEvent RESUMED;
    public static final enum com.unity3d.services.core.lifecycle.LifecycleEvent SAVE_INSTANCE_STATE;
    public static final enum com.unity3d.services.core.lifecycle.LifecycleEvent STARTED;
    public static final enum com.unity3d.services.core.lifecycle.LifecycleEvent STOPPED;

    static <clinit>():void {
        // registers=15, insnsUnits=90, instructions=46, tries=0
        // const-string: "CREATED"
        // const-string: "STARTED"
        // const-string: "RESUMED"
        // const-string: "PAUSED"
        // const-string: "STOPPED"
        // const-string: "SAVE_INSTANCE_STATE"
        // const-string: "DESTROYED"
        // type-ref: com.unity3d.services.core.lifecycle.LifecycleEvent
        // type-ref: com.unity3d.services.core.lifecycle.LifecycleEvent
        // type-ref: com.unity3d.services.core.lifecycle.LifecycleEvent
        // type-ref: com.unity3d.services.core.lifecycle.LifecycleEvent
        // type-ref: com.unity3d.services.core.lifecycle.LifecycleEvent
        // type-ref: com.unity3d.services.core.lifecycle.LifecycleEvent
        // type-ref: com.unity3d.services.core.lifecycle.LifecycleEvent
        // type-ref: com.unity3d.services.core.lifecycle.LifecycleEvent[]
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleEvent->CREATED:com.unity3d.services.core.lifecycle.LifecycleEvent
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleEvent->STARTED:com.unity3d.services.core.lifecycle.LifecycleEvent
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleEvent->RESUMED:com.unity3d.services.core.lifecycle.LifecycleEvent
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleEvent->PAUSED:com.unity3d.services.core.lifecycle.LifecycleEvent
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleEvent->STOPPED:com.unity3d.services.core.lifecycle.LifecycleEvent
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleEvent->SAVE_INSTANCE_STATE:com.unity3d.services.core.lifecycle.LifecycleEvent
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleEvent->DESTROYED:com.unity3d.services.core.lifecycle.LifecycleEvent
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleEvent->$VALUES:com.unity3d.services.core.lifecycle.LifecycleEvent[]
        // invoke: com.unity3d.services.core.lifecycle.LifecycleEvent.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.lifecycle.LifecycleEvent.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.lifecycle.LifecycleEvent.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.lifecycle.LifecycleEvent.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.lifecycle.LifecycleEvent.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.lifecycle.LifecycleEvent.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.lifecycle.LifecycleEvent.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.unity3d.services.core.lifecycle.LifecycleEvent {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.core.lifecycle.LifecycleEvent
        // type-ref: com.unity3d.services.core.lifecycle.LifecycleEvent
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.unity3d.services.core.lifecycle.LifecycleEvent[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.core.lifecycle.LifecycleEvent[]
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleEvent->$VALUES:com.unity3d.services.core.lifecycle.LifecycleEvent[]
        // invoke: com.unity3d.services.core.lifecycle.LifecycleEvent[].clone():java.lang.Object
    }
}
