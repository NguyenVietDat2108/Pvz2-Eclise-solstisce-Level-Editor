package com.google.android.datatransport.runtime;
// SourceFile: TransportRuntimeComponent.java from classes.dex
abstract class TransportRuntimeComponent implements java.io.Closeable {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public close():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.datatransport.runtime.TransportRuntimeComponent.getEventStore():com.google.android.datatransport.runtime.scheduling.persistence.EventStore
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStore.close():void
    }
    abstract getEventStore():com.google.android.datatransport.runtime.scheduling.persistence.EventStore {
    }
    abstract getTransportRuntime():com.google.android.datatransport.runtime.TransportRuntime {
    }
}
