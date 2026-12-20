package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfp extends java.lang.Exception {
    public final java.lang.String zza;
    public final boolean zzb;
    public final com.google.android.gms.internal.ads.zzfo zzc;
    public final java.lang.String zzd;
    public final com.google.android.gms.internal.ads.zzfp zze;

    public <init>(com.google.android.gms.internal.ads.zzafv, java.lang.Throwable, boolean, int):void {
        // registers=15, insnsUnits=73, instructions=35, tries=0
        // const-string: "Decoder init failed: ["
        // const-string: "], "
        // const-string: "com.google.android.exoplayer2.mediacodec.MediaCodecRenderer_neg_"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzl:java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfp.<init>(java.lang.String, java.lang.Throwable, java.lang.String, boolean, com.google.android.gms.internal.ads.zzfo, java.lang.String, com.google.android.gms.internal.ads.zzfp):void
    }
    public <init>(com.google.android.gms.internal.ads.zzafv, java.lang.Throwable, boolean, com.google.android.gms.internal.ads.zzfo):void {
        // registers=13, insnsUnits=82, instructions=44, tries=0
        // const-string: "Decoder init failed: "
        // const-string: ", "
        // type-ref: java.lang.StringBuilder
        // type-ref: android.media.MediaCodec$CodecException
        // type-ref: android.media.MediaCodec$CodecException
        // field-ref: com.google.android.gms.internal.ads.zzfo->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzl:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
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
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.media.MediaCodec$CodecException.getDiagnosticInfo():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfp.<init>(java.lang.String, java.lang.Throwable, java.lang.String, boolean, com.google.android.gms.internal.ads.zzfo, java.lang.String, com.google.android.gms.internal.ads.zzfp):void
    }
    private <init>(java.lang.String, java.lang.Throwable, java.lang.String, boolean, com.google.android.gms.internal.ads.zzfo, java.lang.String, com.google.android.gms.internal.ads.zzfp):void {
        // registers=8, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfp->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfp->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzfp->zzc:com.google.android.gms.internal.ads.zzfo
        // field-ref: com.google.android.gms.internal.ads.zzfp->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfp->zze:com.google.android.gms.internal.ads.zzfp
        // invoke: java.lang.Exception.<init>(java.lang.String, java.lang.Throwable):void
    }
    static zza(com.google.android.gms.internal.ads.zzfp, com.google.android.gms.internal.ads.zzfp):com.google.android.gms.internal.ads.zzfp {
        // registers=11, insnsUnits=23, instructions=13, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfp
        // field-ref: com.google.android.gms.internal.ads.zzfp->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfp->zzc:com.google.android.gms.internal.ads.zzfo
        // field-ref: com.google.android.gms.internal.ads.zzfp->zzd:java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfp.getMessage():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfp.getCause():java.lang.Throwable
        // invoke: com.google.android.gms.internal.ads.zzfp.<init>(java.lang.String, java.lang.Throwable, java.lang.String, boolean, com.google.android.gms.internal.ads.zzfo, java.lang.String, com.google.android.gms.internal.ads.zzfp):void
    }
}
