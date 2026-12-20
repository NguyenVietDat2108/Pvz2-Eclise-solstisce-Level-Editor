package com.google.android.gms.ads.internal.util;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
final class zzr extends android.content.BroadcastReceiver {
    final com.google.android.gms.ads.internal.util.zzs zza;

    <init>(com.google.android.gms.ads.internal.util.zzs, com.google.android.gms.ads.internal.util.zzq):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.internal.util.zzr->zza:com.google.android.gms.ads.internal.util.zzs
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public final onReceive(android.content.Context, android.content.Intent):void {
        // registers=4, insnsUnits=38, instructions=20, tries=0
        // const-string: "android.intent.action.USER_PRESENT"
        // const-string: "android.intent.action.SCREEN_OFF"
        // field-ref: com.google.android.gms.ads.internal.util.zzr->zza:com.google.android.gms.ads.internal.util.zzs
        // field-ref: com.google.android.gms.ads.internal.util.zzr->zza:com.google.android.gms.ads.internal.util.zzs
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzb(com.google.android.gms.ads.internal.util.zzs, boolean):boolean
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzb(com.google.android.gms.ads.internal.util.zzs, boolean):boolean
    }
}
