package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfgt {
    private static final com.google.android.gms.internal.ads.zzfgt zza;
    private android.content.Context zzb;
    private android.content.BroadcastReceiver zzc;
    private boolean zzd;
    private boolean zze;
    private com.google.android.gms.internal.ads.zzfgy zzf;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfgt
        // field-ref: com.google.android.gms.internal.ads.zzfgt->zza:com.google.android.gms.internal.ads.zzfgt
        // invoke: com.google.android.gms.internal.ads.zzfgt.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static zza():com.google.android.gms.internal.ads.zzfgt {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfgt->zza:com.google.android.gms.internal.ads.zzfgt
    }
    static zzf(com.google.android.gms.internal.ads.zzfgt, boolean):void {
        // registers=3, insnsUnits=39, instructions=19, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfgt->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzfgt->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzfgt->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzfgt->zzf:com.google.android.gms.internal.ads.zzfgy
        // invoke: com.google.android.gms.internal.ads.zzfgt.zzh():void
        // invoke: com.google.android.gms.internal.ads.zzfgt.zze():boolean
        // invoke: com.google.android.gms.internal.ads.zzfhu.zzf():com.google.android.gms.internal.ads.zzfhu
        // invoke: com.google.android.gms.internal.ads.zzfhu.zzg():void
        // invoke: com.google.android.gms.internal.ads.zzfhu.zzf():com.google.android.gms.internal.ads.zzfhu
        // invoke: com.google.android.gms.internal.ads.zzfhu.zzi():void
    }
    private final zzh():void {
        // registers=8, insnsUnits=64, instructions=34, tries=0
        // const-string: "foregrounded"
        // const-string: "backgrounded"
        // const-string: "setState"
        // type-ref: com.google.android.gms.internal.ads.zzfgg
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.ads.zzfgt->zze:boolean
        // invoke: com.google.android.gms.internal.ads.zzfgr.zza():com.google.android.gms.internal.ads.zzfgr
        // invoke: com.google.android.gms.internal.ads.zzfgr.zze():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfgg.zzg():com.google.android.gms.internal.ads.zzfhe
        // invoke: com.google.android.gms.internal.ads.zzfhe.zze():boolean
        // invoke: com.google.android.gms.internal.ads.zzfgx.zza():com.google.android.gms.internal.ads.zzfgx
        // invoke: com.google.android.gms.internal.ads.zzfhe.zzd():android.webkit.WebView
        // invoke: com.google.android.gms.internal.ads.zzfgx.zzg(android.webkit.WebView, java.lang.String, java.lang.Object[]):void
    }
    public final zzb(android.content.Context):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfgt->zzb:android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
    }
    public final zzc():void {
        // registers=4, insnsUnits=41, instructions=18, tries=0
        // const-string: "android.intent.action.SCREEN_OFF"
        // const-string: "android.intent.action.SCREEN_ON"
        // const-string: "android.intent.action.USER_PRESENT"
        // type-ref: com.google.android.gms.internal.ads.zzfgs
        // type-ref: android.content.IntentFilter
        // field-ref: com.google.android.gms.internal.ads.zzfgt->zzc:android.content.BroadcastReceiver
        // field-ref: com.google.android.gms.internal.ads.zzfgt->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzfgt->zzc:android.content.BroadcastReceiver
        // field-ref: com.google.android.gms.internal.ads.zzfgt->zzd:boolean
        // invoke: com.google.android.gms.internal.ads.zzfgs.<init>(com.google.android.gms.internal.ads.zzfgt):void
        // invoke: android.content.IntentFilter.<init>():void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: com.google.android.gms.internal.ads.zzfgt.zzh():void
    }
    public final zzd():void {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfgt->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzfgt->zzc:android.content.BroadcastReceiver
        // field-ref: com.google.android.gms.internal.ads.zzfgt->zzc:android.content.BroadcastReceiver
        // field-ref: com.google.android.gms.internal.ads.zzfgt->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzfgt->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzfgt->zzf:com.google.android.gms.internal.ads.zzfgy
        // invoke: android.content.Context.unregisterReceiver(android.content.BroadcastReceiver):void
    }
    public final zze():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfgt->zze:boolean
    }
    public final zzg(com.google.android.gms.internal.ads.zzfgy):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfgt->zzf:com.google.android.gms.internal.ads.zzfgy
    }
}
