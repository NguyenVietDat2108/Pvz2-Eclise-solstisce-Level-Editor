package com.google.android.gms.games.leaderboard;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class LeaderboardRef extends com.google.android.gms.common.data.DataBufferRef implements com.google.android.gms.games.leaderboard.Leaderboard {
    private final int zznt;
    private final com.google.android.gms.games.Game zznu;

    <init>(com.google.android.gms.common.data.DataHolder, int, int):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.GameRef
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardRef->zznt:int
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardRef->zznu:com.google.android.gms.games.Game
        // invoke: com.google.android.gms.common.data.DataBufferRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
        // invoke: com.google.android.gms.games.GameRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardEntity.zza(com.google.android.gms.games.leaderboard.Leaderboard, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.leaderboard.LeaderboardEntity
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardEntity.<init>(com.google.android.gms.games.leaderboard.Leaderboard):void
    }
    public final getDisplayName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "name"
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardRef.getString(java.lang.String):java.lang.String
    }
    public final getDisplayName(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "name"
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardRef.copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getGame():com.google.android.gms.games.Game {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardRef->zznu:com.google.android.gms.games.Game
    }
    public final getIconImageUri():android.net.Uri {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "board_icon_image_uri"
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardRef.parseUri(java.lang.String):android.net.Uri
    }
    public final getIconImageUrl():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "board_icon_image_url"
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardRef.getString(java.lang.String):java.lang.String
    }
    public final getLeaderboardId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "external_leaderboard_id"
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardRef.getString(java.lang.String):java.lang.String
    }
    public final getScoreOrder():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "score_order"
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardRef.getInteger(java.lang.String):int
    }
    public final getVariants():java.util.ArrayList {
        // registers=6, insnsUnits=29, instructions=15, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.games.leaderboard.zzb
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardRef->zznt:int
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardRef->zznt:int
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardRef->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardRef->mDataRow:int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.google.android.gms.games.leaderboard.zzb.<init>(com.google.android.gms.common.data.DataHolder, int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardEntity.zza(com.google.android.gms.games.leaderboard.Leaderboard):int
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardEntity.zzb(com.google.android.gms.games.leaderboard.Leaderboard):java.lang.String
    }
}
