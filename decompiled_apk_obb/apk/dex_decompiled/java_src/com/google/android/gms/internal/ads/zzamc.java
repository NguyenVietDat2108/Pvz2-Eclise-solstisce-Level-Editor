package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzamc extends android.telephony.PhoneStateListener {
    final com.google.android.gms.internal.ads.zzamd zza;

    <init>(com.google.android.gms.internal.ads.zzamd, com.google.android.gms.internal.ads.zzama):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzamc->zza:com.google.android.gms.internal.ads.zzamd
        // invoke: android.telephony.PhoneStateListener.<init>():void
    }
    public final onDisplayInfoChanged(android.telephony.TelephonyDisplayInfo):void {
        // registers=4, insnsUnits=27, instructions=18, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzamc->zza:com.google.android.gms.internal.ads.zzamd
        // invoke: android.telephony.TelephonyDisplayInfo.getOverrideNetworkType():int
        // invoke: com.google.android.gms.internal.ads.zzamd.zzd(com.google.android.gms.internal.ads.zzamd, int):void
    }
    public final onServiceStateChanged(android.telephony.ServiceState):void {
        // registers=4, insnsUnits=42, instructions=25, tries=0
        // const-string: ""
        // const-string: "nrState=CONNECTED"
        // const-string: "nrState=NOT_RESTRICTED"
        // field-ref: com.google.android.gms.internal.ads.zzamc->zza:com.google.android.gms.internal.ads.zzamd
        // invoke: android.telephony.ServiceState.toString():java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.ads.zzamd.zzd(com.google.android.gms.internal.ads.zzamd, int):void
    }
}
