package com.google.android.datatransport.runtime;
// SourceFile: EventInternal.java from classes.dex
public abstract class EventInternal {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.android.datatransport.runtime.EventInternal$Builder {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder
        // type-ref: java.util.HashMap
        // invoke: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder.setAutoMetadata(java.util.Map):com.google.android.datatransport.runtime.EventInternal$Builder
    }
    public final get(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: ""
        // type-ref: java.lang.String
        // invoke: com.google.android.datatransport.runtime.EventInternal.getAutoMetadata():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    protected abstract getAutoMetadata():java.util.Map {
    }
    public abstract getCode():java.lang.Integer {
    }
    public abstract getEncodedPayload():com.google.android.datatransport.runtime.EncodedPayload {
    }
    public abstract getEventMillis():long {
    }
    public final getInteger(java.lang.String):int {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // type-ref: java.lang.String
        // invoke: com.google.android.datatransport.runtime.EventInternal.getAutoMetadata():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
    }
    public final getLong(java.lang.String):long {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.lang.String
        // invoke: com.google.android.datatransport.runtime.EventInternal.getAutoMetadata():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.valueOf(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
    }
    public final getMetadata():java.util.Map {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.datatransport.runtime.EventInternal.getAutoMetadata():java.util.Map
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
    }
    public final getOrDefault(java.lang.String, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // type-ref: java.lang.String
        // invoke: com.google.android.datatransport.runtime.EventInternal.getAutoMetadata():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public getPayload():byte[] {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.datatransport.runtime.EventInternal.getEncodedPayload():com.google.android.datatransport.runtime.EncodedPayload
        // invoke: com.google.android.datatransport.runtime.EncodedPayload.getBytes():byte[]
    }
    public abstract getTransportName():java.lang.String {
    }
    public abstract getUptimeMillis():long {
    }
    public toBuilder():com.google.android.datatransport.runtime.EventInternal$Builder {
        // registers=4, insnsUnits=59, instructions=29, tries=0
        // type-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder
        // type-ref: java.util.HashMap
        // invoke: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder.<init>():void
        // invoke: com.google.android.datatransport.runtime.EventInternal.getTransportName():java.lang.String
        // invoke: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder.setTransportName(java.lang.String):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.getCode():java.lang.Integer
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.setCode(java.lang.Integer):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.getEncodedPayload():com.google.android.datatransport.runtime.EncodedPayload
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.setEncodedPayload(com.google.android.datatransport.runtime.EncodedPayload):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.getEventMillis():long
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.setEventMillis(long):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.getUptimeMillis():long
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.setUptimeMillis(long):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.getAutoMetadata():java.util.Map
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.setAutoMetadata(java.util.Map):com.google.android.datatransport.runtime.EventInternal$Builder
    }
}
