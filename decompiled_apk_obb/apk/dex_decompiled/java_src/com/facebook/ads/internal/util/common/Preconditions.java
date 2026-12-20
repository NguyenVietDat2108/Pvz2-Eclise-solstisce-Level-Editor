package com.facebook.ads.internal.util.common;
// SourceFile: Preconditions.java from classes.dex
public final class Preconditions {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static checkIsOnMainThread():void {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // const-string: "Must be called from the UiThread"
        // type-ref: java.lang.RuntimeException
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public static checkIsTrue(boolean, java.lang.String):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static checkNotNull(java.lang.Object, java.lang.String):java.lang.Object {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
