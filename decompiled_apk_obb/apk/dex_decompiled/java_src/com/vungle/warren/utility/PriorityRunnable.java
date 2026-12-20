package com.vungle.warren.utility;
// SourceFile: PriorityRunnable.java from classes2.dex
public abstract class PriorityRunnable implements java.lang.Comparable, java.lang.Runnable {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public compareTo(java.lang.Object):int {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // type-ref: com.vungle.warren.utility.PriorityRunnable
        // type-ref: com.vungle.warren.utility.PriorityRunnable
        // invoke: com.vungle.warren.utility.PriorityRunnable.getPriority():java.lang.Integer
        // invoke: com.vungle.warren.utility.PriorityRunnable.getPriority():java.lang.Integer
        // invoke: java.lang.Integer.compareTo(java.lang.Integer):int
    }
    public abstract getPriority():java.lang.Integer {
    }
}
