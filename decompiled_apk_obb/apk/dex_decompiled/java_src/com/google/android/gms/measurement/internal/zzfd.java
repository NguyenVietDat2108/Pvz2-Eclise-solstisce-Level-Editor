package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes2.dex
public final class zzfd {
    final com.google.android.gms.measurement.internal.zzfv zza;

    <init>(com.google.android.gms.measurement.internal.zzks):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzfd->zza:com.google.android.gms.measurement.internal.zzfv
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.measurement.internal.zzks.zzq():com.google.android.gms.measurement.internal.zzfv
    }
    final zza():boolean {
        // registers=5, insnsUnits=63, instructions=33, tries=1
        // const-string: "Failed to get PackageManager for Install Referrer Play Store compatibility check"
        // const-string: "com.android.vending"
        // const-string: "Failed to retrieve Play Store version for Install Referrer"
        // field-ref: com.google.android.gms.measurement.internal.zzfd->zza:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzfd->zza:com.google.android.gms.measurement.internal.zzfv
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: com.google.android.gms.measurement.internal.zzfd->zza:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzau():android.content.Context
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
    }
}
