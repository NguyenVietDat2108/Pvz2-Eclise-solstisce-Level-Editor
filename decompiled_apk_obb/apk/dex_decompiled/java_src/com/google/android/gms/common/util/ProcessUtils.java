package com.google.android.gms.common.util;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class ProcessUtils {
    private static java.lang.String zza;
    private static int zzb;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getMyProcessName():java.lang.String {
        // registers=5, insnsUnits=95, instructions=48, tries=5
        // const-string: "/proc/"
        // const-string: "/cmdline"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.FileReader
        // field-ref: com.google.android.gms.common.util.ProcessUtils->zza:java.lang.String
        // field-ref: com.google.android.gms.common.util.ProcessUtils->zzb:int
        // field-ref: com.google.android.gms.common.util.ProcessUtils->zzb:int
        // field-ref: com.google.android.gms.common.util.ProcessUtils->zzb:int
        // field-ref: com.google.android.gms.common.util.ProcessUtils->zza:java.lang.String
        // field-ref: com.google.android.gms.common.util.ProcessUtils->zza:java.lang.String
        // invoke: android.os.Process.myPid():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.os.StrictMode.allowThreadDiskReads():android.os.StrictMode$ThreadPolicy
        // invoke: java.io.FileReader.<init>(java.lang.String):void
        // invoke: java.io.BufferedReader.<init>(java.io.Reader):void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: java.io.BufferedReader.readLine():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
    }
}
