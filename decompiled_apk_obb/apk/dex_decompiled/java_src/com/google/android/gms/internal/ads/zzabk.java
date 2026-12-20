package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzabk extends android.content.BroadcastReceiver {
    private boolean zza;

    <init>(android.content.Context):void {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // const-string: "android.intent.action.USER_PRESENT"
        // const-string: "android.intent.action.SCREEN_OFF"
        // type-ref: android.content.IntentFilter
        // field-ref: com.google.android.gms.internal.ads.zzabk->zza:boolean
        // invoke: android.content.BroadcastReceiver.<init>():void
        // invoke: android.content.IntentFilter.<init>():void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
    }
    public final onReceive(android.content.Context, android.content.Intent):void {
        // registers=4, insnsUnits=32, instructions=18, tries=0
        // const-string: "android.intent.action.USER_PRESENT"
        // const-string: "android.intent.action.SCREEN_OFF"
        // field-ref: com.google.android.gms.internal.ads.zzabk->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzabk->zza:boolean
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    final zza():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzabk->zza:boolean
    }
}
