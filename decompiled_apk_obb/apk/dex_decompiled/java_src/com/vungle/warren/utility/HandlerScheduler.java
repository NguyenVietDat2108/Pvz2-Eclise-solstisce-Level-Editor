package com.vungle.warren.utility;
// SourceFile: HandlerScheduler.java from classes2.dex
public class HandlerScheduler implements com.vungle.warren.utility.Scheduler {
    private android.os.Handler handler;

    public <init>():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: android.os.Handler
        // field-ref: com.vungle.warren.utility.HandlerScheduler->handler:android.os.Handler
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    private calculateTime(long):long {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: android.os.SystemClock.uptimeMillis():long
    }
    public cancel(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.utility.HandlerScheduler->handler:android.os.Handler
        // invoke: android.os.Handler.removeCallbacksAndMessages(java.lang.Object):void
    }
    public cancelAll():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.utility.HandlerScheduler->handler:android.os.Handler
        // invoke: android.os.Handler.removeCallbacksAndMessages(java.lang.Object):void
    }
    public schedule(java.lang.Runnable, long):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.utility.HandlerScheduler->handler:android.os.Handler
        // invoke: com.vungle.warren.utility.HandlerScheduler.calculateTime(long):long
        // invoke: android.os.Handler.postAtTime(java.lang.Runnable, long):boolean
    }
    public schedule(java.lang.Runnable, java.lang.String, long):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.utility.HandlerScheduler->handler:android.os.Handler
        // invoke: com.vungle.warren.utility.HandlerScheduler.calculateTime(long):long
        // invoke: android.os.Handler.postAtTime(java.lang.Runnable, java.lang.Object, long):boolean
    }
}
