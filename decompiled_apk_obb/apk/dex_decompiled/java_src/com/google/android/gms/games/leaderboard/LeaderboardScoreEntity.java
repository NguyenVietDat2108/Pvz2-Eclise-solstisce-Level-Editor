package com.google.android.gms.games.leaderboard;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class LeaderboardScoreEntity implements com.google.android.gms.games.leaderboard.LeaderboardScore {
    private final long rawScore;
    private final java.lang.String scoreTag;
    private final long zznz;
    private final java.lang.String zzoa;
    private final java.lang.String zzob;
    private final long zzoc;
    private final java.lang.String zzod;
    private final android.net.Uri zzoe;
    private final android.net.Uri zzof;
    private final com.google.android.gms.games.PlayerEntity zzog;
    private final java.lang.String zzoh;
    private final java.lang.String zzoi;

    public <init>(com.google.android.gms.games.leaderboard.LeaderboardScore):void {
        // registers=4, insnsUnits=98, instructions=50, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zznz:long
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzoa:java.lang.String
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzob:java.lang.String
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->rawScore:long
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzoc:long
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzod:java.lang.String
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzoe:android.net.Uri
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzof:android.net.Uri
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzog:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->scoreTag:java.lang.String
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzoh:java.lang.String
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzoi:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getRank():long
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getDisplayRank():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getDisplayScore():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getRawScore():long
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getTimestampMillis():long
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolderDisplayName():java.lang.String
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolderIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolderHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolder():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.Player.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreTag():java.lang.String
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolderIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolderHiResImageUrl():java.lang.String
    }
    static zza(com.google.android.gms.games.leaderboard.LeaderboardScore):int {
        // registers=4, insnsUnits=85, instructions=47, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getRank():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getDisplayRank():java.lang.String
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getRawScore():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getDisplayScore():java.lang.String
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getTimestampMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolderDisplayName():java.lang.String
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolderIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolderHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolder():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    static zza(com.google.android.gms.games.leaderboard.LeaderboardScore, java.lang.Object):boolean {
        // registers=7, insnsUnits=178, instructions=92, tries=0
        // type-ref: com.google.android.gms.games.leaderboard.LeaderboardScore
        // type-ref: com.google.android.gms.games.leaderboard.LeaderboardScore
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getRank():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getRank():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getDisplayRank():java.lang.String
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getDisplayRank():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getRawScore():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getRawScore():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getDisplayScore():java.lang.String
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getDisplayScore():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getTimestampMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getTimestampMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolderDisplayName():java.lang.String
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolderDisplayName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolderIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolderIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolderHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolderHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolder():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolder():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreTag():java.lang.String
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreTag():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    static zzb(com.google.android.gms.games.leaderboard.LeaderboardScore):java.lang.String {
        // registers=4, insnsUnits=149, instructions=76, tries=0
        // const-string: "Rank"
        // const-string: "DisplayRank"
        // const-string: "Score"
        // const-string: "DisplayScore"
        // const-string: "Timestamp"
        // const-string: "DisplayName"
        // const-string: "IconImageUri"
        // const-string: "IconImageUrl"
        // const-string: "HiResImageUri"
        // const-string: "HiResImageUrl"
        // const-string: "Player"
        // const-string: "ScoreTag"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getRank():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getDisplayRank():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getRawScore():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getDisplayScore():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getTimestampMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolderDisplayName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolderIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolderIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolderHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolderHiResImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolder():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreHolder():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScore.getScoreTag():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity.zza(com.google.android.gms.games.leaderboard.LeaderboardScore, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final getDisplayRank():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzoa:java.lang.String
    }
    public final getDisplayRank(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzoa:java.lang.String
        // invoke: com.google.android.gms.common.util.DataUtils.copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getDisplayScore():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzob:java.lang.String
    }
    public final getDisplayScore(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzob:java.lang.String
        // invoke: com.google.android.gms.common.util.DataUtils.copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getRank():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zznz:long
    }
    public final getRawScore():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->rawScore:long
    }
    public final getScoreHolder():com.google.android.gms.games.Player {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzog:com.google.android.gms.games.PlayerEntity
    }
    public final getScoreHolderDisplayName():java.lang.String {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzog:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzod:java.lang.String
        // invoke: com.google.android.gms.games.PlayerEntity.getDisplayName():java.lang.String
    }
    public final getScoreHolderDisplayName(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzog:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzod:java.lang.String
        // invoke: com.google.android.gms.common.util.DataUtils.copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void
        // invoke: com.google.android.gms.games.PlayerEntity.getDisplayName(android.database.CharArrayBuffer):void
    }
    public final getScoreHolderHiResImageUri():android.net.Uri {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzog:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzof:android.net.Uri
        // invoke: com.google.android.gms.games.PlayerEntity.getHiResImageUri():android.net.Uri
    }
    public final getScoreHolderHiResImageUrl():java.lang.String {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzog:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzoi:java.lang.String
        // invoke: com.google.android.gms.games.PlayerEntity.getHiResImageUrl():java.lang.String
    }
    public final getScoreHolderIconImageUri():android.net.Uri {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzog:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzoe:android.net.Uri
        // invoke: com.google.android.gms.games.PlayerEntity.getIconImageUri():android.net.Uri
    }
    public final getScoreHolderIconImageUrl():java.lang.String {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzog:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzoh:java.lang.String
        // invoke: com.google.android.gms.games.PlayerEntity.getIconImageUrl():java.lang.String
    }
    public final getScoreTag():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->scoreTag:java.lang.String
    }
    public final getTimestampMillis():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity->zzoc:long
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity.zza(com.google.android.gms.games.leaderboard.LeaderboardScore):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreEntity.zzb(com.google.android.gms.games.leaderboard.LeaderboardScore):java.lang.String
    }
}
