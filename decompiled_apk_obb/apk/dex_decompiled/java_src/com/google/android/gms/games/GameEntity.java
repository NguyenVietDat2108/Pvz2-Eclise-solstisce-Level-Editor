package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class GameEntity extends com.google.android.gms.games.internal.GamesDowngradeableSafeParcel implements com.google.android.gms.games.Game {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String description;
    private final boolean zzaa;
    private final boolean zzab;
    private final java.lang.String zzac;
    private final java.lang.String zzad;
    private final java.lang.String zzae;
    private final boolean zzaf;
    private final boolean zzag;
    private final boolean zzah;
    private final java.lang.String zzai;
    private final boolean zzaj;
    private final java.lang.String zzm;
    private final java.lang.String zzn;
    private final java.lang.String zzo;
    private final java.lang.String zzp;
    private final java.lang.String zzq;
    private final android.net.Uri zzr;
    private final android.net.Uri zzs;
    private final android.net.Uri zzt;
    private final boolean zzu;
    private final boolean zzv;
    private final java.lang.String zzw;
    private final int zzx;
    private final int zzy;
    private final int zzz;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.GameEntity$zza
        // field-ref: com.google.android.gms.games.GameEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.GameEntity$zza.<init>():void
    }
    public <init>(com.google.android.gms.games.Game):void {
        // registers=3, insnsUnits=151, instructions=76, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzm:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzo:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzp:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzq:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzn:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzr:android.net.Uri
        // field-ref: com.google.android.gms.games.GameEntity->zzac:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzs:android.net.Uri
        // field-ref: com.google.android.gms.games.GameEntity->zzad:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzt:android.net.Uri
        // field-ref: com.google.android.gms.games.GameEntity->zzae:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzu:boolean
        // field-ref: com.google.android.gms.games.GameEntity->zzv:boolean
        // field-ref: com.google.android.gms.games.GameEntity->zzw:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzx:int
        // field-ref: com.google.android.gms.games.GameEntity->zzy:int
        // field-ref: com.google.android.gms.games.GameEntity->zzz:int
        // field-ref: com.google.android.gms.games.GameEntity->zzaa:boolean
        // field-ref: com.google.android.gms.games.GameEntity->zzab:boolean
        // field-ref: com.google.android.gms.games.GameEntity->zzaf:boolean
        // field-ref: com.google.android.gms.games.GameEntity->zzag:boolean
        // field-ref: com.google.android.gms.games.GameEntity->zzah:boolean
        // field-ref: com.google.android.gms.games.GameEntity->zzai:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzaj:boolean
        // invoke: com.google.android.gms.games.internal.GamesDowngradeableSafeParcel.<init>():void
        // invoke: com.google.android.gms.games.Game.getApplicationId():java.lang.String
        // invoke: com.google.android.gms.games.Game.getPrimaryCategory():java.lang.String
        // invoke: com.google.android.gms.games.Game.getSecondaryCategory():java.lang.String
        // invoke: com.google.android.gms.games.Game.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.Game.getDeveloperName():java.lang.String
        // invoke: com.google.android.gms.games.Game.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.games.Game.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.Game.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.games.Game.getHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.Game.getHiResImageUrl():java.lang.String
        // invoke: com.google.android.gms.games.Game.getFeaturedImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.Game.getFeaturedImageUrl():java.lang.String
        // invoke: com.google.android.gms.games.Game.zzb():boolean
        // invoke: com.google.android.gms.games.Game.zzd():boolean
        // invoke: com.google.android.gms.games.Game.zze():java.lang.String
        // invoke: com.google.android.gms.games.Game.getAchievementTotalCount():int
        // invoke: com.google.android.gms.games.Game.getLeaderboardCount():int
        // invoke: com.google.android.gms.games.Game.isRealTimeMultiplayerEnabled():boolean
        // invoke: com.google.android.gms.games.Game.isTurnBasedMultiplayerEnabled():boolean
        // invoke: com.google.android.gms.games.Game.isMuted():boolean
        // invoke: com.google.android.gms.games.Game.zzc():boolean
        // invoke: com.google.android.gms.games.Game.areSnapshotsEnabled():boolean
        // invoke: com.google.android.gms.games.Game.getThemeColor():java.lang.String
        // invoke: com.google.android.gms.games.Game.hasGamepadSupport():boolean
    }
    <init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, android.net.Uri, android.net.Uri, android.net.Uri, boolean, boolean, java.lang.String, int, int, int, boolean, boolean, java.lang.String, java.lang.String, java.lang.String, boolean, boolean, boolean, java.lang.String, boolean):void {
        // registers=28, insnsUnits=92, instructions=53, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzm:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzn:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzo:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzp:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzq:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzr:android.net.Uri
        // field-ref: com.google.android.gms.games.GameEntity->zzac:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzs:android.net.Uri
        // field-ref: com.google.android.gms.games.GameEntity->zzad:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzt:android.net.Uri
        // field-ref: com.google.android.gms.games.GameEntity->zzae:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzu:boolean
        // field-ref: com.google.android.gms.games.GameEntity->zzv:boolean
        // field-ref: com.google.android.gms.games.GameEntity->zzw:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzx:int
        // field-ref: com.google.android.gms.games.GameEntity->zzy:int
        // field-ref: com.google.android.gms.games.GameEntity->zzz:int
        // field-ref: com.google.android.gms.games.GameEntity->zzaa:boolean
        // field-ref: com.google.android.gms.games.GameEntity->zzab:boolean
        // field-ref: com.google.android.gms.games.GameEntity->zzaf:boolean
        // field-ref: com.google.android.gms.games.GameEntity->zzag:boolean
        // field-ref: com.google.android.gms.games.GameEntity->zzah:boolean
        // field-ref: com.google.android.gms.games.GameEntity->zzai:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzaj:boolean
        // invoke: com.google.android.gms.games.internal.GamesDowngradeableSafeParcel.<init>():void
    }
    static zza(com.google.android.gms.games.Game):int {
        // registers=4, insnsUnits=209, instructions=109, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.Game.getApplicationId():java.lang.String
        // invoke: com.google.android.gms.games.Game.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.games.Game.getPrimaryCategory():java.lang.String
        // invoke: com.google.android.gms.games.Game.getSecondaryCategory():java.lang.String
        // invoke: com.google.android.gms.games.Game.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.Game.getDeveloperName():java.lang.String
        // invoke: com.google.android.gms.games.Game.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.Game.getHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.Game.getFeaturedImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.Game.zzb():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Game.zzd():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Game.zze():java.lang.String
        // invoke: com.google.android.gms.games.Game.getAchievementTotalCount():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.Game.getLeaderboardCount():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.Game.isRealTimeMultiplayerEnabled():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Game.isTurnBasedMultiplayerEnabled():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Game.isMuted():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Game.zzc():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Game.areSnapshotsEnabled():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Game.getThemeColor():java.lang.String
        // invoke: com.google.android.gms.games.Game.hasGamepadSupport():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    static zza(com.google.android.gms.games.Game, java.lang.Object):boolean {
        // registers=6, insnsUnits=388, instructions=197, tries=0
        // type-ref: com.google.android.gms.games.Game
        // type-ref: com.google.android.gms.games.Game
        // invoke: com.google.android.gms.games.Game.getApplicationId():java.lang.String
        // invoke: com.google.android.gms.games.Game.getApplicationId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Game.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.games.Game.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Game.getPrimaryCategory():java.lang.String
        // invoke: com.google.android.gms.games.Game.getPrimaryCategory():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Game.getSecondaryCategory():java.lang.String
        // invoke: com.google.android.gms.games.Game.getSecondaryCategory():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Game.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.Game.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Game.getDeveloperName():java.lang.String
        // invoke: com.google.android.gms.games.Game.getDeveloperName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Game.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.Game.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Game.getHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.Game.getHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Game.getFeaturedImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.Game.getFeaturedImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Game.zzb():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Game.zzb():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Game.zzd():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Game.zzd():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Game.zze():java.lang.String
        // invoke: com.google.android.gms.games.Game.zze():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Game.getAchievementTotalCount():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.Game.getAchievementTotalCount():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Game.getLeaderboardCount():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.Game.getLeaderboardCount():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Game.isRealTimeMultiplayerEnabled():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Game.isRealTimeMultiplayerEnabled():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Game.isTurnBasedMultiplayerEnabled():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Game.isTurnBasedMultiplayerEnabled():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Game.isMuted():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Game.isMuted():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Game.zzc():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Game.zzc():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Game.areSnapshotsEnabled():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Game.areSnapshotsEnabled():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Game.getThemeColor():java.lang.String
        // invoke: com.google.android.gms.games.Game.getThemeColor():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Game.hasGamepadSupport():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Game.hasGamepadSupport():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    static zza(java.lang.Integer):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.GameEntity.zzb(java.lang.Integer):boolean
    }
    static zza(java.lang.String):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.GameEntity.canUnparcelSafely(java.lang.String):boolean
    }
    static zzb(com.google.android.gms.games.Game):java.lang.String {
        // registers=4, insnsUnits=261, instructions=131, tries=0
        // const-string: "ApplicationId"
        // const-string: "DisplayName"
        // const-string: "PrimaryCategory"
        // const-string: "SecondaryCategory"
        // const-string: "Description"
        // const-string: "DeveloperName"
        // const-string: "IconImageUri"
        // const-string: "IconImageUrl"
        // const-string: "HiResImageUri"
        // const-string: "HiResImageUrl"
        // const-string: "FeaturedImageUri"
        // const-string: "FeaturedImageUrl"
        // const-string: "PlayEnabledGame"
        // const-string: "InstanceInstalled"
        // const-string: "InstancePackageName"
        // const-string: "AchievementTotalCount"
        // const-string: "LeaderboardCount"
        // const-string: "RealTimeMultiplayerEnabled"
        // const-string: "TurnBasedMultiplayerEnabled"
        // const-string: "AreSnapshotsEnabled"
        // const-string: "ThemeColor"
        // const-string: "HasGamepadSupport"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Game.getApplicationId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Game.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Game.getPrimaryCategory():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Game.getSecondaryCategory():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Game.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Game.getDeveloperName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Game.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Game.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Game.getHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Game.getHiResImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Game.getFeaturedImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Game.getFeaturedImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Game.zzb():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Game.zzd():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Game.zze():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Game.getAchievementTotalCount():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Game.getLeaderboardCount():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Game.isRealTimeMultiplayerEnabled():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Game.isTurnBasedMultiplayerEnabled():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Game.areSnapshotsEnabled():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Game.getThemeColor():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Game.hasGamepadSupport():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    static zzf():java.lang.Integer {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.GameEntity.getUnparcelClientVersion():java.lang.Integer
    }
    public final areSnapshotsEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzah:boolean
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.GameEntity.zza(com.google.android.gms.games.Game, java.lang.Object):boolean
    }
    public final freeze():com.google.android.gms.games.Game {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.GameEntity.freeze():com.google.android.gms.games.Game
    }
    public final getAchievementTotalCount():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzy:int
    }
    public final getApplicationId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzm:java.lang.String
    }
    public final getDescription():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->description:java.lang.String
    }
    public final getDescription(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->description:java.lang.String
        // invoke: com.google.android.gms.common.util.DataUtils.copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getDeveloperName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzq:java.lang.String
    }
    public final getDeveloperName(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzq:java.lang.String
        // invoke: com.google.android.gms.common.util.DataUtils.copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getDisplayName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzn:java.lang.String
    }
    public final getDisplayName(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzn:java.lang.String
        // invoke: com.google.android.gms.common.util.DataUtils.copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getFeaturedImageUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzt:android.net.Uri
    }
    public final getFeaturedImageUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzae:java.lang.String
    }
    public final getHiResImageUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzs:android.net.Uri
    }
    public final getHiResImageUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzad:java.lang.String
    }
    public final getIconImageUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzr:android.net.Uri
    }
    public final getIconImageUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzac:java.lang.String
    }
    public final getLeaderboardCount():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzz:int
    }
    public final getPrimaryCategory():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzo:java.lang.String
    }
    public final getSecondaryCategory():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzp:java.lang.String
    }
    public final getThemeColor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzai:java.lang.String
    }
    public final hasGamepadSupport():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzaj:boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.GameEntity.zza(com.google.android.gms.games.Game):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final isMuted():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzaf:boolean
    }
    public final isRealTimeMultiplayerEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzaa:boolean
    }
    public final isTurnBasedMultiplayerEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzab:boolean
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.GameEntity.zzb(com.google.android.gms.games.Game):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=321, instructions=148, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzu:boolean
        // field-ref: com.google.android.gms.games.GameEntity->zzv:boolean
        // field-ref: com.google.android.gms.games.GameEntity->zzw:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzx:int
        // field-ref: com.google.android.gms.games.GameEntity->zzaf:boolean
        // field-ref: com.google.android.gms.games.GameEntity->zzag:boolean
        // field-ref: com.google.android.gms.games.GameEntity->zzm:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzn:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzo:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzp:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzq:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzr:android.net.Uri
        // field-ref: com.google.android.gms.games.GameEntity->zzs:android.net.Uri
        // field-ref: com.google.android.gms.games.GameEntity->zzt:android.net.Uri
        // field-ref: com.google.android.gms.games.GameEntity->zzu:boolean
        // field-ref: com.google.android.gms.games.GameEntity->zzv:boolean
        // field-ref: com.google.android.gms.games.GameEntity->zzw:java.lang.String
        // field-ref: com.google.android.gms.games.GameEntity->zzx:int
        // field-ref: com.google.android.gms.games.GameEntity->zzy:int
        // field-ref: com.google.android.gms.games.GameEntity->zzz:int
        // invoke: com.google.android.gms.games.GameEntity.shouldDowngrade():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.GameEntity.getApplicationId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.GameEntity.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.GameEntity.getPrimaryCategory():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.GameEntity.getSecondaryCategory():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.GameEntity.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.GameEntity.getDeveloperName():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.GameEntity.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.GameEntity.getHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.GameEntity.getFeaturedImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.GameEntity.getAchievementTotalCount():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.GameEntity.getLeaderboardCount():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.GameEntity.isRealTimeMultiplayerEnabled():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.games.GameEntity.isTurnBasedMultiplayerEnabled():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.games.GameEntity.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.GameEntity.getHiResImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.GameEntity.getFeaturedImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.games.GameEntity.areSnapshotsEnabled():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.games.GameEntity.getThemeColor():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.GameEntity.hasGamepadSupport():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
    public final zzb():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzu:boolean
    }
    public final zzc():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzag:boolean
    }
    public final zzd():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzv:boolean
    }
    public final zze():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.GameEntity->zzw:java.lang.String
    }
}
