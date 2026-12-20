package com.google.android.datatransport.runtime.time;
// SourceFile: TimeModule_UptimeClockFactory.java from classes.dex
public final class TimeModule_UptimeClockFactory implements com.google.android.datatransport.runtime.dagger.internal.Factory {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static create():com.google.android.datatransport.runtime.time.TimeModule_UptimeClockFactory {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.time.TimeModule_UptimeClockFactory$InstanceHolder.access$000():com.google.android.datatransport.runtime.time.TimeModule_UptimeClockFactory
    }
    public static uptimeClock():com.google.android.datatransport.runtime.time.Clock {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // const-string: "Cannot return null from a non-@Nullable @Provides method"
        // type-ref: com.google.android.datatransport.runtime.time.Clock
        // invoke: com.google.android.datatransport.runtime.time.TimeModule.uptimeClock():com.google.android.datatransport.runtime.time.Clock
        // invoke: com.google.android.datatransport.runtime.dagger.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public get():com.google.android.datatransport.runtime.time.Clock {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.time.TimeModule_UptimeClockFactory.uptimeClock():com.google.android.datatransport.runtime.time.Clock
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.time.TimeModule_UptimeClockFactory.get():com.google.android.datatransport.runtime.time.Clock
    }
}
