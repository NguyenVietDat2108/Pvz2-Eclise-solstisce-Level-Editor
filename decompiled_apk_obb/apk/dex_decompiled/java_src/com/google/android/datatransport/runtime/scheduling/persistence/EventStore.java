package com.google.android.datatransport.runtime.scheduling.persistence;
// SourceFile: EventStore.java from classes.dex
public  abstract interface EventStore implements java.io.Closeable {
    public abstract cleanUp():int {
    }
    public abstract getNextCallTime(com.google.android.datatransport.runtime.TransportContext):long {
    }
    public abstract hasPendingEventsFor(com.google.android.datatransport.runtime.TransportContext):boolean {
    }
    public abstract loadActiveContexts():java.lang.Iterable {
    }
    public abstract loadBatch(com.google.android.datatransport.runtime.TransportContext):java.lang.Iterable {
    }
    public abstract persist(com.google.android.datatransport.runtime.TransportContext, com.google.android.datatransport.runtime.EventInternal):com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent {
    }
    public abstract recordFailure(java.lang.Iterable):void {
    }
    public abstract recordNextCallTime(com.google.android.datatransport.runtime.TransportContext, long):void {
    }
    public abstract recordSuccess(java.lang.Iterable):void {
    }
}
