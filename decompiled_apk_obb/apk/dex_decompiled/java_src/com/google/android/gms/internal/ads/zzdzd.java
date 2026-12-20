package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzdzd implements com.google.android.gms.internal.ads.zzgla {
    private final com.google.android.gms.internal.ads.zzgln zza;
    private final com.google.android.gms.internal.ads.zzgln zzb;

    public <init>(com.google.android.gms.internal.ads.zzgln, com.google.android.gms.internal.ads.zzgln):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdzd->zza:com.google.android.gms.internal.ads.zzgln
        // field-ref: com.google.android.gms.internal.ads.zzdzd->zzb:com.google.android.gms.internal.ads.zzgln
        // invoke: java.lang.Object.<init>():void
    }
    public final zzb():java.lang.Object {
        // registers=4, insnsUnits=30, instructions=17, tries=1
        // type-ref: android.content.Context
        // type-ref: com.google.android.gms.internal.ads.zzdyy
        // field-ref: com.google.android.gms.internal.ads.zzdzd->zza:com.google.android.gms.internal.ads.zzgln
        // field-ref: com.google.android.gms.internal.ads.zzdzd->zzb:com.google.android.gms.internal.ads.zzgln
        // field-ref: android.content.pm.ApplicationInfo->packageName:java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzgln.zzb():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzdyy.zza():android.content.pm.ApplicationInfo
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
    }
}
