package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzamb extends android.content.BroadcastReceiver {
    final com.google.android.gms.internal.ads.zzamd zza;

    <init>(com.google.android.gms.internal.ads.zzamd, com.google.android.gms.internal.ads.zzama):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzamb->zza:com.google.android.gms.internal.ads.zzamd
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public final onReceive(android.content.Context, android.content.Intent):void {
        // registers=12, insnsUnits=178, instructions=77, tries=3
        // const-string: "connectivity"
        // const-string: "phone"
        // type-ref: android.net.ConnectivityManager
        // type-ref: android.telephony.TelephonyManager
        // type-ref: com.google.android.gms.internal.ads.zzamc
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzamb->zza:com.google.android.gms.internal.ads.zzamd
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzamb->zza:com.google.android.gms.internal.ads.zzamd
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnected():boolean
        // invoke: android.net.NetworkInfo.getType():int
        // invoke: android.net.NetworkInfo.getSubtype():int
        // invoke: com.google.android.gms.internal.ads.zzaly.zza():boolean
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzamc.<init>(com.google.android.gms.internal.ads.zzamd, com.google.android.gms.internal.ads.zzama):void
        // invoke: android.telephony.TelephonyManager.listen(android.telephony.PhoneStateListener, int):void
        // invoke: android.telephony.TelephonyManager.listen(android.telephony.PhoneStateListener, int):void
        // invoke: android.telephony.TelephonyManager.listen(android.telephony.PhoneStateListener, int):void
        // invoke: com.google.android.gms.internal.ads.zzamd.zzd(com.google.android.gms.internal.ads.zzamd, int):void
    }
}
