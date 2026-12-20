package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class Asserts {
    private <init>():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "Uninstantiable"
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public static checkMainThread(java.lang.String):void {
        // registers=6, insnsUnits=95, instructions=45, tries=0
        // const-string: "checkMainThread: current thread "
        // const-string: " IS NOT the main thread "
        // const-string: "!"
        // const-string: "Asserts"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Looper.getThread():java.lang.Thread
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Looper.getThread():java.lang.Thread
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static checkNotMainThread(java.lang.String):void {
        // registers=6, insnsUnits=95, instructions=45, tries=0
        // const-string: "checkNotMainThread: current thread "
        // const-string: " IS the main thread "
        // const-string: "!"
        // const-string: "Asserts"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Looper.getThread():java.lang.Thread
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Looper.getThread():java.lang.Thread
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static checkNotNull(java.lang.Object):void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "null reference"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static checkNotNull(java.lang.Object, java.lang.Object):void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static checkNull(java.lang.Object):void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "non-null reference"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static checkState(boolean):void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public static checkState(boolean, java.lang.Object):void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
