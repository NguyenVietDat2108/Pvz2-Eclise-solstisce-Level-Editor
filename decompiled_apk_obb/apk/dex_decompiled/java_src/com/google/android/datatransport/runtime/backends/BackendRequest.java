package com.google.android.datatransport.runtime.backends;
// SourceFile: BackendRequest.java from classes.dex
public abstract class BackendRequest {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.android.datatransport.runtime.backends.BackendRequest$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest$Builder
        // invoke: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest$Builder.<init>():void
    }
    public static create(java.lang.Iterable):com.google.android.datatransport.runtime.backends.BackendRequest {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // invoke: com.google.android.datatransport.runtime.backends.BackendRequest.builder():com.google.android.datatransport.runtime.backends.BackendRequest$Builder
        // invoke: com.google.android.datatransport.runtime.backends.BackendRequest$Builder.setEvents(java.lang.Iterable):com.google.android.datatransport.runtime.backends.BackendRequest$Builder
        // invoke: com.google.android.datatransport.runtime.backends.BackendRequest$Builder.build():com.google.android.datatransport.runtime.backends.BackendRequest
    }
    public abstract getEvents():java.lang.Iterable {
    }
    public abstract getExtras():byte[] {
    }
}
