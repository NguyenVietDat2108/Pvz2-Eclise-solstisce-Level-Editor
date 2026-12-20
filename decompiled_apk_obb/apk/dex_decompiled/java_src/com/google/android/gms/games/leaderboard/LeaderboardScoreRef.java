package com.google.android.gms.games.leaderboard;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class LeaderboardScoreRef extends com.google.android.gms.common.data.DataBufferRef implements com.google.android.gms.games.leaderboard.LeaderboardScore {
    private final com.google.android.gms.games.PlayerRef zzok;

    <init>(com.google.android.gms.common.data.DataHolder, int):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.PlayerRef
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreRef->zzok:com.google.android.gms.games.PlayerRef
        // invoke: com.google.android.gms.common.data.DataBufferRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
        // invoke: com.google.android.gms.games.PlayerRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity.zza(com.google.android.gms.games.leaderboard.LeaderboardScore, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity.<init>(com.google.android.gms.games.leaderboard.LeaderboardScore):void
    }
    public final getDisplayRank():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "display_rank"
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreRef.getString(java.lang.String):java.lang.String
    }
    public final getDisplayRank(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "display_rank"
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreRef.copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getDisplayScore():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "display_score"
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreRef.getString(java.lang.String):java.lang.String
    }
    public final getDisplayScore(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "display_score"
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreRef.copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getRank():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "rank"
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreRef.getLong(java.lang.String):long
    }
    public final getRawScore():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "raw_score"
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreRef.getLong(java.lang.String):long
    }
    public final getScoreHolder():com.google.android.gms.games.Player {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // const-string: "external_player_id"
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreRef->zzok:com.google.android.gms.games.PlayerRef
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreRef.hasNull(java.lang.String):boolean
    }
    public final getScoreHolderDisplayName():java.lang.String {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // const-string: "external_player_id"
        // const-string: "default_display_name"
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreRef->zzok:com.google.android.gms.games.PlayerRef
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreRef.hasNull(java.lang.String):boolean
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreRef.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.getDisplayName():java.lang.String
    }
    public final getScoreHolderDisplayName(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // const-string: "external_player_id"
        // const-string: "default_display_name"
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreRef->zzok:com.google.android.gms.games.PlayerRef
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreRef.hasNull(java.lang.String):boolean
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreRef.copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void
        // invoke: com.google.android.gms.games.PlayerRef.getDisplayName(android.database.CharArrayBuffer):void
    }
    public final getScoreHolderHiResImageUri():android.net.Uri {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // const-string: "external_player_id"
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreRef->zzok:com.google.android.gms.games.PlayerRef
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreRef.hasNull(java.lang.String):boolean
        // invoke: com.google.android.gms.games.PlayerRef.getHiResImageUri():android.net.Uri
    }
    public final getScoreHolderHiResImageUrl():java.lang.String {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // const-string: "external_player_id"
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreRef->zzok:com.google.android.gms.games.PlayerRef
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreRef.hasNull(java.lang.String):boolean
        // invoke: com.google.android.gms.games.PlayerRef.getHiResImageUrl():java.lang.String
    }
    public final getScoreHolderIconImageUri():android.net.Uri {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // const-string: "external_player_id"
        // const-string: "default_display_image_uri"
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreRef->zzok:com.google.android.gms.games.PlayerRef
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreRef.hasNull(java.lang.String):boolean
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreRef.parseUri(java.lang.String):android.net.Uri
        // invoke: com.google.android.gms.games.PlayerRef.getIconImageUri():android.net.Uri
    }
    public final getScoreHolderIconImageUrl():java.lang.String {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // const-string: "external_player_id"
        // const-string: "default_display_image_url"
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreRef->zzok:com.google.android.gms.games.PlayerRef
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreRef.hasNull(java.lang.String):boolean
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreRef.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.getIconImageUrl():java.lang.String
    }
    public final getScoreTag():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "score_tag"
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreRef.getString(java.lang.String):java.lang.String
    }
    public final getTimestampMillis():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "achieved_timestamp"
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreRef.getLong(java.lang.String):long
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity.zza(com.google.android.gms.games.leaderboard.LeaderboardScore):int
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity.zzb(com.google.android.gms.games.leaderboard.LeaderboardScore):java.lang.String
    }
}
