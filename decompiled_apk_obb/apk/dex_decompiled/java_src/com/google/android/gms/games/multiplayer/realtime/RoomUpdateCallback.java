package com.google.android.gms.games.multiplayer.realtime;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public abstract class RoomUpdateCallback implements com.google.android.gms.games.multiplayer.realtime.RoomUpdateListener {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract onJoinedRoom(int, com.google.android.gms.games.multiplayer.realtime.Room):void {
    }
    public abstract onLeftRoom(int, java.lang.String):void {
    }
    public abstract onRoomConnected(int, com.google.android.gms.games.multiplayer.realtime.Room):void {
    }
    public abstract onRoomCreated(int, com.google.android.gms.games.multiplayer.realtime.Room):void {
    }
}
