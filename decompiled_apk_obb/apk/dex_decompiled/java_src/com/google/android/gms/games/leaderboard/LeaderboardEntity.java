package com.google.android.gms.games.leaderboard;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class LeaderboardEntity implements com.google.android.gms.games.leaderboard.Leaderboard {
    private final java.lang.String zzac;
    private final java.lang.String zzn;
    private final com.google.android.gms.games.Game zznu;
    private final java.lang.String zznv;
    private final int zznw;
    private final java.util.ArrayList zznx;
    private final android.net.Uri zzr;

    public <init>(com.google.android.gms.games.leaderboard.Leaderboard):void {
        // registers=6, insnsUnits=88, instructions=45, tries=0
        // type-ref: com.google.android.gms.games.GameEntity
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.games.leaderboard.LeaderboardVariant
        // type-ref: com.google.android.gms.games.leaderboard.LeaderboardVariantEntity
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardEntity->zznv:java.lang.String
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardEntity->zzn:java.lang.String
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardEntity->zzr:android.net.Uri
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardEntity->zzac:java.lang.String
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardEntity->zznw:int
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardEntity->zznu:com.google.android.gms.games.Game
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardEntity->zznx:java.util.ArrayList
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardEntity->zznx:java.util.ArrayList
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getLeaderboardId():java.lang.String
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getScoreOrder():int
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.games.GameEntity.<init>(com.google.android.gms.games.Game):void
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getVariants():java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardVariant.freeze():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    static zza(com.google.android.gms.games.leaderboard.Leaderboard):int {
        // registers=4, insnsUnits=47, instructions=27, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getLeaderboardId():java.lang.String
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getScoreOrder():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getVariants():java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    static zza(com.google.android.gms.games.leaderboard.Leaderboard, java.lang.Object):boolean {
        // registers=6, insnsUnits=92, instructions=49, tries=0
        // type-ref: com.google.android.gms.games.leaderboard.Leaderboard
        // type-ref: com.google.android.gms.games.leaderboard.Leaderboard
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getLeaderboardId():java.lang.String
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getLeaderboardId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getScoreOrder():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getScoreOrder():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getVariants():java.util.ArrayList
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getVariants():java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    static zzb(com.google.android.gms.games.leaderboard.Leaderboard):java.lang.String {
        // registers=4, insnsUnits=73, instructions=37, tries=0
        // const-string: "LeaderboardId"
        // const-string: "DisplayName"
        // const-string: "IconImageUri"
        // const-string: "IconImageUrl"
        // const-string: "ScoreOrder"
        // const-string: "Variants"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getLeaderboardId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getScoreOrder():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.getVariants():java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardEntity.zza(com.google.android.gms.games.leaderboard.Leaderboard, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final getDisplayName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardEntity->zzn:java.lang.String
    }
    public final getDisplayName(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardEntity->zzn:java.lang.String
        // invoke: com.google.android.gms.common.util.DataUtils.copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getGame():com.google.android.gms.games.Game {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardEntity->zznu:com.google.android.gms.games.Game
    }
    public final getIconImageUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardEntity->zzr:android.net.Uri
    }
    public final getIconImageUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardEntity->zzac:java.lang.String
    }
    public final getLeaderboardId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardEntity->zznv:java.lang.String
    }
    public final getScoreOrder():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardEntity->zznw:int
    }
    public final getVariants():java.util.ArrayList {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardEntity->zznx:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardEntity.zza(com.google.android.gms.games.leaderboard.Leaderboard):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardEntity.zzb(com.google.android.gms.games.leaderboard.Leaderboard):java.lang.String
    }
}
