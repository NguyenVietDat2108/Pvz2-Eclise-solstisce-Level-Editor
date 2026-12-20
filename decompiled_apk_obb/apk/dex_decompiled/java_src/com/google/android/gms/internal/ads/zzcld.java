package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzcld extends com.google.android.gms.internal.ads.zzcla {
    public static final int zzd;
    private static final java.util.Set zze;
    private static final java.text.DecimalFormat zzf;
    private java.io.File zzg;
    private boolean zzh;

    static <clinit>():void {
        // registers=2, insnsUnits=21, instructions=10, tries=0
        // const-string: "#,###"
        // type-ref: java.util.HashSet
        // type-ref: java.text.DecimalFormat
        // field-ref: com.google.android.gms.internal.ads.zzcld->zze:java.util.Set
        // field-ref: com.google.android.gms.internal.ads.zzcld->zzf:java.text.DecimalFormat
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.Collections.synchronizedSet(java.util.Set):java.util.Set
        // invoke: java.text.DecimalFormat.<init>(java.lang.String):void
    }
    public <init>(com.google.android.gms.internal.ads.zzcjb):void {
        // registers=5, insnsUnits=129, instructions=66, tries=0
        // const-string: "Context.getCacheDir() returned null"
        // const-string: "admobVideoStreams"
        // const-string: "Could not create preload cache directory at "
        // const-string: "Could not set cache file permissions at "
        // type-ref: java.io.File
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcld->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzcld->zzg:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzcld->zzg:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzcld->zzg:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzcld->zzg:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzcld->zzg:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzcld->zzg:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzcld->zzg:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzcld->zzg:java.io.File
        // invoke: com.google.android.gms.internal.ads.zzcla.<init>(com.google.android.gms.internal.ads.zzcjb):void
        // invoke: android.content.Context.getCacheDir():java.io.File
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: java.io.File.setReadable(boolean, boolean):boolean
        // invoke: java.io.File.setExecutable(boolean, boolean):boolean
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
    }
    private final zza(java.io.File):java.io.File {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // const-string: ".done"
        // type-ref: java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzcld->zzg:java.io.File
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
    }
    public final zzd(java.lang.String):boolean {
        // registers=31, insnsUnits=1257, instructions=652, tries=21
        // const-string: ".done"
        // const-string: ".done"
        // const-string: "Unable to expire stream cache"
        // const-string: "expireFailed"
        // const-string: "Stream cache hit at "
        // const-string: "Stream cache already in progress at "
        // const-string: "inProgress"
        // const-string: "error"
        // const-string: "badUrl"
        // const-string: "HTTP request failed. Code: "
        // const-string: "HTTP status code "
        // const-string: " at "
        // const-string: "Stream cache aborted, missing content-length header at "
        // const-string: "contentLengthMissing"
        // const-string: "Content length "
        // const-string: " exceeds limit at "
        // const-string: "File too big for full file cache. Size: "
        // const-string: "sizeExceeded"
        // const-string: "Caching "
        // const-string: " bytes from "
        // const-string: "sizeExceeded"
        // const-string: "File too big for full file cache. Size: "
        // const-string: "stream cache file size limit exceeded"
        // const-string: "externalAbort"
        // const-string: "abort requested"
        // const-string: "downloadTimeout"
        // const-string: "Timeout exceeded. Limit: "
        // const-string: " sec"
        // const-string: "stream cache time limit exceeded"
        // const-string: "Preloaded "
        // const-string: " bytes from "
        // const-string: "VideoStreamFullFileCache.preload"
        // const-string: "Preload aborted for URL \""
        // const-string: "\""
        // const-string: "Preload failed for URL \""
        // const-string: "\""
        // const-string: "Could not delete partial cache file at "
        // const-string: "noCacheDir"
        // type-ref: java.lang.Integer
        // type-ref: java.io.File
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.ads.zzclc
        // type-ref: java.net.HttpURLConnection
        // type-ref: java.lang.String
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.Integer
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.FileOutputStream
        // type-ref: java.lang.Long
        // type-ref: com.google.android.gms.ads.internal.util.zzcc
        // type-ref: java.lang.Long
        // type-ref: java.lang.String
        // type-ref: java.io.IOException
        // type-ref: com.google.android.gms.internal.ads.zzcku
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcld->zzg:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzcld->zzg:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzp:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzcld->zzg:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzcld->zzg:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzcld->zzg:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzcld->zze:java.util.Set
        // field-ref: com.google.android.gms.internal.ads.zzcld->zzf:java.text.DecimalFormat
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzq:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzt:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzs:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzcld->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zza:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzcld->zzf:java.text.DecimalFormat
        // field-ref: com.google.android.gms.internal.ads.zzcld->zze:java.util.Set
        // field-ref: com.google.android.gms.internal.ads.zzcld->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcld->zze:java.util.Set
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: java.io.File.lastModified():long
        // invoke: java.io.File.delete():boolean
        // invoke: com.google.android.gms.internal.ads.zzcld.zza(java.io.File):java.io.File
        // invoke: java.io.File.isFile():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcla.zzr(java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzd(java.lang.String):java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcld.zza(java.io.File):java.io.File
        // invoke: java.io.File.isFile():boolean
        // invoke: java.io.File.isFile():boolean
        // invoke: java.io.File.length():long
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzd(java.lang.String):void
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcla.zzp(java.lang.String, java.lang.String, int):void
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcla.zzr(java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfkv.zza():com.google.android.gms.internal.ads.zzfkv
        // invoke: com.google.android.gms.internal.ads.zzclc.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzfkv.zzb(com.google.android.gms.internal.ads.zzfku, int, int):java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.net.URLConnection.getContentLength():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcla.zzr(java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.util.Set.remove(java.lang.Object):boolean
        // invoke: java.text.DecimalFormat.format(long):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcla.zzr(java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.util.Set.remove(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzd(java.lang.String):void
        // invoke: java.net.URLConnection.getInputStream():java.io.InputStream
        // invoke: java.nio.channels.Channels.newChannel(java.io.InputStream):java.nio.channels.ReadableByteChannel
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.io.FileOutputStream.getChannel():java.nio.channels.FileChannel
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: com.google.android.gms.ads.internal.zzt.zzj():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.gms.ads.internal.util.zzcc.<init>(long):void
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.nio.channels.ReadableByteChannel.read(java.nio.ByteBuffer):int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.nio.ByteBuffer.flip():java.nio.Buffer
        // invoke: java.nio.channels.FileChannel.write(java.nio.ByteBuffer):int
        // invoke: java.nio.ByteBuffer.clear():java.nio.Buffer
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: com.google.android.gms.ads.internal.util.zzcc.zza():boolean
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcku.<init>(com.google.android.gms.internal.ads.zzcla, java.lang.String, java.lang.String, int, int, boolean):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzm(int):boolean
        // invoke: java.text.DecimalFormat.format(long):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzd(java.lang.String):void
        // invoke: java.io.File.setReadable(boolean, boolean):boolean
        // invoke: java.io.File.isFile():boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.io.File.setLastModified(long):boolean
        // invoke: java.io.File.createNewFile():boolean
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcla.zzp(java.lang.String, java.lang.String, int):void
        // invoke: java.util.Set.remove(java.lang.Object):boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzk(java.lang.Throwable, java.lang.String):void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzh(java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzj(java.lang.String, java.lang.Throwable):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcla.zzr(java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.util.Set.remove(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzcla.zzr(java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
    }
    public final zzm():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcld->zzh:boolean
    }
}
