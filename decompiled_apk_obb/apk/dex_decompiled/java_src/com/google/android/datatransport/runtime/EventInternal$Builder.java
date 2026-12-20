package com.google.android.datatransport.runtime;
// SourceFile: EventInternal.java from classes.dex
public abstract class EventInternal$Builder {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final addMetadata(java.lang.String, int):com.google.android.datatransport.runtime.EventInternal$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.getAutoMetadata():java.util.Map
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final addMetadata(java.lang.String, long):com.google.android.datatransport.runtime.EventInternal$Builder {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.getAutoMetadata():java.util.Map
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final addMetadata(java.lang.String, java.lang.String):com.google.android.datatransport.runtime.EventInternal$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.getAutoMetadata():java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public abstract build():com.google.android.datatransport.runtime.EventInternal {
    }
    protected abstract getAutoMetadata():java.util.Map {
    }
    protected abstract setAutoMetadata(java.util.Map):com.google.android.datatransport.runtime.EventInternal$Builder {
    }
    public abstract setCode(java.lang.Integer):com.google.android.datatransport.runtime.EventInternal$Builder {
    }
    public abstract setEncodedPayload(com.google.android.datatransport.runtime.EncodedPayload):com.google.android.datatransport.runtime.EventInternal$Builder {
    }
    public abstract setEventMillis(long):com.google.android.datatransport.runtime.EventInternal$Builder {
    }
    public abstract setTransportName(java.lang.String):com.google.android.datatransport.runtime.EventInternal$Builder {
    }
    public abstract setUptimeMillis(long):com.google.android.datatransport.runtime.EventInternal$Builder {
    }
}
