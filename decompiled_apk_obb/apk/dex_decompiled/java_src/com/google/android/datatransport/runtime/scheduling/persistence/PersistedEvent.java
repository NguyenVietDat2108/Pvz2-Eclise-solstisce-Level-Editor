package com.google.android.datatransport.runtime.scheduling.persistence;
// SourceFile: PersistedEvent.java from classes.dex
public abstract class PersistedEvent {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static create(long, com.google.android.datatransport.runtime.TransportContext, com.google.android.datatransport.runtime.EventInternal):com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_PersistedEvent
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_PersistedEvent.<init>(long, com.google.android.datatransport.runtime.TransportContext, com.google.android.datatransport.runtime.EventInternal):void
    }
    public abstract getEvent():com.google.android.datatransport.runtime.EventInternal {
    }
    public abstract getId():long {
    }
    public abstract getTransportContext():com.google.android.datatransport.runtime.TransportContext {
    }
}
