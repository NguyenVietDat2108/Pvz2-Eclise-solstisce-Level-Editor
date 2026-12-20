package com.google.android.gms.games.multiplayer.realtime;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public abstract class RoomConfig {
    protected <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder(com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback):com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder.<init>(com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback, com.google.android.gms.games.multiplayer.realtime.zzc):void
    }
    public static builder(com.google.android.gms.games.multiplayer.realtime.RoomUpdateListener):com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder.<init>(com.google.android.gms.games.multiplayer.realtime.RoomUpdateListener, com.google.android.gms.games.multiplayer.realtime.zzc):void
    }
    public static createAutoMatchCriteria(int, int, long):android.os.Bundle {
        // registers=6, insnsUnits=21, instructions=9, tries=0
        // const-string: "min_automatch_players"
        // const-string: "max_automatch_players"
        // const-string: "exclusive_bit_mask"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
    }
    public abstract getAutoMatchCriteria():android.os.Bundle {
    }
    public abstract getInvitationId():java.lang.String {
    }
    public abstract getInvitedPlayerIds():java.lang.String[] {
    }
    public abstract getMessageReceivedListener():com.google.android.gms.games.multiplayer.realtime.RealTimeMessageReceivedListener {
    }
    public abstract getOnMessageReceivedListener():com.google.android.gms.games.multiplayer.realtime.OnRealTimeMessageReceivedListener {
    }
    public abstract getRoomStatusUpdateCallback():com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback {
    }
    public abstract getRoomStatusUpdateListener():com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateListener {
    }
    public abstract getRoomUpdateCallback():com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback {
    }
    public abstract getRoomUpdateListener():com.google.android.gms.games.multiplayer.realtime.RoomUpdateListener {
    }
    public abstract getVariant():int {
    }
    public abstract zzdo():com.google.android.gms.games.multiplayer.realtime.zzh {
    }
}
