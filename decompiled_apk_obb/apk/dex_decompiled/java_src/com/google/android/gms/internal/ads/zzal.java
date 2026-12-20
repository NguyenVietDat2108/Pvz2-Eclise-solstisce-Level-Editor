package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzal {
    private android.net.Uri zza;
    private final int zzb;
    private java.util.Map zzc;
    private long zzd;
    private int zze;

    public <init>():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzal->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzal->zzc:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Collections.emptyMap():java.util.Map
    }
    public final zza(android.net.Uri):com.google.android.gms.internal.ads.zzal {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzal->zza:android.net.Uri
    }
    public final zzb(java.util.Map):com.google.android.gms.internal.ads.zzal {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzal->zzc:java.util.Map
    }
    public final zzc(long):com.google.android.gms.internal.ads.zzal {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzal->zzd:long
    }
    public final zzd(int):com.google.android.gms.internal.ads.zzal {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzal->zze:int
    }
    public final zze():com.google.android.gms.internal.ads.zzan {
        // registers=18, insnsUnits=37, instructions=21, tries=0
        // const-string: "The uri must be set."
        // type-ref: com.google.android.gms.internal.ads.zzan
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.ads.zzal->zza:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzal->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzal->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzal->zze:int
        // invoke: com.google.android.gms.internal.ads.zzan.<init>(android.net.Uri, long, int, byte[], java.util.Map, long, long, java.lang.String, int, java.lang.Object, com.google.android.gms.internal.ads.zzam):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
