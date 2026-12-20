package com.vungle.warren.utility;
// SourceFile: Scheduler.java from classes2.dex
public  abstract interface Scheduler {
    public abstract cancel(java.lang.String):void {
    }
    public abstract cancelAll():void {
    }
    public abstract schedule(java.lang.Runnable, long):void {
    }
    public abstract schedule(java.lang.Runnable, java.lang.String, long):void {
    }
}
