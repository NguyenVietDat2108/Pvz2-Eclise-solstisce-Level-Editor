package com.google.android.gms.games.multiplayer.realtime;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class RoomConfig$Builder {
    int zzpd;
    final com.google.android.gms.games.multiplayer.realtime.RoomUpdateListener zzpr;
    com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateListener zzps;
    com.google.android.gms.games.multiplayer.realtime.RealTimeMessageReceivedListener zzpt;
    final com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback zzpu;
    com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback zzpv;
    com.google.android.gms.games.multiplayer.realtime.OnRealTimeMessageReceivedListener zzpw;
    java.lang.String zzpx;
    java.util.ArrayList zzpy;
    android.os.Bundle zzpz;

    private <init>(com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback):void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // const-string: "Must provide a RoomUpdateCallback"
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpx:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpd:int
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpy:java.util.ArrayList
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpu:com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpr:com.google.android.gms.games.multiplayer.realtime.RoomUpdateListener
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    <init>(com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback, com.google.android.gms.games.multiplayer.realtime.zzc):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder.<init>(com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback):void
    }
    private <init>(com.google.android.gms.games.multiplayer.realtime.RoomUpdateListener):void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // const-string: "Must provide a RoomUpdateListener"
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.games.multiplayer.realtime.RoomUpdateListener
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpx:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpd:int
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpy:java.util.ArrayList
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpr:com.google.android.gms.games.multiplayer.realtime.RoomUpdateListener
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpu:com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    <init>(com.google.android.gms.games.multiplayer.realtime.RoomUpdateListener, com.google.android.gms.games.multiplayer.realtime.zzc):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder.<init>(com.google.android.gms.games.multiplayer.realtime.RoomUpdateListener):void
    }
    public final addPlayersToInvite(java.util.ArrayList):com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpy:java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
    }
    public final addPlayersToInvite(java.lang.String[]):com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpy:java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
    }
    public final build():com.google.android.gms.games.multiplayer.realtime.RoomConfig {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.realtime.zzd
        // invoke: com.google.android.gms.games.multiplayer.realtime.zzd.<init>(com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder):void
    }
    public final setAutoMatchCriteria(android.os.Bundle):com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpz:android.os.Bundle
    }
    public final setInvitationIdToAccept(java.lang.String):com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpx:java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public final setMessageReceivedListener(com.google.android.gms.games.multiplayer.realtime.RealTimeMessageReceivedListener):com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpt:com.google.android.gms.games.multiplayer.realtime.RealTimeMessageReceivedListener
    }
    public final setOnMessageReceivedListener(com.google.android.gms.games.multiplayer.realtime.OnRealTimeMessageReceivedListener):com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpw:com.google.android.gms.games.multiplayer.realtime.OnRealTimeMessageReceivedListener
    }
    public final setRoomStatusUpdateCallback(com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback):com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpv:com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback
    }
    public final setRoomStatusUpdateListener(com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateListener):com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzps:com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateListener
    }
    public final setVariant(int):com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder {
        // registers=4, insnsUnits=17, instructions=11, tries=0
        // const-string: "Variant must be a positive integer or Room.ROOM_VARIANT_ANY"
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpd:int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
    }
}
