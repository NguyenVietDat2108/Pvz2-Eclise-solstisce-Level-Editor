package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzamn {
    private long zza;
    private long zzb;
    private long zzc;
    private final java.lang.ThreadLocal zzd;

    public <init>(long):void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // type-ref: java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzamn->zzd:java.lang.ThreadLocal
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ThreadLocal.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzamn.zzd(long):void
    }
    public final zza():long {
        // registers=6, insnsUnits=34, instructions=17, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzamn->zza:long
    }
    public final zzb():long {
        // registers=6, insnsUnits=25, instructions=15, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzamn->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzamn->zzb:long
        // invoke: com.google.android.gms.internal.ads.zzamn.zza():long
    }
    public final zzc():long {
        // registers=3, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzamn->zzb:long
    }
    public final zzd(long):void {
        // registers=8, insnsUnits=30, instructions=16, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzamn->zza:long
        // field-ref: com.google.android.gms.internal.ads.zzamn->zzb:long
        // field-ref: com.google.android.gms.internal.ads.zzamn->zzc:long
    }
    public final zze(long):long {
        // registers=15, insnsUnits=77, instructions=41, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzamn->zzc:long
        // invoke: java.lang.Math.abs(long):long
        // invoke: java.lang.Math.abs(long):long
        // invoke: com.google.android.gms.internal.ads.zzamn.zzf(long):long
    }
    public final zzf(long):long {
        // registers=8, insnsUnits=54, instructions=27, tries=2
        // type-ref: java.lang.Long
        // field-ref: com.google.android.gms.internal.ads.zzamn->zzb:long
        // field-ref: com.google.android.gms.internal.ads.zzamn->zza:long
        // field-ref: com.google.android.gms.internal.ads.zzamn->zzd:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzamn->zzb:long
        // field-ref: com.google.android.gms.internal.ads.zzamn->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzamn->zzb:long
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Object.notifyAll():void
    }
}
