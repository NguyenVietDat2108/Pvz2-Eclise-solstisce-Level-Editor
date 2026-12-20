package com.google.android.gms.games.multiplayer.realtime;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class zzg implements com.google.android.gms.games.multiplayer.realtime.zzh {
    private final com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback zzpu;
    private final com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback zzpv;
    private final com.google.android.gms.games.multiplayer.realtime.OnRealTimeMessageReceivedListener zzqg;

    public <init>(com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback, com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback, com.google.android.gms.games.multiplayer.realtime.OnRealTimeMessageReceivedListener):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzg->zzpu:com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzg->zzpv:com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzg->zzqg:com.google.android.gms.games.multiplayer.realtime.OnRealTimeMessageReceivedListener
        // invoke: java.lang.Object.<init>():void
    }
    public final onConnectedToRoom(com.google.android.gms.games.multiplayer.realtime.Room):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzg->zzpv:com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback.onConnectedToRoom(com.google.android.gms.games.multiplayer.realtime.Room):void
    }
    public final onDisconnectedFromRoom(com.google.android.gms.games.multiplayer.realtime.Room):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzg->zzpv:com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback.onDisconnectedFromRoom(com.google.android.gms.games.multiplayer.realtime.Room):void
    }
    public final onJoinedRoom(int, com.google.android.gms.games.multiplayer.realtime.Room):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzg->zzpu:com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback.onJoinedRoom(int, com.google.android.gms.games.multiplayer.realtime.Room):void
    }
    public final onLeftRoom(int, java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzg->zzpu:com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback.onLeftRoom(int, java.lang.String):void
    }
    public final onP2PConnected(java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzg->zzpv:com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback.onP2PConnected(java.lang.String):void
    }
    public final onP2PDisconnected(java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzg->zzpv:com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback.onP2PDisconnected(java.lang.String):void
    }
    public final onPeerDeclined(com.google.android.gms.games.multiplayer.realtime.Room, java.util.List):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzg->zzpv:com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback.onPeerDeclined(com.google.android.gms.games.multiplayer.realtime.Room, java.util.List):void
    }
    public final onPeerInvitedToRoom(com.google.android.gms.games.multiplayer.realtime.Room, java.util.List):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzg->zzpv:com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback.onPeerInvitedToRoom(com.google.android.gms.games.multiplayer.realtime.Room, java.util.List):void
    }
    public final onPeerJoined(com.google.android.gms.games.multiplayer.realtime.Room, java.util.List):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzg->zzpv:com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback.onPeerJoined(com.google.android.gms.games.multiplayer.realtime.Room, java.util.List):void
    }
    public final onPeerLeft(com.google.android.gms.games.multiplayer.realtime.Room, java.util.List):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzg->zzpv:com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback.onPeerLeft(com.google.android.gms.games.multiplayer.realtime.Room, java.util.List):void
    }
    public final onPeersConnected(com.google.android.gms.games.multiplayer.realtime.Room, java.util.List):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzg->zzpv:com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback.onPeersConnected(com.google.android.gms.games.multiplayer.realtime.Room, java.util.List):void
    }
    public final onPeersDisconnected(com.google.android.gms.games.multiplayer.realtime.Room, java.util.List):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzg->zzpv:com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback.onPeersDisconnected(com.google.android.gms.games.multiplayer.realtime.Room, java.util.List):void
    }
    public final onRealTimeMessageReceived(com.google.android.gms.games.multiplayer.realtime.RealTimeMessage):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzg->zzqg:com.google.android.gms.games.multiplayer.realtime.OnRealTimeMessageReceivedListener
        // invoke: com.google.android.gms.games.multiplayer.realtime.OnRealTimeMessageReceivedListener.onRealTimeMessageReceived(com.google.android.gms.games.multiplayer.realtime.RealTimeMessage):void
    }
    public final onRoomAutoMatching(com.google.android.gms.games.multiplayer.realtime.Room):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzg->zzpv:com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback.onRoomAutoMatching(com.google.android.gms.games.multiplayer.realtime.Room):void
    }
    public final onRoomConnected(int, com.google.android.gms.games.multiplayer.realtime.Room):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzg->zzpu:com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback.onRoomConnected(int, com.google.android.gms.games.multiplayer.realtime.Room):void
    }
    public final onRoomConnecting(com.google.android.gms.games.multiplayer.realtime.Room):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzg->zzpv:com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback.onRoomConnecting(com.google.android.gms.games.multiplayer.realtime.Room):void
    }
    public final onRoomCreated(int, com.google.android.gms.games.multiplayer.realtime.Room):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzg->zzpu:com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback.onRoomCreated(int, com.google.android.gms.games.multiplayer.realtime.Room):void
    }
}
