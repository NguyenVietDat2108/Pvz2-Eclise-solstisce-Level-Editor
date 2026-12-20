package com.google.android.datatransport.cct;
// SourceFile: CctBackendFactory.java from classes.dex
public class CctBackendFactory implements com.google.android.datatransport.runtime.backends.BackendFactory {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public create(com.google.android.datatransport.runtime.backends.CreationContext):com.google.android.datatransport.runtime.backends.TransportBackend {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.datatransport.cct.CctTransportBackend
        // invoke: com.google.android.datatransport.runtime.backends.CreationContext.getApplicationContext():android.content.Context
        // invoke: com.google.android.datatransport.runtime.backends.CreationContext.getWallClock():com.google.android.datatransport.runtime.time.Clock
        // invoke: com.google.android.datatransport.runtime.backends.CreationContext.getMonotonicClock():com.google.android.datatransport.runtime.time.Clock
        // invoke: com.google.android.datatransport.cct.CctTransportBackend.<init>(android.content.Context, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock):void
    }
}
