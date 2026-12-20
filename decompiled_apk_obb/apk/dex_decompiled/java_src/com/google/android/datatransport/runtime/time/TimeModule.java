package com.google.android.datatransport.runtime.time;
// SourceFile: TimeModule.java from classes.dex
public abstract class TimeModule {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static eventClock():com.google.android.datatransport.runtime.time.Clock {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.time.WallTimeClock
        // invoke: com.google.android.datatransport.runtime.time.WallTimeClock.<init>():void
    }
    static uptimeClock():com.google.android.datatransport.runtime.time.Clock {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.time.UptimeClock
        // invoke: com.google.android.datatransport.runtime.time.UptimeClock.<init>():void
    }
}
