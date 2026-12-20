package com.google.android.gms.drive.events;
// from classes.dex
public abstract class OpenFileCallback {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract onContents(com.google.android.gms.drive.DriveContents):void {
    }
    public abstract onError(java.lang.Exception):void {
    }
    public abstract onProgress(long, long):void {
    }
}
