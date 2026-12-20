package com.google.android.gms.common.stats;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class WakeLockTracker {
    private static com.google.android.gms.common.stats.WakeLockTracker zza;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.stats.WakeLockTracker
        // field-ref: com.google.android.gms.common.stats.WakeLockTracker->zza:com.google.android.gms.common.stats.WakeLockTracker
        // invoke: com.google.android.gms.common.stats.WakeLockTracker.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getInstance():com.google.android.gms.common.stats.WakeLockTracker {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.stats.WakeLockTracker->zza:com.google.android.gms.common.stats.WakeLockTracker
    }
    public registerAcquireEvent(android.content.Context, android.content.Intent, java.lang.String, java.lang.String, java.lang.String, int, java.lang.String):void {
        // registers=8, insnsUnits=1, instructions=1, tries=0
    }
    public registerDeadlineEvent(android.content.Context, java.lang.String, java.lang.String, java.lang.String, int, java.util.List, boolean, long):void {
        // registers=10, insnsUnits=1, instructions=1, tries=0
    }
    public registerEvent(android.content.Context, java.lang.String, int, java.lang.String, java.lang.String, java.lang.String, int, java.util.List):void {
        // registers=9, insnsUnits=1, instructions=1, tries=0
    }
    public registerEvent(android.content.Context, java.lang.String, int, java.lang.String, java.lang.String, java.lang.String, int, java.util.List, long):void {
        // registers=11, insnsUnits=1, instructions=1, tries=0
    }
    public registerReleaseEvent(android.content.Context, android.content.Intent):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
}
