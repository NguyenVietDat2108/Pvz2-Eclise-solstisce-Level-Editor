package com.google.android.datatransport.runtime.scheduling.persistence;
// SourceFile: EventStoreModule_SchemaVersionFactory.java from classes.dex
public final class EventStoreModule_SchemaVersionFactory implements com.google.android.datatransport.runtime.dagger.internal.Factory {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static create():com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_SchemaVersionFactory {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_SchemaVersionFactory$InstanceHolder.access$000():com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_SchemaVersionFactory
    }
    public static schemaVersion():int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule.schemaVersion():int
    }
    public get():java.lang.Integer {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_SchemaVersionFactory.schemaVersion():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_SchemaVersionFactory.get():java.lang.Integer
    }
}
