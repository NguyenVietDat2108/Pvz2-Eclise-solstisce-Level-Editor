package com.google.android.gms.games.leaderboard;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class zzb extends com.google.android.gms.common.data.DataBufferRef implements com.google.android.gms.games.leaderboard.LeaderboardVariant {
    <init>(com.google.android.gms.common.data.DataHolder, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.data.DataBufferRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardVariantEntity.zza(com.google.android.gms.games.leaderboard.LeaderboardVariant, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.leaderboard.LeaderboardVariantEntity
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardVariantEntity.<init>(com.google.android.gms.games.leaderboard.LeaderboardVariant):void
    }
    public final getCollection():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "collection"
        // invoke: com.google.android.gms.games.leaderboard.zzb.getInteger(java.lang.String):int
    }
    public final getDisplayPlayerRank():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "player_display_rank"
        // invoke: com.google.android.gms.games.leaderboard.zzb.getString(java.lang.String):java.lang.String
    }
    public final getDisplayPlayerScore():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "player_display_score"
        // invoke: com.google.android.gms.games.leaderboard.zzb.getString(java.lang.String):java.lang.String
    }
    public final getNumScores():long {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: "total_scores"
        // invoke: com.google.android.gms.games.leaderboard.zzb.hasNull(java.lang.String):boolean
        // invoke: com.google.android.gms.games.leaderboard.zzb.getLong(java.lang.String):long
    }
    public final getPlayerRank():long {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: "player_rank"
        // invoke: com.google.android.gms.games.leaderboard.zzb.hasNull(java.lang.String):boolean
        // invoke: com.google.android.gms.games.leaderboard.zzb.getLong(java.lang.String):long
    }
    public final getPlayerScoreTag():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "player_score_tag"
        // invoke: com.google.android.gms.games.leaderboard.zzb.getString(java.lang.String):java.lang.String
    }
    public final getRawPlayerScore():long {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: "player_raw_score"
        // invoke: com.google.android.gms.games.leaderboard.zzb.hasNull(java.lang.String):boolean
        // invoke: com.google.android.gms.games.leaderboard.zzb.getLong(java.lang.String):long
    }
    public final getTimeSpan():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "timespan"
        // invoke: com.google.android.gms.games.leaderboard.zzb.getInteger(java.lang.String):int
    }
    public final hasPlayerInfo():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // const-string: "player_raw_score"
        // invoke: com.google.android.gms.games.leaderboard.zzb.hasNull(java.lang.String):boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardVariantEntity.zza(com.google.android.gms.games.leaderboard.LeaderboardVariant):int
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardVariantEntity.zzb(com.google.android.gms.games.leaderboard.LeaderboardVariant):java.lang.String
    }
    public final zzdk():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "top_page_token_next"
        // invoke: com.google.android.gms.games.leaderboard.zzb.getString(java.lang.String):java.lang.String
    }
    public final zzdl():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "window_page_token_prev"
        // invoke: com.google.android.gms.games.leaderboard.zzb.getString(java.lang.String):java.lang.String
    }
    public final zzdm():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "window_page_token_next"
        // invoke: com.google.android.gms.games.leaderboard.zzb.getString(java.lang.String):java.lang.String
    }
}
