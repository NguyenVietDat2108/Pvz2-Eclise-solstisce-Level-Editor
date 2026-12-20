package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzkx extends com.google.android.gms.internal.ads.zzag {
    private java.io.RandomAccessFile zza;
    private android.net.Uri zzb;
    private long zzc;
    private boolean zzd;

    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzag.<init>(boolean):void
    }
    public final zzg(byte[], int, int):int {
        // registers=9, insnsUnits=49, instructions=29, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzkw
        // field-ref: com.google.android.gms.internal.ads.zzkx->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzkx->zza:java.io.RandomAccessFile
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzkx->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzkx->zzc:long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.RandomAccessFile.read(byte[], int, int):int
        // invoke: com.google.android.gms.internal.ads.zzag.zzd(int):void
        // invoke: com.google.android.gms.internal.ads.zzkw.<init>(java.lang.Throwable, int):void
    }
    public final zzh(com.google.android.gms.internal.ads.zzan):long {
        // registers=9, insnsUnits=181, instructions=94, tries=3
        // const-string: "r"
        // const-string: "uri has query and/or fragment, which are not supported. Did you call Uri.parse() on a string containing '?' or '#'? Use Uri.fromFile(new File(path)) to avoid this. path=%s,query=%s,fragment=%s"
        // type-ref: java.io.RandomAccessFile
        // type-ref: com.google.android.gms.internal.ads.zzkw
        // type-ref: com.google.android.gms.internal.ads.zzkw
        // type-ref: com.google.android.gms.internal.ads.zzkw
        // type-ref: com.google.android.gms.internal.ads.zzkw
        // type-ref: com.google.android.gms.internal.ads.zzkw
        // type-ref: com.google.android.gms.internal.ads.zzkw
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.ads.zzan->zza:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzkx->zzb:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzkx->zza:java.io.RandomAccessFile
        // field-ref: com.google.android.gms.internal.ads.zzan->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzan->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzkx->zza:java.io.RandomAccessFile
        // field-ref: com.google.android.gms.internal.ads.zzan->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzkx->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzkx->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzkx->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // invoke: com.google.android.gms.internal.ads.zzag.zzb(com.google.android.gms.internal.ads.zzan):void
        // invoke: android.net.Uri.getPath():java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.io.RandomAccessFile.<init>(java.lang.String, java.lang.String):void
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: java.io.RandomAccessFile.length():long
        // invoke: com.google.android.gms.internal.ads.zzag.zzc(com.google.android.gms.internal.ads.zzan):void
        // invoke: com.google.android.gms.internal.ads.zzkw.<init>(java.lang.String, java.lang.Throwable, int):void
        // invoke: com.google.android.gms.internal.ads.zzkw.<init>(java.lang.Throwable, int):void
        // invoke: com.google.android.gms.internal.ads.zzkw.<init>(java.lang.Throwable, int):void
        // invoke: com.google.android.gms.internal.ads.zzkw.<init>(java.lang.Throwable, int):void
        // invoke: android.net.Uri.getQuery():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.net.Uri.getFragment():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.io.FileNotFoundException.getCause():java.lang.Throwable
        // invoke: com.google.android.gms.internal.ads.zzkv.zza(java.lang.Throwable):boolean
        // invoke: com.google.android.gms.internal.ads.zzkw.<init>(java.lang.Throwable, int):void
        // invoke: android.net.Uri.getPath():java.lang.String
        // invoke: android.net.Uri.getQuery():java.lang.String
        // invoke: android.net.Uri.getFragment():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzkw.<init>(java.lang.String, java.lang.Throwable, int):void
    }
    public final zzi():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzkx->zzb:android.net.Uri
    }
    public final zzj():void {
        // registers=6, insnsUnits=47, instructions=26, tries=2
        // type-ref: com.google.android.gms.internal.ads.zzkw
        // field-ref: com.google.android.gms.internal.ads.zzkx->zzb:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzkx->zza:java.io.RandomAccessFile
        // field-ref: com.google.android.gms.internal.ads.zzkx->zza:java.io.RandomAccessFile
        // field-ref: com.google.android.gms.internal.ads.zzkx->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzkx->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzkx->zza:java.io.RandomAccessFile
        // field-ref: com.google.android.gms.internal.ads.zzkx->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzkx->zzd:boolean
        // invoke: java.io.RandomAccessFile.close():void
        // invoke: com.google.android.gms.internal.ads.zzag.zze():void
        // invoke: com.google.android.gms.internal.ads.zzkw.<init>(java.lang.Throwable, int):void
        // invoke: com.google.android.gms.internal.ads.zzag.zze():void
    }
}
