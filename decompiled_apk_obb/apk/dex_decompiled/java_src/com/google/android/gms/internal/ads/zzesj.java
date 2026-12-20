package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzesj implements com.google.android.gms.internal.ads.zzery {
    private final com.google.android.gms.internal.ads.zzfsn zza;
    private final android.content.Context zzb;

    public <init>(com.google.android.gms.internal.ads.zzfsn, android.content.Context):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzesj->zza:com.google.android.gms.internal.ads.zzfsn
        // field-ref: com.google.android.gms.internal.ads.zzesj->zzb:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public final zza():com.google.android.gms.internal.ads.zzfsm {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzesi
        // field-ref: com.google.android.gms.internal.ads.zzesj->zza:com.google.android.gms.internal.ads.zzfsn
        // invoke: com.google.android.gms.internal.ads.zzesi.<init>(com.google.android.gms.internal.ads.zzesj):void
        // invoke: com.google.android.gms.internal.ads.zzfsn.zzb(java.util.concurrent.Callable):com.google.android.gms.internal.ads.zzfsm
    }
    final zzb():com.google.android.gms.internal.ads.zzesh {
        // registers=10, insnsUnits=115, instructions=66, tries=0
        // const-string: "phone"
        // const-string: "android.permission.ACCESS_NETWORK_STATE"
        // const-string: "connectivity"
        // type-ref: android.telephony.TelephonyManager
        // type-ref: java.lang.Boolean
        // type-ref: android.net.ConnectivityManager
        // type-ref: com.google.android.gms.internal.ads.zzesh
        // field-ref: com.google.android.gms.internal.ads.zzesj->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgd:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzesj->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzesj->zzb:android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getNetworkOperator():java.lang.String
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastR():boolean
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.telephony.TelephonyManager.getNetworkType():int
        // invoke: android.telephony.TelephonyManager.getPhoneType():int
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzE(android.content.Context, java.lang.String):boolean
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.getType():int
        // invoke: android.net.NetworkInfo.getDetailedState():android.net.NetworkInfo$DetailedState
        // invoke: android.net.NetworkInfo$DetailedState.ordinal():int
        // invoke: android.net.ConnectivityManager.isActiveNetworkMetered():boolean
        // invoke: com.google.android.gms.internal.ads.zzesh.<init>(java.lang.String, int, int, int, boolean, int):void
    }
}
