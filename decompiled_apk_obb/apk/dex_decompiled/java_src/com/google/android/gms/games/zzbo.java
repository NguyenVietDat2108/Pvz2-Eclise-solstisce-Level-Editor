package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzbo implements com.google.android.gms.tasks.Continuation {
    final java.lang.String zzdj;
    final com.google.android.gms.games.multiplayer.realtime.RoomConfig zzdq;
    final com.google.android.gms.common.api.internal.ListenerHolder zzds;
    private final com.google.android.gms.games.RealTimeMultiplayerClient zzdt;

    <init>(com.google.android.gms.games.RealTimeMultiplayerClient, com.google.android.gms.common.api.internal.ListenerHolder, java.lang.String, com.google.android.gms.games.multiplayer.realtime.RoomConfig):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.games.zzbo->zzdt:com.google.android.gms.games.RealTimeMultiplayerClient
        // field-ref: com.google.android.gms.games.zzbo->zzds:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.games.zzbo->zzdj:java.lang.String
        // field-ref: com.google.android.gms.games.zzbo->zzdq:com.google.android.gms.games.multiplayer.realtime.RoomConfig
        // invoke: java.lang.Object.<init>():void
    }
    public final then(com.google.android.gms.tasks.Task):java.lang.Object {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.zzbn
        // field-ref: com.google.android.gms.games.zzbo->zzdt:com.google.android.gms.games.RealTimeMultiplayerClient
        // invoke: com.google.android.gms.games.zzbn.<init>(com.google.android.gms.games.zzbo):void
        // invoke: com.google.android.gms.games.RealTimeMultiplayerClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
}
