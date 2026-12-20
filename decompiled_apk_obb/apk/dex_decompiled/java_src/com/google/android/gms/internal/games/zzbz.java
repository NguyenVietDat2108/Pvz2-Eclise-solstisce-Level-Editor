package com.google.android.gms.internal.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes2.dex
public final class zzbz implements com.google.android.gms.games.multiplayer.realtime.RealTimeMultiplayer {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static zza(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.realtime.RoomConfig):com.google.android.gms.common.api.internal.ListenerHolder {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig.getRoomUpdateCallback():com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig.getRoomUpdateCallback():com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback
        // invoke: com.google.android.gms.common.api.GoogleApiClient.registerListener(java.lang.Object):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig.getRoomUpdateListener():com.google.android.gms.games.multiplayer.realtime.RoomUpdateListener
        // invoke: com.google.android.gms.common.api.GoogleApiClient.registerListener(java.lang.Object):com.google.android.gms.common.api.internal.ListenerHolder
    }
    private static zza(com.google.android.gms.common.api.GoogleApiClient, java.lang.Object):com.google.android.gms.common.api.internal.ListenerHolder {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // invoke: com.google.android.gms.common.api.GoogleApiClient.registerListener(java.lang.Object):com.google.android.gms.common.api.internal.ListenerHolder
    }
    private static zzb(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.realtime.RoomConfig):com.google.android.gms.common.api.internal.ListenerHolder {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig.getRoomStatusUpdateCallback():com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig.getRoomStatusUpdateCallback():com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback
        // invoke: com.google.android.gms.internal.games.zzbz.zza(com.google.android.gms.common.api.GoogleApiClient, java.lang.Object):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig.getRoomStatusUpdateListener():com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateListener
        // invoke: com.google.android.gms.internal.games.zzbz.zza(com.google.android.gms.common.api.GoogleApiClient, java.lang.Object):com.google.android.gms.common.api.internal.ListenerHolder
    }
    private static zzc(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.realtime.RoomConfig):com.google.android.gms.common.api.internal.ListenerHolder {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig.getOnMessageReceivedListener():com.google.android.gms.games.multiplayer.realtime.OnRealTimeMessageReceivedListener
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig.getOnMessageReceivedListener():com.google.android.gms.games.multiplayer.realtime.OnRealTimeMessageReceivedListener
        // invoke: com.google.android.gms.common.api.GoogleApiClient.registerListener(java.lang.Object):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig.getMessageReceivedListener():com.google.android.gms.games.multiplayer.realtime.RealTimeMessageReceivedListener
        // invoke: com.google.android.gms.common.api.GoogleApiClient.registerListener(java.lang.Object):com.google.android.gms.common.api.internal.ListenerHolder
    }
    public final create(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.realtime.RoomConfig):void {
        // registers=6, insnsUnits=24, instructions=13, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.internal.games.zzbz.zza(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.realtime.RoomConfig):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.internal.games.zzbz.zzb(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.realtime.RoomConfig):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.internal.games.zzbz.zzc(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.realtime.RoomConfig):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.games.multiplayer.realtime.RoomConfig):void
    }
    public final declineInvitation(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zze(java.lang.String, int):void
    }
    public final dismissInvitation(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzc(java.lang.String, int):void
    }
    public final getSelectOpponentsIntent(com.google.android.gms.common.api.GoogleApiClient, int, int):android.content.Intent {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzd(int, int, boolean):android.content.Intent
    }
    public final getSelectOpponentsIntent(com.google.android.gms.common.api.GoogleApiClient, int, int, boolean):android.content.Intent {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzd(int, int, boolean):android.content.Intent
    }
    public final getWaitingRoomIntent(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.realtime.Room, int):android.content.Intent {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.games.multiplayer.realtime.Room, int):android.content.Intent
    }
    public final join(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.realtime.RoomConfig):void {
        // registers=6, insnsUnits=24, instructions=13, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.internal.games.zzbz.zza(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.realtime.RoomConfig):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.internal.games.zzbz.zzb(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.realtime.RoomConfig):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.internal.games.zzbz.zzc(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.realtime.RoomConfig):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.games.internal.zzd.zzd(com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.games.multiplayer.realtime.RoomConfig):void
    }
    public final leave(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.realtime.RoomUpdateListener, java.lang.String):void {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.common.api.GoogleApiClient.registerListener(java.lang.Object):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.ListenerHolder, java.lang.String):void
    }
    public final sendReliableMessage(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.realtime.RealTimeMultiplayer$ReliableMessageSentCallback, byte[], java.lang.String, java.lang.String):int {
        // registers=6, insnsUnits=13, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzbz.zza(com.google.android.gms.common.api.GoogleApiClient, java.lang.Object):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.common.api.internal.ListenerHolder, byte[], java.lang.String, java.lang.String):int
    }
    public final sendUnreliableMessage(com.google.android.gms.common.api.GoogleApiClient, byte[], java.lang.String, java.lang.String):int {
        // registers=7, insnsUnits=15, instructions=9, tries=0
        // type-ref: java.lang.String[]
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zza(byte[], java.lang.String, java.lang.String[]):int
    }
    public final sendUnreliableMessage(com.google.android.gms.common.api.GoogleApiClient, byte[], java.lang.String, java.util.List):int {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zza(byte[], java.lang.String, java.lang.String[]):int
    }
    public final sendUnreliableMessageToOthers(com.google.android.gms.common.api.GoogleApiClient, byte[], java.lang.String):int {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzb(byte[], java.lang.String):int
    }
}
