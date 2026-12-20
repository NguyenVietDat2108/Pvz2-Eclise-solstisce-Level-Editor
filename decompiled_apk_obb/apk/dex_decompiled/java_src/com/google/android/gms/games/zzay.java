package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzay implements com.google.android.gms.common.internal.PendingResultUtil$ResultConverter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static zza(com.google.android.gms.games.Players$LoadPlayersResult):com.google.android.gms.games.Player {
        // registers=3, insnsUnits=48, instructions=26, tries=1
        // type-ref: com.google.android.gms.games.Player
        // type-ref: com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.Players$LoadPlayersResult.getPlayers():com.google.android.gms.games.PlayerBuffer
        // invoke: com.google.android.gms.games.PlayerBuffer.getCount():int
        // invoke: com.google.android.gms.games.PlayerBuffer.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.Player.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.PlayerBuffer.release():void
        // invoke: com.google.android.gms.games.PlayerBuffer.release():void
        // invoke: com.google.android.gms.games.PlayerBuffer.release():void
    }
    public final convert(com.google.android.gms.common.api.Result):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.Players$LoadPlayersResult
        // invoke: com.google.android.gms.games.zzay.zza(com.google.android.gms.games.Players$LoadPlayersResult):com.google.android.gms.games.Player
    }
}
