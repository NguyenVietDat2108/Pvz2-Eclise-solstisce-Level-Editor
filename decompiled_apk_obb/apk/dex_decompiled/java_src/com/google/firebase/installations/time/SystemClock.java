package com.google.firebase.installations.time;
// SourceFile: SystemClock.java from classes2.dex
public class SystemClock implements com.google.firebase.installations.time.Clock {
    private static com.google.firebase.installations.time.SystemClock singleton;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getInstance():com.google.firebase.installations.time.SystemClock {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.firebase.installations.time.SystemClock
        // field-ref: com.google.firebase.installations.time.SystemClock->singleton:com.google.firebase.installations.time.SystemClock
        // field-ref: com.google.firebase.installations.time.SystemClock->singleton:com.google.firebase.installations.time.SystemClock
        // field-ref: com.google.firebase.installations.time.SystemClock->singleton:com.google.firebase.installations.time.SystemClock
        // invoke: com.google.firebase.installations.time.SystemClock.<init>():void
    }
    public currentTimeMillis():long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.System.currentTimeMillis():long
    }
}
