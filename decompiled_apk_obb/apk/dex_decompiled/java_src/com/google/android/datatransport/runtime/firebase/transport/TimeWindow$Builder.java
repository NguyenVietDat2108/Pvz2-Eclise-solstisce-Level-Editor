package com.google.android.datatransport.runtime.firebase.transport;
// SourceFile: TimeWindow.java from classes.dex
public final class TimeWindow$Builder {
    private long end_ms_;
    private long start_ms_;

    <init>():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.TimeWindow$Builder->start_ms_:long
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.TimeWindow$Builder->end_ms_:long
        // invoke: java.lang.Object.<init>():void
    }
    public build():com.google.android.datatransport.runtime.firebase.transport.TimeWindow {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.TimeWindow
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.TimeWindow$Builder->start_ms_:long
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.TimeWindow$Builder->end_ms_:long
        // invoke: com.google.android.datatransport.runtime.firebase.transport.TimeWindow.<init>(long, long):void
    }
    public setEndMs(long):com.google.android.datatransport.runtime.firebase.transport.TimeWindow$Builder {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.TimeWindow$Builder->end_ms_:long
    }
    public setStartMs(long):com.google.android.datatransport.runtime.firebase.transport.TimeWindow$Builder {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.TimeWindow$Builder->start_ms_:long
    }
}
