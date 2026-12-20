package com.google.android.gms.ads.internal.util;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzcj {
    private final android.content.BroadcastReceiver zza;
    private final java.util.Map zzb;
    private boolean zzc;
    private boolean zzd;
    private android.content.Context zze;

    public <init>():void {
        // registers=2, insnsUnits=21, instructions=10, tries=0
        // type-ref: java.util.WeakHashMap
        // type-ref: com.google.android.gms.ads.internal.util.zzci
        // field-ref: com.google.android.gms.ads.internal.util.zzcj->zzc:boolean
        // field-ref: com.google.android.gms.ads.internal.util.zzcj->zzb:java.util.Map
        // field-ref: com.google.android.gms.ads.internal.util.zzcj->zza:android.content.BroadcastReceiver
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.WeakHashMap.<init>():void
        // invoke: com.google.android.gms.ads.internal.util.zzci.<init>(com.google.android.gms.ads.internal.util.zzcj):void
    }
    static zzd(com.google.android.gms.ads.internal.util.zzcj, android.content.Context, android.content.Intent):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.ads.internal.util.zzcj.zze(android.content.Context, android.content.Intent):void
    }
    private final zze(android.content.Context, android.content.Intent):void {
        // registers=8, insnsUnits=80, instructions=44, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Map$Entry
        // type-ref: android.content.IntentFilter
        // type-ref: android.content.BroadcastReceiver
        // type-ref: android.content.BroadcastReceiver
        // field-ref: com.google.android.gms.ads.internal.util.zzcj->zzb:java.util.Map
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: android.content.IntentFilter.hasAction(java.lang.String):boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.content.BroadcastReceiver.onReceive(android.content.Context, android.content.Intent):void
    }
    public final zza(android.content.Context):void {
        // registers=4, insnsUnits=75, instructions=39, tries=2
        // const-string: "android.intent.action.SCREEN_ON"
        // const-string: "android.intent.action.SCREEN_OFF"
        // const-string: "android.intent.action.USER_PRESENT"
        // type-ref: java.lang.Boolean
        // type-ref: android.content.IntentFilter
        // field-ref: com.google.android.gms.ads.internal.util.zzcj->zzc:boolean
        // field-ref: com.google.android.gms.ads.internal.util.zzcj->zze:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.util.zzcj->zze:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.util.zzcj->zze:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzcn:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.ads.internal.util.zzcj->zzd:boolean
        // field-ref: com.google.android.gms.ads.internal.util.zzcj->zze:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.util.zzcj->zza:android.content.BroadcastReceiver
        // field-ref: com.google.android.gms.ads.internal.util.zzcj->zzc:boolean
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzbjl.zza(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.content.IntentFilter.<init>():void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
    }
    public final zzb(android.content.Context, android.content.BroadcastReceiver, android.content.IntentFilter):void {
        // registers=5, insnsUnits=20, instructions=13, tries=2
        // field-ref: com.google.android.gms.ads.internal.util.zzcj->zzd:boolean
        // field-ref: com.google.android.gms.ads.internal.util.zzcj->zzb:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
    }
    public final zzc(android.content.Context, android.content.BroadcastReceiver):void {
        // registers=4, insnsUnits=20, instructions=13, tries=2
        // field-ref: com.google.android.gms.ads.internal.util.zzcj->zzd:boolean
        // field-ref: com.google.android.gms.ads.internal.util.zzcj->zzb:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: android.content.Context.unregisterReceiver(android.content.BroadcastReceiver):void
    }
}
