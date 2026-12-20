package com.google.android.gms.games.multiplayer;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class ParticipantUtils {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getParticipantId(java.util.ArrayList, java.lang.String):java.lang.String {
        // registers=6, insnsUnits=39, instructions=22, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.Participant
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.Participant.getPlayer():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.Player.getPlayerId():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.Participant.getParticipantId():java.lang.String
    }
}
