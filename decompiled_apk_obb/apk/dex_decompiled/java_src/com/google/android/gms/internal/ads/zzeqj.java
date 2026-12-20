package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzeqj implements com.google.android.gms.internal.ads.zzery, com.google.android.gms.internal.ads.zzerx {
    private final android.content.pm.ApplicationInfo zza;
    private final android.content.pm.PackageInfo zzb;

    <init>(android.content.pm.ApplicationInfo, android.content.pm.PackageInfo):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzeqj->zza:android.content.pm.ApplicationInfo
        // field-ref: com.google.android.gms.internal.ads.zzeqj->zzb:android.content.pm.PackageInfo
        // invoke: java.lang.Object.<init>():void
    }
    public final zza():com.google.android.gms.internal.ads.zzfsm {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfsd.zza(java.lang.Object):com.google.android.gms.internal.ads.zzfsm
    }
    public final zzf(java.lang.Object):void {
        // registers=6, insnsUnits=50, instructions=26, tries=0
        // const-string: "pn"
        // const-string: "vc"
        // const-string: "vnm"
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.internal.ads.zzeqj->zza:android.content.pm.ApplicationInfo
        // field-ref: android.content.pm.ApplicationInfo->packageName:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzeqj->zzb:android.content.pm.PackageInfo
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: com.google.android.gms.internal.ads.zzeqj->zzb:android.content.pm.PackageInfo
        // field-ref: android.content.pm.PackageInfo->versionName:java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
}
