package com.google.android.datatransport.runtime.firebase.transport;
// SourceFile: LogEventDropped.java from classes.dex
public final class LogEventDropped {
    private static final com.google.android.datatransport.runtime.firebase.transport.LogEventDropped DEFAULT_INSTANCE;
    private final long events_dropped_count_;
    private final com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason reason_;

    static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Builder
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped->DEFAULT_INSTANCE:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Builder.<init>():void
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Builder.build():com.google.android.datatransport.runtime.firebase.transport.LogEventDropped
    }
    <init>(long, com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped->events_dropped_count_:long
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped->reason_:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // invoke: java.lang.Object.<init>():void
    }
    public static getDefaultInstance():com.google.android.datatransport.runtime.firebase.transport.LogEventDropped {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped->DEFAULT_INSTANCE:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped
    }
    public static newBuilder():com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Builder
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Builder.<init>():void
    }
    public getEventsDroppedCount():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped->events_dropped_count_:long
    }
    public getReason():com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped->reason_:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
    }
}
