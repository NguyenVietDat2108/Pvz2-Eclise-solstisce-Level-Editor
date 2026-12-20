package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzabu {
    private static final char[] zza;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "0123456789abcdef"
        // field-ref: com.google.android.gms.internal.ads.zzabu->zza:char[]
        // invoke: java.lang.String.toCharArray():char[]
    }
    public static zza(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=42, instructions=21, tries=0
        // const-string: "^[a-fA-F0-9]{8}-([a-fA-F0-9]{4}-){3}[a-fA-F0-9]{12}$"
        // type-ref: byte[]
        // invoke: java.lang.String.matches(java.lang.String):boolean
        // invoke: java.util.UUID.fromString(java.lang.String):java.util.UUID
        // invoke: java.nio.ByteBuffer.wrap(byte[]):java.nio.ByteBuffer
        // invoke: java.util.UUID.getMostSignificantBits():long
        // invoke: java.nio.ByteBuffer.putLong(long):java.nio.ByteBuffer
        // invoke: java.util.UUID.getLeastSignificantBits():long
        // invoke: java.nio.ByteBuffer.putLong(long):java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.ads.zzzo.zza(byte[], boolean):java.lang.String
    }
    public static zzb(byte[]):java.lang.String {
        // registers=7, insnsUnits=39, instructions=22, tries=0
        // type-ref: char[]
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzabu->zza:char[]
        // invoke: java.lang.String.<init>(char[]):void
    }
    public static zzc(java.lang.String):byte[] {
        // registers=8, insnsUnits=57, instructions=32, tries=0
        // const-string: "String must be of even-length"
        // type-ref: byte[]
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.digit(char, int):int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.digit(char, int):int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static zzd(java.lang.Throwable):java.lang.String {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // type-ref: java.io.StringWriter
        // type-ref: java.io.PrintWriter
        // invoke: java.io.StringWriter.<init>():void
        // invoke: java.io.PrintWriter.<init>(java.io.Writer):void
        // invoke: com.google.android.gms.internal.ads.zzged.zzc(java.lang.Throwable, java.io.PrintWriter):void
        // invoke: java.io.StringWriter.toString():java.lang.String
    }
    public static zze(java.lang.String):boolean {
        // registers=1, insnsUnits=13, instructions=9, tries=0
        // invoke: java.lang.String.isEmpty():boolean
    }
    public static zzf():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
    }
    public static zzg(android.util.DisplayMetrics):boolean {
        // registers=2, insnsUnits=13, instructions=9, tries=0
        // field-ref: android.util.DisplayMetrics->density:float
    }
    public static zzh(double, int, android.util.DisplayMetrics):long {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.round(double):long
    }
    public static zzi(android.view.View):android.app.Activity {
        // registers=3, insnsUnits=38, instructions=22, tries=0
        // type-ref: android.content.ContextWrapper
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: android.content.ContextWrapper
        // invoke: android.view.View.getRootView():android.view.View
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: android.content.ContextWrapper.getBaseContext():android.content.Context
    }
}
