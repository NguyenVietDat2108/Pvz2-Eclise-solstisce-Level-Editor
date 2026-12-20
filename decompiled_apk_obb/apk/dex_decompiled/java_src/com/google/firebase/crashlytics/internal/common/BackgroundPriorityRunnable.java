package com.google.firebase.crashlytics.internal.common;
// SourceFile: BackgroundPriorityRunnable.java from classes2.dex
public abstract class BackgroundPriorityRunnable implements java.lang.Runnable {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    protected abstract onRun():void {
    }
    public final run():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // invoke: android.os.Process.setThreadPriority(int):void
        // invoke: com.google.firebase.crashlytics.internal.common.BackgroundPriorityRunnable.onRun():void
    }
}
