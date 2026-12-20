package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzaeg extends com.google.android.gms.internal.ads.zzahc {
    public static final com.google.android.gms.internal.ads.zzadw zzh;
    public final int zza;
    public final java.lang.String zzb;
    public final int zzc;
    public final com.google.android.gms.internal.ads.zzafv zzd;
    public final int zze;
    public final com.google.android.gms.internal.ads.zzo zzf;
    final boolean zzg;

    static <clinit>():void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaef->zza:com.google.android.gms.internal.ads.zzadw
        // field-ref: com.google.android.gms.internal.ads.zzaeg->zzh:com.google.android.gms.internal.ads.zzadw
    }
    private <init>(int, java.lang.Throwable, int):void {
        // registers=14, insnsUnits=14, instructions=12, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaeg.<init>(int, java.lang.Throwable, java.lang.String, int, java.lang.String, int, com.google.android.gms.internal.ads.zzafv, int, boolean):void
    }
    private <init>(int, java.lang.Throwable, java.lang.String, int, java.lang.String, int, com.google.android.gms.internal.ads.zzafv, int, boolean):void {
        // registers=23, insnsUnits=130, instructions=67, tries=0
        // const-string: "Unexpected runtime error"
        // const-string: " error, index="
        // const-string: ", format="
        // const-string: ", format_supported="
        // const-string: "Source error"
        // const-string: ": null"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzadx.zzd(int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.android.gms.internal.ads.zzaeg.<init>(java.lang.String, java.lang.Throwable, int, int, java.lang.String, int, com.google.android.gms.internal.ads.zzafv, int, com.google.android.gms.internal.ads.zzo, long, boolean):void
    }
    private <init>(java.lang.String, java.lang.Throwable, int, int, java.lang.String, int, com.google.android.gms.internal.ads.zzafv, int, com.google.android.gms.internal.ads.zzo, long, boolean):void {
        // registers=21, insnsUnits=57, instructions=37, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaeg->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzaeg->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaeg->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzaeg->zzd:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzaeg->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzaeg->zzf:com.google.android.gms.internal.ads.zzo
        // field-ref: com.google.android.gms.internal.ads.zzaeg->zzg:boolean
        // invoke: com.google.android.gms.internal.ads.zzahc.<init>(java.lang.String, java.lang.Throwable, int, long):void
        // invoke: com.google.android.gms.internal.ads.zzakt.zza(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzakt.zza(boolean):void
    }
    public static zza(java.io.IOException, int):com.google.android.gms.internal.ads.zzaeg {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaeg
        // invoke: com.google.android.gms.internal.ads.zzaeg.<init>(int, java.lang.Throwable, int):void
    }
    public static zzb(java.lang.Throwable, java.lang.String, int, com.google.android.gms.internal.ads.zzafv, int, boolean, int):com.google.android.gms.internal.ads.zzaeg {
        // registers=18, insnsUnits=23, instructions=17, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaeg
        // invoke: com.google.android.gms.internal.ads.zzaeg.<init>(int, java.lang.Throwable, java.lang.String, int, java.lang.String, int, com.google.android.gms.internal.ads.zzafv, int, boolean):void
    }
    public static zzc(java.lang.RuntimeException, int):com.google.android.gms.internal.ads.zzaeg {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaeg
        // invoke: com.google.android.gms.internal.ads.zzaeg.<init>(int, java.lang.Throwable, int):void
    }
    final zzd(com.google.android.gms.internal.ads.zzo):com.google.android.gms.internal.ads.zzaeg {
        // registers=16, insnsUnits=34, instructions=18, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaeg
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzaeg->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzaeg->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzaeg->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaeg->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzaeg->zzd:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzaeg->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzaeg->zzj:long
        // field-ref: com.google.android.gms.internal.ads.zzaeg->zzg:boolean
        // invoke: com.google.android.gms.internal.ads.zzaeg.getMessage():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzaeg.getCause():java.lang.Throwable
        // invoke: com.google.android.gms.internal.ads.zzaeg.<init>(java.lang.String, java.lang.Throwable, int, int, java.lang.String, int, com.google.android.gms.internal.ads.zzafv, int, com.google.android.gms.internal.ads.zzo, long, boolean):void
    }
}
