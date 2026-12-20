package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class GameRef extends com.google.android.gms.common.data.DataBufferRef implements com.google.android.gms.games.Game {
    public <init>(com.google.android.gms.common.data.DataHolder, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.data.DataBufferRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final areSnapshotsEnabled():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // const-string: "snapshots_enabled"
        // invoke: com.google.android.gms.games.GameRef.getInteger(java.lang.String):int
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.GameEntity.zza(com.google.android.gms.games.Game, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.GameEntity
        // invoke: com.google.android.gms.games.GameEntity.<init>(com.google.android.gms.games.Game):void
    }
    public final getAchievementTotalCount():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "achievement_total_count"
        // invoke: com.google.android.gms.games.GameRef.getInteger(java.lang.String):int
    }
    public final getApplicationId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "external_game_id"
        // invoke: com.google.android.gms.games.GameRef.getString(java.lang.String):java.lang.String
    }
    public final getDescription():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "game_description"
        // invoke: com.google.android.gms.games.GameRef.getString(java.lang.String):java.lang.String
    }
    public final getDescription(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "game_description"
        // invoke: com.google.android.gms.games.GameRef.copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getDeveloperName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "developer_name"
        // invoke: com.google.android.gms.games.GameRef.getString(java.lang.String):java.lang.String
    }
    public final getDeveloperName(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "developer_name"
        // invoke: com.google.android.gms.games.GameRef.copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getDisplayName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "display_name"
        // invoke: com.google.android.gms.games.GameRef.getString(java.lang.String):java.lang.String
    }
    public final getDisplayName(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "display_name"
        // invoke: com.google.android.gms.games.GameRef.copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getFeaturedImageUri():android.net.Uri {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "featured_image_uri"
        // invoke: com.google.android.gms.games.GameRef.parseUri(java.lang.String):android.net.Uri
    }
    public final getFeaturedImageUrl():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "featured_image_url"
        // invoke: com.google.android.gms.games.GameRef.getString(java.lang.String):java.lang.String
    }
    public final getHiResImageUri():android.net.Uri {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "game_hi_res_image_uri"
        // invoke: com.google.android.gms.games.GameRef.parseUri(java.lang.String):android.net.Uri
    }
    public final getHiResImageUrl():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "game_hi_res_image_url"
        // invoke: com.google.android.gms.games.GameRef.getString(java.lang.String):java.lang.String
    }
    public final getIconImageUri():android.net.Uri {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "game_icon_image_uri"
        // invoke: com.google.android.gms.games.GameRef.parseUri(java.lang.String):android.net.Uri
    }
    public final getIconImageUrl():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "game_icon_image_url"
        // invoke: com.google.android.gms.games.GameRef.getString(java.lang.String):java.lang.String
    }
    public final getLeaderboardCount():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "leaderboard_count"
        // invoke: com.google.android.gms.games.GameRef.getInteger(java.lang.String):int
    }
    public final getPrimaryCategory():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "primary_category"
        // invoke: com.google.android.gms.games.GameRef.getString(java.lang.String):java.lang.String
    }
    public final getSecondaryCategory():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "secondary_category"
        // invoke: com.google.android.gms.games.GameRef.getString(java.lang.String):java.lang.String
    }
    public final getThemeColor():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "theme_color"
        // invoke: com.google.android.gms.games.GameRef.getString(java.lang.String):java.lang.String
    }
    public final hasGamepadSupport():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // const-string: "gamepad_support"
        // invoke: com.google.android.gms.games.GameRef.getInteger(java.lang.String):int
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.GameEntity.zza(com.google.android.gms.games.Game):int
    }
    public final isMuted():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "muted"
        // invoke: com.google.android.gms.games.GameRef.getBoolean(java.lang.String):boolean
    }
    public final isRealTimeMultiplayerEnabled():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // const-string: "real_time_support"
        // invoke: com.google.android.gms.games.GameRef.getInteger(java.lang.String):int
    }
    public final isTurnBasedMultiplayerEnabled():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // const-string: "turn_based_support"
        // invoke: com.google.android.gms.games.GameRef.getInteger(java.lang.String):int
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.GameEntity.zzb(com.google.android.gms.games.Game):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.Game
        // type-ref: com.google.android.gms.games.GameEntity
        // invoke: com.google.android.gms.games.GameRef.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.GameEntity.writeToParcel(android.os.Parcel, int):void
    }
    public final zzb():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "play_enabled_game"
        // invoke: com.google.android.gms.games.GameRef.getBoolean(java.lang.String):boolean
    }
    public final zzc():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "identity_sharing_confirmed"
        // invoke: com.google.android.gms.games.GameRef.getBoolean(java.lang.String):boolean
    }
    public final zzd():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // const-string: "installed"
        // invoke: com.google.android.gms.games.GameRef.getInteger(java.lang.String):int
    }
    public final zze():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "package_name"
        // invoke: com.google.android.gms.games.GameRef.getString(java.lang.String):java.lang.String
    }
}
