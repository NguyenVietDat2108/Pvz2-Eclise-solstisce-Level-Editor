package com.google.android.datatransport.runtime.time;
// SourceFile: TestClock.java from classes.dex
public class TestClock implements com.google.android.datatransport.runtime.time.Clock {
    private final java.util.concurrent.atomic.AtomicLong timestamp;

    public <init>(long):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicLong
        // field-ref: com.google.android.datatransport.runtime.time.TestClock->timestamp:java.util.concurrent.atomic.AtomicLong
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicLong.<init>(long):void
    }
    public advance(long):void {
        // registers=6, insnsUnits=20, instructions=10, tries=0
        // const-string: "cannot advance time backwards."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.datatransport.runtime.time.TestClock->timestamp:java.util.concurrent.atomic.AtomicLong
        // invoke: java.util.concurrent.atomic.AtomicLong.addAndGet(long):long
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public getTime():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.runtime.time.TestClock->timestamp:java.util.concurrent.atomic.AtomicLong
        // invoke: java.util.concurrent.atomic.AtomicLong.get():long
    }
    public tick():void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.time.TestClock.advance(long):void
    }
}
