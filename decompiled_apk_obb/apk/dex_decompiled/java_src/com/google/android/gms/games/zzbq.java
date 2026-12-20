package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzbq implements com.google.android.gms.common.api.internal.ListenerHolder$Notifier {
    private final com.google.android.gms.games.zzbn zzdu;

    <init>(com.google.android.gms.games.zzbn):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.zzbq->zzdu:com.google.android.gms.games.zzbn
        // invoke: java.lang.Object.<init>():void
    }
    public final notifyListener(java.lang.Object):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.realtime.zzh
        // field-ref: com.google.android.gms.games.zzbq->zzdu:com.google.android.gms.games.zzbn
        // field-ref: com.google.android.gms.games.zzbn->zzdr:com.google.android.gms.games.zzbo
        // field-ref: com.google.android.gms.games.zzbo->zzdj:java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.realtime.zzh.onLeftRoom(int, java.lang.String):void
    }
    public final onNotifyListenerFailed():void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.games.zzbq->zzdu:com.google.android.gms.games.zzbn
        // field-ref: com.google.android.gms.games.zzbn->zzdr:com.google.android.gms.games.zzbo
        // field-ref: com.google.android.gms.games.zzbo->zzdq:com.google.android.gms.games.multiplayer.realtime.RoomConfig
        // field-ref: com.google.android.gms.games.zzbq->zzdu:com.google.android.gms.games.zzbn
        // field-ref: com.google.android.gms.games.zzbn->zzdr:com.google.android.gms.games.zzbo
        // field-ref: com.google.android.gms.games.zzbo->zzdj:java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig.getRoomUpdateCallback():com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback.onLeftRoom(int, java.lang.String):void
    }
}
