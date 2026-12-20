package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class Preconditions {
    private <init>():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "Uninstantiable"
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public static checkArgument(boolean):void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    public static checkArgument(boolean, java.lang.Object):void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static checkArgument(boolean, java.lang.String, java.lang.Object[]):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static checkHandlerThread(android.os.Handler):void {
        // registers=6, insnsUnits=91, instructions=44, tries=0
        // const-string: "null current looper"
        // const-string: "Must be called on "
        // const-string: " thread, but got "
        // const-string: "."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: android.os.Looper.getThread():java.lang.Thread
        // invoke: java.lang.Thread.getName():java.lang.String
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: android.os.Looper.getThread():java.lang.Thread
        // invoke: java.lang.Thread.getName():java.lang.String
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
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static checkHandlerThread(android.os.Handler, java.lang.String):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.IllegalStateException
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static checkMainThread(java.lang.String):void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.IllegalStateException
        // invoke: com.google.android.gms.common.util.zzb.zza():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static checkNotEmpty(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // const-string: "Given String is empty or null"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static checkNotMainThread():void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // const-string: "Must not be called on the main application thread"
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotMainThread(java.lang.String):void
    }
    public static checkNotMainThread(java.lang.String):void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.IllegalStateException
        // invoke: com.google.android.gms.common.util.zzb.zza():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static checkNotNull(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "null reference"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.NullPointerException
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
    }
    public static checkNotZero(int):int {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "Given Integer is zero"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static checkNotZero(int, java.lang.Object):int {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static checkNotZero(long):long {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // const-string: "Given Long is zero"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static checkNotZero(long, java.lang.Object):long {
        // registers=6, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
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
    public static checkState(boolean, java.lang.String, java.lang.Object[]):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
