package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzkn extends com.google.android.gms.internal.ads.zzag {
    private com.google.android.gms.internal.ads.zzan zza;
    private byte[] zzb;
    private int zzc;
    private int zzd;

    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzag.<init>(boolean):void
    }
    public final zzg(byte[], int, int):int {
        // registers=6, insnsUnits=39, instructions=22, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzkn->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzkn->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzkn->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzkn->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzkn->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzkn->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzkn->zzd:int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzamq.zzd(java.lang.Object):java.lang.Object
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzag.zzd(int):void
    }
    public final zzh(com.google.android.gms.internal.ads.zzan):long {
        // registers=9, insnsUnits=204, instructions=109, tries=1
        // const-string: "data"
        // const-string: "Unsupported scheme: "
        // const-string: ","
        // const-string: ";base64"
        // const-string: "Error while parsing Base64 encoded string: "
        // const-string: "Unexpected URI format: "
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.ads.zzak
        // field-ref: com.google.android.gms.internal.ads.zzkn->zza:com.google.android.gms.internal.ads.zzan
        // field-ref: com.google.android.gms.internal.ads.zzan->zza:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzkn->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzfll->zza:java.nio.charset.Charset
        // field-ref: com.google.android.gms.internal.ads.zzkn->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzan->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzkn->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzkn->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzkn->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzan->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzkn->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzan->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzkn->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzkn->zzb:byte[]
        // invoke: com.google.android.gms.internal.ads.zzag.zzb(com.google.android.gms.internal.ads.zzan):void
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzakt.zzb(boolean, java.lang.Object):void
        // invoke: android.net.Uri.getSchemeSpecificPart():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzamq.zzt(java.lang.String, java.lang.String):java.lang.String[]
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzaha.zza(java.lang.String, java.lang.Throwable):com.google.android.gms.internal.ads.zzaha
        // invoke: java.nio.charset.Charset.name():java.lang.String
        // invoke: java.net.URLDecoder.decode(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzamq.zzs(java.lang.String):byte[]
        // invoke: java.lang.Math.min(long, long):long
        // invoke: com.google.android.gms.internal.ads.zzag.zzc(com.google.android.gms.internal.ads.zzan):void
        // invoke: com.google.android.gms.internal.ads.zzak.<init>(int):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzaha.zza(java.lang.String, java.lang.Throwable):com.google.android.gms.internal.ads.zzaha
    }
    public final zzi():android.net.Uri {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzkn->zza:com.google.android.gms.internal.ads.zzan
        // field-ref: com.google.android.gms.internal.ads.zzan->zza:android.net.Uri
    }
    public final zzj():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzkn->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzkn->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzkn->zza:com.google.android.gms.internal.ads.zzan
        // invoke: com.google.android.gms.internal.ads.zzag.zze():void
    }
}
