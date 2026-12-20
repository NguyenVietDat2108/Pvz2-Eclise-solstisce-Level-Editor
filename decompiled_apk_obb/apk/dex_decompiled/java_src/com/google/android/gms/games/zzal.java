package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzal implements com.google.android.gms.common.internal.PendingResultUtil$ResultConverter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static zza(com.google.android.gms.games.leaderboard.Leaderboards$LeaderboardMetadataResult):com.google.android.gms.games.leaderboard.Leaderboard {
        // registers=3, insnsUnits=48, instructions=26, tries=1
        // type-ref: com.google.android.gms.games.leaderboard.Leaderboard
        // type-ref: com.google.android.gms.games.leaderboard.Leaderboard
        // invoke: com.google.android.gms.games.leaderboard.Leaderboards$LeaderboardMetadataResult.getLeaderboards():com.google.android.gms.games.leaderboard.LeaderboardBuffer
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardBuffer.getCount():int
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardBuffer.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardBuffer.release():void
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardBuffer.release():void
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardBuffer.release():void
    }
    public final convert(com.google.android.gms.common.api.Result):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.leaderboard.Leaderboards$LeaderboardMetadataResult
        // invoke: com.google.android.gms.games.zzal.zza(com.google.android.gms.games.leaderboard.Leaderboards$LeaderboardMetadataResult):com.google.android.gms.games.leaderboard.Leaderboard
    }
}
