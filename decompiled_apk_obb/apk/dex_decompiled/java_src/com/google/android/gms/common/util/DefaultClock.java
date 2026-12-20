package com.google.android.gms.common.util;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class DefaultClock implements com.google.android.gms.common.util.Clock {
    private static final com.google.android.gms.common.util.DefaultClock zza;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.util.DefaultClock
        // field-ref: com.google.android.gms.common.util.DefaultClock->zza:com.google.android.gms.common.util.DefaultClock
        // invoke: com.google.android.gms.common.util.DefaultClock.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getInstance():com.google.android.gms.common.util.Clock {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.util.DefaultClock->zza:com.google.android.gms.common.util.DefaultClock
    }
    public final currentThreadTimeMillis():long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: android.os.SystemClock.currentThreadTimeMillis():long
    }
    public final currentTimeMillis():long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.System.currentTimeMillis():long
    }
    public final elapsedRealtime():long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: android.os.SystemClock.elapsedRealtime():long
    }
    public final nanoTime():long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.System.nanoTime():long
    }
}
