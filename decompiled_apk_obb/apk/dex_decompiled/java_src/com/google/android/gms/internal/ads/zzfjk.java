package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfjk {
    public static zza(int):boolean {
        // registers=2, insnsUnits=18, instructions=13, tries=0
    }
    public static final zzb(android.content.Context, com.google.android.gms.internal.ads.zzfii):int {
        // registers=15, insnsUnits=299, instructions=162, tries=7
        // const-string: "lib"
        // const-string: "No lib/"
        // const-string: ".*\\.so$"
        // const-string: "No .so"
        // const-string: "Empty dev arch"
        // const-string: "i686"
        // const-string: "x86"
        // const-string: "x86_64"
        // const-string: "arm64-v8a"
        // const-string: "armeabi-v7a"
        // const-string: "armv71"
        // const-string: "null"
        // const-string: "X86_64"
        // const-string: "ARM64"
        // const-string: "X86"
        // const-string: "ARM7"
        // const-string: "UNSUPPORTED"
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: com.google.android.gms.internal.ads.zzfqp
        // type-ref: java.io.FileInputStream
        // type-ref: byte[]
        // type-ref: byte[]
        // field-ref: android.content.pm.ApplicationInfo->dataDir:java.lang.String
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: com.google.android.gms.internal.ads.zzfii.zze(int, java.lang.String):com.google.android.gms.tasks.Task
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: com.google.android.gms.internal.ads.zzfqp.<init>(java.util.regex.Pattern):void
        // invoke: java.io.File.listFiles(java.io.FilenameFilter):java.io.File[]
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: java.io.FileInputStream.read(byte[]):int
        // invoke: com.google.android.gms.internal.ads.zzfjk.zzc(byte[], java.lang.String, android.content.Context, com.google.android.gms.internal.ads.zzfii):void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.nio.ByteBuffer.wrap(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.getShort():short
        // invoke: com.google.android.gms.internal.ads.zzfjk.zzc(byte[], java.lang.String, android.content.Context, com.google.android.gms.internal.ads.zzfii):void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: com.google.android.gms.internal.ads.zzged.zza(java.lang.Throwable, java.lang.Throwable):void
        // invoke: java.io.IOException.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfjk.zzc(byte[], java.lang.String, android.content.Context, com.google.android.gms.internal.ads.zzfii):void
        // invoke: com.google.android.gms.internal.ads.zzfii.zze(int, java.lang.String):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.internal.ads.zzfjk.zzd(android.content.Context, com.google.android.gms.internal.ads.zzfii):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.ads.zzfjk.zzc(byte[], java.lang.String, android.content.Context, com.google.android.gms.internal.ads.zzfii):void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzfjk.zzc(byte[], java.lang.String, android.content.Context, com.google.android.gms.internal.ads.zzfii):void
        // invoke: com.google.android.gms.internal.ads.zzfii.zze(int, java.lang.String):com.google.android.gms.tasks.Task
    }
    private static final zzc(byte[], java.lang.String, android.content.Context, com.google.android.gms.internal.ads.zzfii):void {
        // registers=7, insnsUnits=121, instructions=53, tries=1
        // const-string: "os.arch:"
        // const-string: ";"
        // const-string: "SUPPORTED_ABIS"
        // const-string: "supported_abis:"
        // const-string: "CPU_ABI:"
        // const-string: ";CPU_ABI2:"
        // const-string: "ELF:"
        // const-string: "dbg:"
        // type-ref: java.lang.StringBuilder
        // type-ref: android.os.Build
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzfmh->zzu:com.google.android.gms.internal.ads.zzfmh
        // field-ref: android.os.Build->CPU_ABI:java.lang.String
        // field-ref: android.os.Build->CPU_ABI2:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.internal.ads.zzfmh.zza():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(byte[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfii.zze(int, java.lang.String):com.google.android.gms.tasks.Task
    }
    private static final zzd(android.content.Context, com.google.android.gms.internal.ads.zzfii):java.lang.String {
        // registers=6, insnsUnits=84, instructions=46, tries=1
        // const-string: "i686"
        // const-string: "armv71"
        // const-string: "SUPPORTED_ABIS"
        // type-ref: java.util.HashSet
        // type-ref: java.lang.String[]
        // type-ref: android.os.Build
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzfmh->zzu:com.google.android.gms.internal.ads.zzfmh
        // field-ref: android.os.Build->CPU_ABI:java.lang.String
        // field-ref: android.os.Build->CPU_ABI:java.lang.String
        // field-ref: android.os.Build->CPU_ABI2:java.lang.String
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: com.google.android.gms.internal.ads.zzfmh.zza():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.lang.Class.getField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfii.zzc(int, long, java.lang.Exception):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.internal.ads.zzfii.zzc(int, long, java.lang.Exception):com.google.android.gms.tasks.Task
    }
}
