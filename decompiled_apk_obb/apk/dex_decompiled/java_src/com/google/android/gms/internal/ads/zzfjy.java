package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfjy {
    public static zza(java.lang.String, java.lang.String, java.io.File):java.io.File {
        // registers=4, insnsUnits=25, instructions=14, tries=0
        // type-ref: java.io.File
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.ads.zzfjy.zzc(java.lang.String, java.io.File):java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
    }
    public static zzb(java.io.File, byte[]):boolean {
        // registers=4, insnsUnits=32, instructions=19, tries=2
        // type-ref: java.io.FileOutputStream
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.io.FileOutputStream.write(byte[]):void
        // invoke: java.io.FileOutputStream.flush():void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
    }
    public static zzc(java.lang.String, java.io.File):java.io.File {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.io.File
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzfjy.zzd(java.io.File, boolean):java.io.File
    }
    public static zzd(java.io.File, boolean):java.io.File {
        // registers=2, insnsUnits=27, instructions=13, tries=0
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.mkdirs():boolean
    }
    public static zze(java.io.File):boolean {
        // registers=8, insnsUnits=49, instructions=31, tries=0
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: com.google.android.gms.internal.ads.zzfjy.zze(java.io.File):boolean
        // invoke: java.io.File.delete():boolean
    }
}
