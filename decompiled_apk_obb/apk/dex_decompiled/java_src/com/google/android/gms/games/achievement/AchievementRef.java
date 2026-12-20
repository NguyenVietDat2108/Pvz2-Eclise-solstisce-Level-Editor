package com.google.android.gms.games.achievement;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class AchievementRef extends com.google.android.gms.common.data.DataBufferRef implements com.google.android.gms.games.achievement.Achievement {
    <init>(com.google.android.gms.common.data.DataHolder, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.data.DataBufferRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.achievement.AchievementEntity
        // invoke: com.google.android.gms.games.achievement.AchievementEntity.<init>(com.google.android.gms.games.achievement.Achievement):void
    }
    public final getAchievementId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "external_achievement_id"
        // invoke: com.google.android.gms.games.achievement.AchievementRef.getString(java.lang.String):java.lang.String
    }
    public final getApplicationId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "external_game_id"
        // invoke: com.google.android.gms.games.achievement.AchievementRef.getString(java.lang.String):java.lang.String
    }
    public final getCurrentSteps():int {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // const-string: "current_steps"
        // invoke: com.google.android.gms.games.achievement.AchievementRef.getType():int
        // invoke: com.google.android.gms.common.internal.Asserts.checkState(boolean):void
        // invoke: com.google.android.gms.games.achievement.AchievementRef.getInteger(java.lang.String):int
    }
    public final getDescription():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "description"
        // invoke: com.google.android.gms.games.achievement.AchievementRef.getString(java.lang.String):java.lang.String
    }
    public final getDescription(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "description"
        // invoke: com.google.android.gms.games.achievement.AchievementRef.copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getFormattedCurrentSteps():java.lang.String {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // const-string: "formatted_current_steps"
        // invoke: com.google.android.gms.games.achievement.AchievementRef.getType():int
        // invoke: com.google.android.gms.common.internal.Asserts.checkState(boolean):void
        // invoke: com.google.android.gms.games.achievement.AchievementRef.getString(java.lang.String):java.lang.String
    }
    public final getFormattedCurrentSteps(android.database.CharArrayBuffer):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // const-string: "formatted_current_steps"
        // invoke: com.google.android.gms.games.achievement.AchievementRef.getType():int
        // invoke: com.google.android.gms.common.internal.Asserts.checkState(boolean):void
        // invoke: com.google.android.gms.games.achievement.AchievementRef.copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getFormattedTotalSteps():java.lang.String {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // const-string: "formatted_total_steps"
        // invoke: com.google.android.gms.games.achievement.AchievementRef.getType():int
        // invoke: com.google.android.gms.common.internal.Asserts.checkState(boolean):void
        // invoke: com.google.android.gms.games.achievement.AchievementRef.getString(java.lang.String):java.lang.String
    }
    public final getFormattedTotalSteps(android.database.CharArrayBuffer):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // const-string: "formatted_total_steps"
        // invoke: com.google.android.gms.games.achievement.AchievementRef.getType():int
        // invoke: com.google.android.gms.common.internal.Asserts.checkState(boolean):void
        // invoke: com.google.android.gms.games.achievement.AchievementRef.copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getLastUpdatedTimestamp():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "last_updated_timestamp"
        // invoke: com.google.android.gms.games.achievement.AchievementRef.getLong(java.lang.String):long
    }
    public final getName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "name"
        // invoke: com.google.android.gms.games.achievement.AchievementRef.getString(java.lang.String):java.lang.String
    }
    public final getName(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "name"
        // invoke: com.google.android.gms.games.achievement.AchievementRef.copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getPlayer():com.google.android.gms.games.Player {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.achievement.AchievementRef.zzw():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public final getRevealedImageUri():android.net.Uri {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "revealed_icon_image_uri"
        // invoke: com.google.android.gms.games.achievement.AchievementRef.parseUri(java.lang.String):android.net.Uri
    }
    public final getRevealedImageUrl():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "revealed_icon_image_url"
        // invoke: com.google.android.gms.games.achievement.AchievementRef.getString(java.lang.String):java.lang.String
    }
    public final getState():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "state"
        // invoke: com.google.android.gms.games.achievement.AchievementRef.getInteger(java.lang.String):int
    }
    public final getTotalSteps():int {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // const-string: "total_steps"
        // invoke: com.google.android.gms.games.achievement.AchievementRef.getType():int
        // invoke: com.google.android.gms.common.internal.Asserts.checkState(boolean):void
        // invoke: com.google.android.gms.games.achievement.AchievementRef.getInteger(java.lang.String):int
    }
    public final getType():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "type"
        // invoke: com.google.android.gms.games.achievement.AchievementRef.getInteger(java.lang.String):int
    }
    public final getUnlockedImageUri():android.net.Uri {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "unlocked_icon_image_uri"
        // invoke: com.google.android.gms.games.achievement.AchievementRef.parseUri(java.lang.String):android.net.Uri
    }
    public final getUnlockedImageUrl():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "unlocked_icon_image_url"
        // invoke: com.google.android.gms.games.achievement.AchievementRef.getString(java.lang.String):java.lang.String
    }
    public final getXpValue():long {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // const-string: "instance_xp_value"
        // const-string: "definition_xp_value"
        // invoke: com.google.android.gms.games.achievement.AchievementRef.hasColumn(java.lang.String):boolean
        // invoke: com.google.android.gms.games.achievement.AchievementRef.hasNull(java.lang.String):boolean
        // invoke: com.google.android.gms.games.achievement.AchievementRef.getLong(java.lang.String):long
        // invoke: com.google.android.gms.games.achievement.AchievementRef.getLong(java.lang.String):long
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.achievement.AchievementEntity.zza(com.google.android.gms.games.achievement.Achievement):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.achievement.Achievement
        // type-ref: com.google.android.gms.games.achievement.AchievementEntity
        // invoke: com.google.android.gms.games.achievement.AchievementRef.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.achievement.AchievementEntity.writeToParcel(android.os.Parcel, int):void
    }
    public final zzw():com.google.android.gms.games.Player {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // const-string: "external_player_id"
        // type-ref: com.google.android.gms.games.PlayerRef
        // field-ref: com.google.android.gms.games.achievement.AchievementRef->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.games.achievement.AchievementRef->mDataRow:int
        // invoke: com.google.android.gms.games.achievement.AchievementRef.hasNull(java.lang.String):boolean
        // invoke: com.google.android.gms.games.PlayerRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final zzx():float {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // const-string: "rarity_percent"
        // invoke: com.google.android.gms.games.achievement.AchievementRef.hasColumn(java.lang.String):boolean
        // invoke: com.google.android.gms.games.achievement.AchievementRef.hasNull(java.lang.String):boolean
        // invoke: com.google.android.gms.games.achievement.AchievementRef.getFloat(java.lang.String):float
    }
}
