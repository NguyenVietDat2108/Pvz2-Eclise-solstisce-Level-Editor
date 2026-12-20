package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes2.dex
final class zzet extends android.content.BroadcastReceiver {
    static final java.lang.String zza;
    private final com.google.android.gms.measurement.internal.zzks zzb;
    private boolean zzc;
    private boolean zzd;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>(com.google.android.gms.measurement.internal.zzks):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzb:com.google.android.gms.measurement.internal.zzks
        // invoke: android.content.BroadcastReceiver.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    static zza(com.google.android.gms.measurement.internal.zzet):com.google.android.gms.measurement.internal.zzks {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzb:com.google.android.gms.measurement.internal.zzks
    }
    public final onReceive(android.content.Context, android.content.Intent):void {
        // registers=4, insnsUnits=79, instructions=38, tries=0
        // const-string: "NetworkBroadcastReceiver received action"
        // const-string: "android.net.conn.CONNECTIVITY_CHANGE"
        // const-string: "NetworkBroadcastReceiver received unknown action"
        // type-ref: com.google.android.gms.measurement.internal.zzes
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzb:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzb:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzb:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzd:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzd:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzb:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzb:com.google.android.gms.measurement.internal.zzks
        // invoke: com.google.android.gms.measurement.internal.zzks.zzB():void
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzks.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.measurement.internal.zzks.zzl():com.google.android.gms.measurement.internal.zzer
        // invoke: com.google.android.gms.measurement.internal.zzer.zza():boolean
        // invoke: com.google.android.gms.measurement.internal.zzks.zzaz():com.google.android.gms.measurement.internal.zzfs
        // invoke: com.google.android.gms.measurement.internal.zzes.<init>(com.google.android.gms.measurement.internal.zzet, boolean):void
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzp(java.lang.Runnable):void
        // invoke: com.google.android.gms.measurement.internal.zzks.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
    }
    public final zzb():void {
        // registers=4, insnsUnits=72, instructions=35, tries=0
        // const-string: "android.net.conn.CONNECTIVITY_CHANGE"
        // const-string: "Registering connectivity change receiver. Network connected"
        // type-ref: android.content.IntentFilter
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzb:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzb:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzc:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzb:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzb:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzd:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzb:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzd:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzc:boolean
        // invoke: com.google.android.gms.measurement.internal.zzks.zzB():void
        // invoke: com.google.android.gms.measurement.internal.zzks.zzaz():com.google.android.gms.measurement.internal.zzfs
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzks.zzau():android.content.Context
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: com.google.android.gms.measurement.internal.zzks.zzl():com.google.android.gms.measurement.internal.zzer
        // invoke: com.google.android.gms.measurement.internal.zzer.zza():boolean
        // invoke: com.google.android.gms.measurement.internal.zzks.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
    }
    public final zzc():void {
        // registers=4, insnsUnits=74, instructions=36, tries=1
        // const-string: "Unregistering connectivity change receiver"
        // const-string: "Failed to unregister the network broadcast receiver"
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzb:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzb:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzb:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzc:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzb:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzc:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzd:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzb:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzet->zzb:com.google.android.gms.measurement.internal.zzks
        // invoke: com.google.android.gms.measurement.internal.zzks.zzB():void
        // invoke: com.google.android.gms.measurement.internal.zzks.zzaz():com.google.android.gms.measurement.internal.zzfs
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzks.zzaz():com.google.android.gms.measurement.internal.zzfs
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzks.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzks.zzau():android.content.Context
        // invoke: android.content.Context.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: com.google.android.gms.measurement.internal.zzks.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
    }
}
