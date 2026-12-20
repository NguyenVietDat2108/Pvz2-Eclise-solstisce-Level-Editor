package com.google.android.gms.games.multiplayer.realtime;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface RoomStatusUpdateListener {
    public abstract onConnectedToRoom(com.google.android.gms.games.multiplayer.realtime.Room):void {
    }
    public abstract onDisconnectedFromRoom(com.google.android.gms.games.multiplayer.realtime.Room):void {
    }
    public abstract onP2PConnected(java.lang.String):void {
    }
    public abstract onP2PDisconnected(java.lang.String):void {
    }
    public abstract onPeerDeclined(com.google.android.gms.games.multiplayer.realtime.Room, java.util.List):void {
    }
    public abstract onPeerInvitedToRoom(com.google.android.gms.games.multiplayer.realtime.Room, java.util.List):void {
    }
    public abstract onPeerJoined(com.google.android.gms.games.multiplayer.realtime.Room, java.util.List):void {
    }
    public abstract onPeerLeft(com.google.android.gms.games.multiplayer.realtime.Room, java.util.List):void {
    }
    public abstract onPeersConnected(com.google.android.gms.games.multiplayer.realtime.Room, java.util.List):void {
    }
    public abstract onPeersDisconnected(com.google.android.gms.games.multiplayer.realtime.Room, java.util.List):void {
    }
    public abstract onRoomAutoMatching(com.google.android.gms.games.multiplayer.realtime.Room):void {
    }
    public abstract onRoomConnecting(com.google.android.gms.games.multiplayer.realtime.Room):void {
    }
}
