package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzu implements com.google.android.gms.common.internal.PendingResultUtil$ResultConverter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static zza(com.google.android.gms.games.GamesMetadata$LoadGamesResult):com.google.android.gms.games.Game {
        // registers=3, insnsUnits=43, instructions=24, tries=1
        // type-ref: com.google.android.gms.games.Game
        // type-ref: com.google.android.gms.games.Game
        // invoke: com.google.android.gms.games.GamesMetadata$LoadGamesResult.getGames():com.google.android.gms.games.GameBuffer
        // invoke: com.google.android.gms.games.GameBuffer.getCount():int
        // invoke: com.google.android.gms.games.GameBuffer.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.Game.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.GameBuffer.release():void
        // invoke: com.google.android.gms.games.GameBuffer.release():void
        // invoke: com.google.android.gms.games.GameBuffer.release():void
    }
    public final convert(com.google.android.gms.common.api.Result):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.GamesMetadata$LoadGamesResult
        // invoke: com.google.android.gms.games.zzu.zza(com.google.android.gms.games.GamesMetadata$LoadGamesResult):com.google.android.gms.games.Game
    }
}
