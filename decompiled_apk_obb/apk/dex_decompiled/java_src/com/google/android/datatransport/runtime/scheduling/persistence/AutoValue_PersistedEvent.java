package com.google.android.datatransport.runtime.scheduling.persistence;
// SourceFile: AutoValue_PersistedEvent.java from classes.dex
final class AutoValue_PersistedEvent extends com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent {
    private final com.google.android.datatransport.runtime.EventInternal event;
    private final long id;
    private final com.google.android.datatransport.runtime.TransportContext transportContext;

    <init>(long, com.google.android.datatransport.runtime.TransportContext, com.google.android.datatransport.runtime.EventInternal):void {
        // registers=5, insnsUnits=20, instructions=9, tries=0
        // const-string: "Null transportContext"
        // const-string: "Null event"
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_PersistedEvent->id:long
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_PersistedEvent->transportContext:com.google.android.datatransport.runtime.TransportContext
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_PersistedEvent->event:com.google.android.datatransport.runtime.EventInternal
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=49, instructions=28, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_PersistedEvent->id:long
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_PersistedEvent->transportContext:com.google.android.datatransport.runtime.TransportContext
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_PersistedEvent->event:com.google.android.datatransport.runtime.EventInternal
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent.getId():long
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent.getTransportContext():com.google.android.datatransport.runtime.TransportContext
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent.getEvent():com.google.android.datatransport.runtime.EventInternal
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public getEvent():com.google.android.datatransport.runtime.EventInternal {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_PersistedEvent->event:com.google.android.datatransport.runtime.EventInternal
    }
    public getId():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_PersistedEvent->id:long
    }
    public getTransportContext():com.google.android.datatransport.runtime.TransportContext {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_PersistedEvent->transportContext:com.google.android.datatransport.runtime.TransportContext
    }
    public hashCode():int {
        // registers=5, insnsUnits=31, instructions=18, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_PersistedEvent->id:long
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_PersistedEvent->transportContext:com.google.android.datatransport.runtime.TransportContext
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_PersistedEvent->event:com.google.android.datatransport.runtime.EventInternal
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=45, instructions=19, tries=0
        // const-string: "PersistedEvent{id="
        // const-string: ", transportContext="
        // const-string: ", event="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_PersistedEvent->id:long
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_PersistedEvent->transportContext:com.google.android.datatransport.runtime.TransportContext
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_PersistedEvent->event:com.google.android.datatransport.runtime.EventInternal
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
