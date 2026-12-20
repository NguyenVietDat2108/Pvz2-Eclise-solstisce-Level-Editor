package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public class RealTimeMultiplayerClient extends com.google.android.gms.internal.games.zzs {
    <init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    <init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public create(com.google.android.gms.games.multiplayer.realtime.RoomConfig):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=33, instructions=16, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.realtime.zzh
        // type-ref: com.google.android.gms.games.zzbk
        // type-ref: com.google.android.gms.games.zzbj
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig.zzdo():com.google.android.gms.games.multiplayer.realtime.zzh
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: com.google.android.gms.games.RealTimeMultiplayerClient.registerListener(java.lang.Object, java.lang.String):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.games.zzbk.<init>(com.google.android.gms.games.RealTimeMultiplayerClient, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.games.multiplayer.realtime.RoomConfig):void
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.getListenerKey():com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: com.google.android.gms.games.zzbj.<init>(com.google.android.gms.games.RealTimeMultiplayerClient, com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey):void
        // invoke: com.google.android.gms.games.RealTimeMultiplayerClient.doRegisterEventListener(com.google.android.gms.common.api.internal.RegisterListenerMethod, com.google.android.gms.common.api.internal.UnregisterListenerMethod):com.google.android.gms.tasks.Task
    }
    public declineInvitation(java.lang.String):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzbd
        // invoke: com.google.android.gms.games.zzbd.<init>(com.google.android.gms.games.RealTimeMultiplayerClient, java.lang.String):void
        // invoke: com.google.android.gms.games.RealTimeMultiplayerClient.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public dismissInvitation(java.lang.String):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzbg
        // invoke: com.google.android.gms.games.zzbg.<init>(com.google.android.gms.games.RealTimeMultiplayerClient, java.lang.String):void
        // invoke: com.google.android.gms.games.RealTimeMultiplayerClient.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public getSelectOpponentsIntent(int, int):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.games.RealTimeMultiplayerClient.getSelectOpponentsIntent(int, int, boolean):com.google.android.gms.tasks.Task
    }
    public getSelectOpponentsIntent(int, int, boolean):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzbh
        // invoke: com.google.android.gms.games.zzbh.<init>(com.google.android.gms.games.RealTimeMultiplayerClient, int, int, boolean):void
        // invoke: com.google.android.gms.games.RealTimeMultiplayerClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public getWaitingRoomIntent(com.google.android.gms.games.multiplayer.realtime.Room, int):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzba
        // invoke: com.google.android.gms.games.zzba.<init>(com.google.android.gms.games.RealTimeMultiplayerClient, com.google.android.gms.games.multiplayer.realtime.Room, int):void
        // invoke: com.google.android.gms.games.RealTimeMultiplayerClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public join(com.google.android.gms.games.multiplayer.realtime.RoomConfig):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=33, instructions=16, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.realtime.zzh
        // type-ref: com.google.android.gms.games.zzbm
        // type-ref: com.google.android.gms.games.zzbl
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig.zzdo():com.google.android.gms.games.multiplayer.realtime.zzh
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: com.google.android.gms.games.RealTimeMultiplayerClient.registerListener(java.lang.Object, java.lang.String):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.games.zzbm.<init>(com.google.android.gms.games.RealTimeMultiplayerClient, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.games.multiplayer.realtime.RoomConfig):void
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.getListenerKey():com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: com.google.android.gms.games.zzbl.<init>(com.google.android.gms.games.RealTimeMultiplayerClient, com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey):void
        // invoke: com.google.android.gms.games.RealTimeMultiplayerClient.doRegisterEventListener(com.google.android.gms.common.api.internal.RegisterListenerMethod, com.google.android.gms.common.api.internal.UnregisterListenerMethod):com.google.android.gms.tasks.Task
    }
    public leave(com.google.android.gms.games.multiplayer.realtime.RoomConfig, java.lang.String):com.google.android.gms.tasks.Task {
        // registers=6, insnsUnits=42, instructions=20, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.realtime.zzh
        // type-ref: com.google.android.gms.games.zzbf
        // type-ref: com.google.android.gms.games.zzbp
        // type-ref: com.google.android.gms.games.zzbo
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig.zzdo():com.google.android.gms.games.multiplayer.realtime.zzh
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: com.google.android.gms.games.RealTimeMultiplayerClient.registerListener(java.lang.Object, java.lang.String):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.games.zzbf.<init>(com.google.android.gms.games.RealTimeMultiplayerClient, java.lang.String):void
        // invoke: com.google.android.gms.games.RealTimeMultiplayerClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.games.zzbp.<init>(com.google.android.gms.games.RealTimeMultiplayerClient, com.google.android.gms.common.api.internal.ListenerHolder):void
        // invoke: com.google.android.gms.tasks.Task.continueWithTask(com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.games.zzbo.<init>(com.google.android.gms.games.RealTimeMultiplayerClient, com.google.android.gms.common.api.internal.ListenerHolder, java.lang.String, com.google.android.gms.games.multiplayer.realtime.RoomConfig):void
        // invoke: com.google.android.gms.tasks.Task.continueWithTask(com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
    }
    public sendReliableMessage(byte[], java.lang.String, java.lang.String, com.google.android.gms.games.RealTimeMultiplayerClient$ReliableMessageSentCallback):com.google.android.gms.tasks.Task {
        // registers=11, insnsUnits=34, instructions=21, tries=0
        // type-ref: com.google.android.gms.games.RealTimeMultiplayerClient$ReliableMessageSentCallback
        // type-ref: com.google.android.gms.games.zzbr
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: com.google.android.gms.common.api.internal.ListenerHolders.createListenerHolder(java.lang.Object, android.os.Looper, java.lang.String):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.games.zzbr.<init>(com.google.android.gms.games.RealTimeMultiplayerClient, com.google.android.gms.common.api.internal.ListenerHolder, byte[], java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.games.RealTimeMultiplayerClient.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public sendUnreliableMessage(byte[], java.lang.String, java.lang.String):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzbc
        // invoke: com.google.android.gms.games.zzbc.<init>(com.google.android.gms.games.RealTimeMultiplayerClient, byte[], java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.games.RealTimeMultiplayerClient.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public sendUnreliableMessage(byte[], java.lang.String, java.util.List):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzbb
        // invoke: com.google.android.gms.games.zzbb.<init>(com.google.android.gms.games.RealTimeMultiplayerClient, java.util.List, byte[], java.lang.String):void
        // invoke: com.google.android.gms.games.RealTimeMultiplayerClient.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public sendUnreliableMessageToOthers(byte[], java.lang.String):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzbe
        // invoke: com.google.android.gms.games.zzbe.<init>(com.google.android.gms.games.RealTimeMultiplayerClient, byte[], java.lang.String):void
        // invoke: com.google.android.gms.games.RealTimeMultiplayerClient.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
}
