package com.vungle.warren.utility;
// SourceFile: RefreshHandler.java from classes2.dex
public class RefreshHandler extends android.os.Handler {
    private static final int DISABLE_REFRESH_VALUE;
    private static final int ID;
    private long handlerStartTime;
    private long handlerTimeElapsed;
    private final long refreshDuration;
    private java.lang.Runnable runnable;

    public <init>(java.lang.Runnable, long):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.utility.RefreshHandler->refreshDuration:long
        // field-ref: com.vungle.warren.utility.RefreshHandler->runnable:java.lang.Runnable
        // invoke: android.os.Handler.<init>():void
    }
    public clean():void {
        // registers=3, insnsUnits=21, instructions=13, tries=1
        // field-ref: com.vungle.warren.utility.RefreshHandler->runnable:java.lang.Runnable
        // field-ref: com.vungle.warren.utility.RefreshHandler->handlerTimeElapsed:long
        // field-ref: com.vungle.warren.utility.RefreshHandler->handlerStartTime:long
        // invoke: com.vungle.warren.utility.RefreshHandler.removeMessages(int):void
        // invoke: com.vungle.warren.utility.RefreshHandler.removeCallbacks(java.lang.Runnable):void
    }
    public pause():void {
        // registers=8, insnsUnits=33, instructions=20, tries=1
        // field-ref: com.vungle.warren.utility.RefreshHandler->handlerTimeElapsed:long
        // field-ref: com.vungle.warren.utility.RefreshHandler->handlerStartTime:long
        // field-ref: com.vungle.warren.utility.RefreshHandler->handlerTimeElapsed:long
        // field-ref: com.vungle.warren.utility.RefreshHandler->runnable:java.lang.Runnable
        // invoke: com.vungle.warren.utility.RefreshHandler.hasMessages(int):boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.utility.RefreshHandler.removeMessages(int):void
        // invoke: com.vungle.warren.utility.RefreshHandler.removeCallbacks(java.lang.Runnable):void
    }
    public start():void {
        // registers=6, insnsUnits=39, instructions=24, tries=2
        // field-ref: com.vungle.warren.utility.RefreshHandler->refreshDuration:long
        // field-ref: com.vungle.warren.utility.RefreshHandler->refreshDuration:long
        // field-ref: com.vungle.warren.utility.RefreshHandler->handlerTimeElapsed:long
        // field-ref: com.vungle.warren.utility.RefreshHandler->handlerStartTime:long
        // field-ref: com.vungle.warren.utility.RefreshHandler->runnable:java.lang.Runnable
        // invoke: com.vungle.warren.utility.RefreshHandler.hasMessages(int):boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.utility.RefreshHandler.postDelayed(java.lang.Runnable, long):boolean
    }
}
