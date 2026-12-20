package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final enum zzfrr extends java.lang.Enum implements java.util.concurrent.Executor {
    public static final enum com.google.android.gms.internal.ads.zzfrr zza;
    private static final com.google.android.gms.internal.ads.zzfrr[] zzb;

    static <clinit>():void {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // const-string: "INSTANCE"
        // type-ref: com.google.android.gms.internal.ads.zzfrr
        // type-ref: com.google.android.gms.internal.ads.zzfrr[]
        // field-ref: com.google.android.gms.internal.ads.zzfrr->zza:com.google.android.gms.internal.ads.zzfrr
        // field-ref: com.google.android.gms.internal.ads.zzfrr->zzb:com.google.android.gms.internal.ads.zzfrr[]
        // invoke: com.google.android.gms.internal.ads.zzfrr.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "INSTANCE"
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static values():com.google.android.gms.internal.ads.zzfrr[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfrr[]
        // field-ref: com.google.android.gms.internal.ads.zzfrr->zzb:com.google.android.gms.internal.ads.zzfrr[]
        // invoke: com.google.android.gms.internal.ads.zzfrr[].clone():java.lang.Object
    }
    public final execute(java.lang.Runnable):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Runnable.run():void
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "MoreExecutors.directExecutor()"
    }
}
