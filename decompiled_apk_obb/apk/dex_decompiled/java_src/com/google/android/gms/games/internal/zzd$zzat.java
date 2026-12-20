package com.google.android.gms.games.internal;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzd$zzat extends com.google.android.gms.games.internal.zza {
    private final com.google.android.gms.common.api.internal.ListenerHolder zzis;
    private final com.google.android.gms.common.api.internal.ListenerHolder zzit;
    private final com.google.android.gms.common.api.internal.ListenerHolder zziu;

    <init>(com.google.android.gms.common.api.internal.ListenerHolder):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.internal.zzd$zzat.<init>(com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder):void
    }
    <init>(com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder):void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // const-string: "Callbacks must not be null"
        // type-ref: com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.games.internal.zzd$zzat->zzis:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.games.internal.zzd$zzat->zzit:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.games.internal.zzd$zzat->zziu:com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.games.internal.zza.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final onLeftRoom(int, java.lang.String):void {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.android.gms.games.internal.zzau
        // field-ref: com.google.android.gms.games.internal.zzd$zzat->zzis:com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.games.internal.zzau.<init>(int, java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.games.internal.zzd$zzaq):com.google.android.gms.common.api.internal.ListenerHolder$Notifier
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.notifyListener(com.google.android.gms.common.api.internal.ListenerHolder$Notifier):void
    }
    public final onP2PConnected(java.lang.String):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.games.internal.zzat
        // field-ref: com.google.android.gms.games.internal.zzd$zzat->zzit:com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.games.internal.zzat.<init>(java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.games.internal.zzd$zzaq):com.google.android.gms.common.api.internal.ListenerHolder$Notifier
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.notifyListener(com.google.android.gms.common.api.internal.ListenerHolder$Notifier):void
    }
    public final onP2PDisconnected(java.lang.String):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.games.internal.zzas
        // field-ref: com.google.android.gms.games.internal.zzd$zzat->zzit:com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.games.internal.zzas.<init>(java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.games.internal.zzd$zzaq):com.google.android.gms.common.api.internal.ListenerHolder$Notifier
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.notifyListener(com.google.android.gms.common.api.internal.ListenerHolder$Notifier):void
    }
    public final onRealTimeMessageReceived(com.google.android.gms.games.multiplayer.realtime.RealTimeMessage):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.games.internal.zzav
        // field-ref: com.google.android.gms.games.internal.zzd$zzat->zziu:com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.games.internal.zzav.<init>(com.google.android.gms.games.multiplayer.realtime.RealTimeMessage):void
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.games.internal.zzd$zzaq):com.google.android.gms.common.api.internal.ListenerHolder$Notifier
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.notifyListener(com.google.android.gms.common.api.internal.ListenerHolder$Notifier):void
    }
    public final zza(com.google.android.gms.common.data.DataHolder, java.lang.String[]):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzat->zzit:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.games.internal.zzap->zzix:com.google.android.gms.games.internal.zzd$zzav
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.common.data.DataHolder, java.lang.String[], com.google.android.gms.games.internal.zzd$zzav):com.google.android.gms.common.api.internal.ListenerHolder$Notifier
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.notifyListener(com.google.android.gms.common.api.internal.ListenerHolder$Notifier):void
    }
    public final zzb(com.google.android.gms.common.data.DataHolder, java.lang.String[]):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzat->zzit:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.games.internal.zzao->zzix:com.google.android.gms.games.internal.zzd$zzav
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.common.data.DataHolder, java.lang.String[], com.google.android.gms.games.internal.zzd$zzav):com.google.android.gms.common.api.internal.ListenerHolder$Notifier
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.notifyListener(com.google.android.gms.common.api.internal.ListenerHolder$Notifier):void
    }
    public final zzc(com.google.android.gms.common.data.DataHolder, java.lang.String[]):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzat->zzit:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.games.internal.zzar->zzix:com.google.android.gms.games.internal.zzd$zzav
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.common.data.DataHolder, java.lang.String[], com.google.android.gms.games.internal.zzd$zzav):com.google.android.gms.common.api.internal.ListenerHolder$Notifier
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.notifyListener(com.google.android.gms.common.api.internal.ListenerHolder$Notifier):void
    }
    public final zzd(com.google.android.gms.common.data.DataHolder, java.lang.String[]):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzat->zzit:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.games.internal.zzaq->zzix:com.google.android.gms.games.internal.zzd$zzav
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.common.data.DataHolder, java.lang.String[], com.google.android.gms.games.internal.zzd$zzav):com.google.android.gms.common.api.internal.ListenerHolder$Notifier
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.notifyListener(com.google.android.gms.common.api.internal.ListenerHolder$Notifier):void
    }
    public final zze(com.google.android.gms.common.data.DataHolder, java.lang.String[]):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzat->zzit:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.games.internal.zzba->zzix:com.google.android.gms.games.internal.zzd$zzav
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.common.data.DataHolder, java.lang.String[], com.google.android.gms.games.internal.zzd$zzav):com.google.android.gms.common.api.internal.ListenerHolder$Notifier
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.notifyListener(com.google.android.gms.common.api.internal.ListenerHolder$Notifier):void
    }
    public final zzf(com.google.android.gms.common.data.DataHolder, java.lang.String[]):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzat->zzit:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.games.internal.zzbc->zzix:com.google.android.gms.games.internal.zzd$zzav
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.common.data.DataHolder, java.lang.String[], com.google.android.gms.games.internal.zzd$zzav):com.google.android.gms.common.api.internal.ListenerHolder$Notifier
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.notifyListener(com.google.android.gms.common.api.internal.ListenerHolder$Notifier):void
    }
    public final zzs(com.google.android.gms.common.data.DataHolder):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzat->zzis:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.games.internal.zzan->zziw:com.google.android.gms.games.internal.zzd$zzay
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.common.data.DataHolder, com.google.android.gms.games.internal.zzd$zzay):com.google.android.gms.common.api.internal.ListenerHolder$Notifier
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.notifyListener(com.google.android.gms.common.api.internal.ListenerHolder$Notifier):void
    }
    public final zzt(com.google.android.gms.common.data.DataHolder):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzat->zzis:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.games.internal.zzam->zziw:com.google.android.gms.games.internal.zzd$zzay
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.common.data.DataHolder, com.google.android.gms.games.internal.zzd$zzay):com.google.android.gms.common.api.internal.ListenerHolder$Notifier
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.notifyListener(com.google.android.gms.common.api.internal.ListenerHolder$Notifier):void
    }
    public final zzu(com.google.android.gms.common.data.DataHolder):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzat->zzit:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.games.internal.zzaw->zzja:com.google.android.gms.games.internal.zzd$zzax
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.common.data.DataHolder, com.google.android.gms.games.internal.zzd$zzax):com.google.android.gms.common.api.internal.ListenerHolder$Notifier
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.notifyListener(com.google.android.gms.common.api.internal.ListenerHolder$Notifier):void
    }
    public final zzv(com.google.android.gms.common.data.DataHolder):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzat->zzit:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.games.internal.zzaz->zzja:com.google.android.gms.games.internal.zzd$zzax
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.common.data.DataHolder, com.google.android.gms.games.internal.zzd$zzax):com.google.android.gms.common.api.internal.ListenerHolder$Notifier
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.notifyListener(com.google.android.gms.common.api.internal.ListenerHolder$Notifier):void
    }
    public final zzw(com.google.android.gms.common.data.DataHolder):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzat->zzis:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.games.internal.zzax->zziw:com.google.android.gms.games.internal.zzd$zzay
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.common.data.DataHolder, com.google.android.gms.games.internal.zzd$zzay):com.google.android.gms.common.api.internal.ListenerHolder$Notifier
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.notifyListener(com.google.android.gms.common.api.internal.ListenerHolder$Notifier):void
    }
    public final zzx(com.google.android.gms.common.data.DataHolder):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzat->zzit:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.games.internal.zzay->zzja:com.google.android.gms.games.internal.zzd$zzax
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.common.data.DataHolder, com.google.android.gms.games.internal.zzd$zzax):com.google.android.gms.common.api.internal.ListenerHolder$Notifier
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.notifyListener(com.google.android.gms.common.api.internal.ListenerHolder$Notifier):void
    }
    public final zzy(com.google.android.gms.common.data.DataHolder):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzat->zzit:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.games.internal.zzbb->zzja:com.google.android.gms.games.internal.zzd$zzax
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.common.data.DataHolder, com.google.android.gms.games.internal.zzd$zzax):com.google.android.gms.common.api.internal.ListenerHolder$Notifier
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.notifyListener(com.google.android.gms.common.api.internal.ListenerHolder$Notifier):void
    }
}
