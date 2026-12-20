package com.vungle.warren.utility;
// SourceFile: SDKExecutors.java from classes2.dex
class SDKExecutors$1 extends java.util.concurrent.AbstractExecutorService {
    private final android.os.Handler UIHandler;

    <init>():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: android.os.Handler
        // field-ref: com.vungle.warren.utility.SDKExecutors$1->UIHandler:android.os.Handler
        // invoke: java.util.concurrent.AbstractExecutorService.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    public awaitTermination(long, java.util.concurrent.TimeUnit):boolean {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public execute(java.lang.Runnable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.utility.SDKExecutors$1->UIHandler:android.os.Handler
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public isShutdown():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public isTerminated():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public shutdown():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public shutdownNow():java.util.List {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
