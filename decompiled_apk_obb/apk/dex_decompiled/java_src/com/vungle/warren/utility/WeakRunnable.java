package com.vungle.warren.utility;
// SourceFile: WeakRunnable.java from classes2.dex
public class WeakRunnable implements java.lang.Runnable {
    private java.lang.ref.WeakReference weak;

    public <init>(java.lang.Runnable):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.vungle.warren.utility.WeakRunnable->weak:java.lang.ref.WeakReference
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public run():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.Runnable
        // field-ref: com.vungle.warren.utility.WeakRunnable->weak:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.Runnable.run():void
    }
}
