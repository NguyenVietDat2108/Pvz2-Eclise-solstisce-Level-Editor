package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class PlayerEntity extends com.google.android.gms.games.internal.GamesDowngradeableSafeParcel implements com.google.android.gms.games.Player {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String name;
    private final java.lang.String zzac;
    private final java.lang.String zzad;
    private java.lang.String zzbz;
    private final long zzca;
    private final int zzcb;
    private final long zzcc;
    private final java.lang.String zzcd;
    private final com.google.android.gms.games.internal.player.MostRecentGameInfoEntity zzce;
    private final com.google.android.gms.games.PlayerLevelInfo zzcf;
    private final boolean zzcg;
    private final boolean zzch;
    private final java.lang.String zzci;
    private final android.net.Uri zzcj;
    private final java.lang.String zzck;
    private final android.net.Uri zzcl;
    private final java.lang.String zzcm;
    private final int zzcn;
    private final long zzco;
    private final boolean zzcp;
    private final long zzcq;
    private java.lang.String zzn;
    private final android.net.Uri zzr;
    private final android.net.Uri zzs;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.PlayerEntity$zza
        // field-ref: com.google.android.gms.games.PlayerEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.PlayerEntity$zza.<init>():void
    }
    public <init>(com.google.android.gms.games.Player):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.PlayerEntity.<init>(com.google.android.gms.games.Player, boolean):void
    }
    private <init>(com.google.android.gms.games.Player, boolean):void {
        // registers=7, insnsUnits=180, instructions=91, tries=0
        // type-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity
        // field-ref: com.google.android.gms.games.PlayerEntity->zzbz:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->zzn:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->zzr:android.net.Uri
        // field-ref: com.google.android.gms.games.PlayerEntity->zzac:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->zzs:android.net.Uri
        // field-ref: com.google.android.gms.games.PlayerEntity->zzad:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->zzca:long
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcb:int
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcc:long
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcd:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcg:boolean
        // field-ref: com.google.android.gms.games.PlayerEntity->zzce:com.google.android.gms.games.internal.player.MostRecentGameInfoEntity
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcf:com.google.android.gms.games.PlayerLevelInfo
        // field-ref: com.google.android.gms.games.PlayerEntity->zzch:boolean
        // field-ref: com.google.android.gms.games.PlayerEntity->zzci:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->name:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcj:android.net.Uri
        // field-ref: com.google.android.gms.games.PlayerEntity->zzck:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcl:android.net.Uri
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcm:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcn:int
        // field-ref: com.google.android.gms.games.PlayerEntity->zzco:long
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcp:boolean
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcq:long
        // field-ref: com.google.android.gms.games.PlayerEntity->zzbz:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->zzn:java.lang.String
        // invoke: com.google.android.gms.games.internal.GamesDowngradeableSafeParcel.<init>():void
        // invoke: com.google.android.gms.games.Player.getPlayerId():java.lang.String
        // invoke: com.google.android.gms.games.Player.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.games.Player.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.Player.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.games.Player.getHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.Player.getHiResImageUrl():java.lang.String
        // invoke: com.google.android.gms.games.Player.getRetrievedTimestamp():long
        // invoke: com.google.android.gms.games.Player.zzj():int
        // invoke: com.google.android.gms.games.Player.getLastPlayedWithTimestamp():long
        // invoke: com.google.android.gms.games.Player.getTitle():java.lang.String
        // invoke: com.google.android.gms.games.Player.zzk():boolean
        // invoke: com.google.android.gms.games.Player.zzl():com.google.android.gms.games.internal.player.zza
        // invoke: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity.<init>(com.google.android.gms.games.internal.player.zza):void
        // invoke: com.google.android.gms.games.Player.getLevelInfo():com.google.android.gms.games.PlayerLevelInfo
        // invoke: com.google.android.gms.games.Player.zzi():boolean
        // invoke: com.google.android.gms.games.Player.zzh():java.lang.String
        // invoke: com.google.android.gms.games.Player.getName():java.lang.String
        // invoke: com.google.android.gms.games.Player.getBannerImageLandscapeUri():android.net.Uri
        // invoke: com.google.android.gms.games.Player.getBannerImageLandscapeUrl():java.lang.String
        // invoke: com.google.android.gms.games.Player.getBannerImagePortraitUri():android.net.Uri
        // invoke: com.google.android.gms.games.Player.getBannerImagePortraitUrl():java.lang.String
        // invoke: com.google.android.gms.games.Player.zzm():int
        // invoke: com.google.android.gms.games.Player.zzn():long
        // invoke: com.google.android.gms.games.Player.isMuted():boolean
        // invoke: com.google.android.gms.games.Player.zzo():long
        // invoke: com.google.android.gms.common.internal.Asserts.checkNotNull(java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Asserts.checkNotNull(java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Asserts.checkState(boolean):void
    }
    <init>(java.lang.String, java.lang.String, android.net.Uri, android.net.Uri, long, int, long, java.lang.String, java.lang.String, java.lang.String, com.google.android.gms.games.internal.player.MostRecentGameInfoEntity, com.google.android.gms.games.PlayerLevelInfo, boolean, boolean, java.lang.String, java.lang.String, android.net.Uri, java.lang.String, android.net.Uri, java.lang.String, int, long, boolean, long):void {
        // registers=32, insnsUnits=91, instructions=51, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzbz:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->zzn:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->zzr:android.net.Uri
        // field-ref: com.google.android.gms.games.PlayerEntity->zzac:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->zzs:android.net.Uri
        // field-ref: com.google.android.gms.games.PlayerEntity->zzad:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->zzca:long
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcb:int
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcc:long
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcd:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcg:boolean
        // field-ref: com.google.android.gms.games.PlayerEntity->zzce:com.google.android.gms.games.internal.player.MostRecentGameInfoEntity
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcf:com.google.android.gms.games.PlayerLevelInfo
        // field-ref: com.google.android.gms.games.PlayerEntity->zzch:boolean
        // field-ref: com.google.android.gms.games.PlayerEntity->zzci:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->name:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcj:android.net.Uri
        // field-ref: com.google.android.gms.games.PlayerEntity->zzck:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcl:android.net.Uri
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcm:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcn:int
        // field-ref: com.google.android.gms.games.PlayerEntity->zzco:long
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcp:boolean
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcq:long
        // invoke: com.google.android.gms.games.internal.GamesDowngradeableSafeParcel.<init>():void
    }
    static zza(com.google.android.gms.games.Player):int {
        // registers=4, insnsUnits=153, instructions=81, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.Player.getPlayerId():java.lang.String
        // invoke: com.google.android.gms.games.Player.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.games.Player.zzi():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Player.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.Player.getHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.Player.getRetrievedTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.Player.getTitle():java.lang.String
        // invoke: com.google.android.gms.games.Player.getLevelInfo():com.google.android.gms.games.PlayerLevelInfo
        // invoke: com.google.android.gms.games.Player.zzh():java.lang.String
        // invoke: com.google.android.gms.games.Player.getName():java.lang.String
        // invoke: com.google.android.gms.games.Player.getBannerImageLandscapeUri():android.net.Uri
        // invoke: com.google.android.gms.games.Player.getBannerImagePortraitUri():android.net.Uri
        // invoke: com.google.android.gms.games.Player.zzm():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.Player.zzn():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.Player.isMuted():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Player.zzo():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    static zza(com.google.android.gms.games.Player, java.lang.Object):boolean {
        // registers=7, insnsUnits=286, instructions=146, tries=0
        // type-ref: com.google.android.gms.games.Player
        // type-ref: com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.Player.getPlayerId():java.lang.String
        // invoke: com.google.android.gms.games.Player.getPlayerId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Player.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.games.Player.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Player.zzi():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Player.zzi():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Player.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.Player.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Player.getHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.Player.getHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Player.getRetrievedTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.Player.getRetrievedTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Player.getTitle():java.lang.String
        // invoke: com.google.android.gms.games.Player.getTitle():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Player.getLevelInfo():com.google.android.gms.games.PlayerLevelInfo
        // invoke: com.google.android.gms.games.Player.getLevelInfo():com.google.android.gms.games.PlayerLevelInfo
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Player.zzh():java.lang.String
        // invoke: com.google.android.gms.games.Player.zzh():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Player.getName():java.lang.String
        // invoke: com.google.android.gms.games.Player.getName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Player.getBannerImageLandscapeUri():android.net.Uri
        // invoke: com.google.android.gms.games.Player.getBannerImageLandscapeUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Player.getBannerImagePortraitUri():android.net.Uri
        // invoke: com.google.android.gms.games.Player.getBannerImagePortraitUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Player.zzm():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.Player.zzm():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Player.zzn():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.Player.zzn():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Player.isMuted():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Player.isMuted():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Player.zzo():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.Player.zzo():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    static zza(java.lang.Integer):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.PlayerEntity.zzb(java.lang.Integer):boolean
    }
    static zza(java.lang.String):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.PlayerEntity.canUnparcelSafely(java.lang.String):boolean
    }
    static zzb(com.google.android.gms.games.Player):java.lang.String {
        // registers=4, insnsUnits=233, instructions=117, tries=0
        // const-string: "PlayerId"
        // const-string: "DisplayName"
        // const-string: "HasDebugAccess"
        // const-string: "IconImageUri"
        // const-string: "IconImageUrl"
        // const-string: "HiResImageUri"
        // const-string: "HiResImageUrl"
        // const-string: "RetrievedTimestamp"
        // const-string: "Title"
        // const-string: "LevelInfo"
        // const-string: "GamerTag"
        // const-string: "Name"
        // const-string: "BannerImageLandscapeUri"
        // const-string: "BannerImageLandscapeUrl"
        // const-string: "BannerImagePortraitUri"
        // const-string: "BannerImagePortraitUrl"
        // const-string: "GamerFriendStatus"
        // const-string: "GamerFriendUpdateTimestamp"
        // const-string: "IsMuted"
        // const-string: "totalUnlockedAchievement"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Player.getPlayerId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Player.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Player.zzi():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Player.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Player.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Player.getHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Player.getHiResImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Player.getRetrievedTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Player.getTitle():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Player.getLevelInfo():com.google.android.gms.games.PlayerLevelInfo
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Player.zzh():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Player.getName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Player.getBannerImageLandscapeUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Player.getBannerImageLandscapeUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Player.getBannerImagePortraitUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Player.getBannerImagePortraitUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Player.zzm():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Player.zzn():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Player.isMuted():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.Player.zzo():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    static zzf():java.lang.Integer {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.PlayerEntity.getUnparcelClientVersion():java.lang.Integer
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.PlayerEntity.zza(com.google.android.gms.games.Player, java.lang.Object):boolean
    }
    public final freeze():com.google.android.gms.games.Player {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.PlayerEntity.freeze():com.google.android.gms.games.Player
    }
    public final getBannerImageLandscapeUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcj:android.net.Uri
    }
    public final getBannerImageLandscapeUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzck:java.lang.String
    }
    public final getBannerImagePortraitUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcl:android.net.Uri
    }
    public final getBannerImagePortraitUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcm:java.lang.String
    }
    public final getDisplayName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzn:java.lang.String
    }
    public final getDisplayName(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzn:java.lang.String
        // invoke: com.google.android.gms.common.util.DataUtils.copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getHiResImageUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzs:android.net.Uri
    }
    public final getHiResImageUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzad:java.lang.String
    }
    public final getIconImageUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzr:android.net.Uri
    }
    public final getIconImageUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzac:java.lang.String
    }
    public final getLastPlayedWithTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcc:long
    }
    public final getLevelInfo():com.google.android.gms.games.PlayerLevelInfo {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcf:com.google.android.gms.games.PlayerLevelInfo
    }
    public final getName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->name:java.lang.String
    }
    public final getPlayerId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzbz:java.lang.String
    }
    public final getRetrievedTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzca:long
    }
    public final getTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcd:java.lang.String
    }
    public final getTitle(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcd:java.lang.String
        // invoke: com.google.android.gms.common.util.DataUtils.copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final hasHiResImage():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.android.gms.games.PlayerEntity.getHiResImageUri():android.net.Uri
    }
    public final hasIconImage():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.android.gms.games.PlayerEntity.getIconImageUri():android.net.Uri
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.PlayerEntity.zza(com.google.android.gms.games.Player):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final isMuted():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcp:boolean
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.PlayerEntity.zzb(com.google.android.gms.games.Player):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=9, insnsUnits=246, instructions=115, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcb:int
        // field-ref: com.google.android.gms.games.PlayerEntity->zzce:com.google.android.gms.games.internal.player.MostRecentGameInfoEntity
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcg:boolean
        // field-ref: com.google.android.gms.games.PlayerEntity->zzch:boolean
        // field-ref: com.google.android.gms.games.PlayerEntity->zzci:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->name:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcn:int
        // field-ref: com.google.android.gms.games.PlayerEntity->zzco:long
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcp:boolean
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcq:long
        // field-ref: com.google.android.gms.games.PlayerEntity->zzbz:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->zzn:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerEntity->zzr:android.net.Uri
        // field-ref: com.google.android.gms.games.PlayerEntity->zzs:android.net.Uri
        // field-ref: com.google.android.gms.games.PlayerEntity->zzca:long
        // invoke: com.google.android.gms.games.PlayerEntity.shouldDowngrade():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.PlayerEntity.getPlayerId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.PlayerEntity.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.PlayerEntity.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.PlayerEntity.getHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.PlayerEntity.getRetrievedTimestamp():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.PlayerEntity.getLastPlayedWithTimestamp():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.games.PlayerEntity.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.PlayerEntity.getHiResImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.PlayerEntity.getTitle():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.PlayerEntity.getLevelInfo():com.google.android.gms.games.PlayerLevelInfo
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.PlayerEntity.getBannerImageLandscapeUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.PlayerEntity.getBannerImageLandscapeUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.PlayerEntity.getBannerImagePortraitUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.PlayerEntity.getBannerImagePortraitUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeLong(long):void
    }
    public final zzh():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzci:java.lang.String
    }
    public final zzi():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzch:boolean
    }
    public final zzj():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcb:int
    }
    public final zzk():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcg:boolean
    }
    public final zzl():com.google.android.gms.games.internal.player.zza {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzce:com.google.android.gms.games.internal.player.MostRecentGameInfoEntity
    }
    public final zzm():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcn:int
    }
    public final zzn():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzco:long
    }
    public final zzo():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerEntity->zzcq:long
    }
}
