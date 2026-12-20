package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzeoa implements com.google.android.gms.internal.ads.zzery {
    private final com.google.android.gms.internal.ads.zzfsn zza;
    private final android.content.Context zzb;

    public <init>(com.google.android.gms.internal.ads.zzfsn, android.content.Context):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzeoa->zza:com.google.android.gms.internal.ads.zzfsn
        // field-ref: com.google.android.gms.internal.ads.zzeoa->zzb:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public final zza():com.google.android.gms.internal.ads.zzfsm {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzenz
        // field-ref: com.google.android.gms.internal.ads.zzeoa->zza:com.google.android.gms.internal.ads.zzfsn
        // invoke: com.google.android.gms.internal.ads.zzenz.<init>(com.google.android.gms.internal.ads.zzeoa):void
        // invoke: com.google.android.gms.internal.ads.zzfsn.zzb(java.util.concurrent.Callable):com.google.android.gms.internal.ads.zzfsm
    }
    final zzb():com.google.android.gms.internal.ads.zzeob {
        // registers=9, insnsUnits=62, instructions=35, tries=0
        // const-string: "android.intent.action.BATTERY_CHANGED"
        // const-string: "status"
        // const-string: "level"
        // const-string: "scale"
        // type-ref: android.content.IntentFilter
        // type-ref: com.google.android.gms.internal.ads.zzeob
        // field-ref: com.google.android.gms.internal.ads.zzeoa->zzb:android.content.Context
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: com.google.android.gms.internal.ads.zzeob.<init>(double, boolean):void
    }
}
