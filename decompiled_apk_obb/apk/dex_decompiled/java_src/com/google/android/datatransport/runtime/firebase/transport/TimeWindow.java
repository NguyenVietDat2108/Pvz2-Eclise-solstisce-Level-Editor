package com.google.android.datatransport.runtime.firebase.transport;
// SourceFile: TimeWindow.java from classes.dex
public final class TimeWindow {
    private static final com.google.android.datatransport.runtime.firebase.transport.TimeWindow DEFAULT_INSTANCE;
    private final long end_ms_;
    private final long start_ms_;

    static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.TimeWindow$Builder
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.TimeWindow->DEFAULT_INSTANCE:com.google.android.datatransport.runtime.firebase.transport.TimeWindow
        // invoke: com.google.android.datatransport.runtime.firebase.transport.TimeWindow$Builder.<init>():void
        // invoke: com.google.android.datatransport.runtime.firebase.transport.TimeWindow$Builder.build():com.google.android.datatransport.runtime.firebase.transport.TimeWindow
    }
    <init>(long, long):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.TimeWindow->start_ms_:long
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.TimeWindow->end_ms_:long
        // invoke: java.lang.Object.<init>():void
    }
    public static getDefaultInstance():com.google.android.datatransport.runtime.firebase.transport.TimeWindow {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.TimeWindow->DEFAULT_INSTANCE:com.google.android.datatransport.runtime.firebase.transport.TimeWindow
    }
    public static newBuilder():com.google.android.datatransport.runtime.firebase.transport.TimeWindow$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.TimeWindow$Builder
        // invoke: com.google.android.datatransport.runtime.firebase.transport.TimeWindow$Builder.<init>():void
    }
    public getEndMs():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.TimeWindow->end_ms_:long
    }
    public getStartMs():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.TimeWindow->start_ms_:long
    }
}
