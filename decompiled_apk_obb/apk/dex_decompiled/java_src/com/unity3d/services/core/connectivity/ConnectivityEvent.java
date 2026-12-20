package com.unity3d.services.core.connectivity;
// SourceFile: ConnectivityEvent.java from classes2.dex
public final enum ConnectivityEvent extends java.lang.Enum {
    private static final com.unity3d.services.core.connectivity.ConnectivityEvent[] $VALUES;
    public static final enum com.unity3d.services.core.connectivity.ConnectivityEvent CONNECTED;
    public static final enum com.unity3d.services.core.connectivity.ConnectivityEvent DISCONNECTED;
    public static final enum com.unity3d.services.core.connectivity.ConnectivityEvent NETWORK_CHANGE;

    static <clinit>():void {
        // registers=7, insnsUnits=42, instructions=22, tries=0
        // const-string: "CONNECTED"
        // const-string: "DISCONNECTED"
        // const-string: "NETWORK_CHANGE"
        // type-ref: com.unity3d.services.core.connectivity.ConnectivityEvent
        // type-ref: com.unity3d.services.core.connectivity.ConnectivityEvent
        // type-ref: com.unity3d.services.core.connectivity.ConnectivityEvent
        // type-ref: com.unity3d.services.core.connectivity.ConnectivityEvent[]
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityEvent->CONNECTED:com.unity3d.services.core.connectivity.ConnectivityEvent
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityEvent->DISCONNECTED:com.unity3d.services.core.connectivity.ConnectivityEvent
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityEvent->NETWORK_CHANGE:com.unity3d.services.core.connectivity.ConnectivityEvent
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityEvent->$VALUES:com.unity3d.services.core.connectivity.ConnectivityEvent[]
        // invoke: com.unity3d.services.core.connectivity.ConnectivityEvent.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.connectivity.ConnectivityEvent.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.connectivity.ConnectivityEvent.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.unity3d.services.core.connectivity.ConnectivityEvent {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.core.connectivity.ConnectivityEvent
        // type-ref: com.unity3d.services.core.connectivity.ConnectivityEvent
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.unity3d.services.core.connectivity.ConnectivityEvent[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.core.connectivity.ConnectivityEvent[]
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityEvent->$VALUES:com.unity3d.services.core.connectivity.ConnectivityEvent[]
        // invoke: com.unity3d.services.core.connectivity.ConnectivityEvent[].clone():java.lang.Object
    }
}
