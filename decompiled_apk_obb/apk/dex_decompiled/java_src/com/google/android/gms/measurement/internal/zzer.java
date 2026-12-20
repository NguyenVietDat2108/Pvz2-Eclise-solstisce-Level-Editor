package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes2.dex
public final class zzer extends com.google.android.gms.measurement.internal.zzki {
    public <init>(com.google.android.gms.measurement.internal.zzks):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.measurement.internal.zzki.<init>(com.google.android.gms.measurement.internal.zzks):void
    }
    public final zza():boolean {
        // registers=3, insnsUnits=38, instructions=22, tries=1
        // const-string: "connectivity"
        // type-ref: android.net.ConnectivityManager
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzau():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnected():boolean
    }
    protected final zzb():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
