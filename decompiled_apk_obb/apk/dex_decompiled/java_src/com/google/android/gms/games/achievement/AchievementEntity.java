package com.google.android.gms.games.achievement;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class AchievementEntity extends com.google.android.gms.games.internal.zze implements com.google.android.gms.games.achievement.Achievement {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String description;
    private final java.lang.String name;
    private final int state;
    private final int type;
    private final java.lang.String zzfc;
    private final android.net.Uri zzfd;
    private final java.lang.String zzfe;
    private final android.net.Uri zzff;
    private final java.lang.String zzfg;
    private final int zzfh;
    private final java.lang.String zzfi;
    private final com.google.android.gms.games.PlayerEntity zzfj;
    private final int zzfk;
    private final java.lang.String zzfl;
    private final long zzfm;
    private final long zzfn;
    private final float zzfo;
    private final java.lang.String zzm;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.achievement.zza
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.achievement.zza.<init>():void
    }
    public <init>(com.google.android.gms.games.achievement.Achievement):void {
        // registers=8, insnsUnits=151, instructions=77, tries=0
        // type-ref: com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfc:java.lang.String
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->type:int
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->name:java.lang.String
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfd:android.net.Uri
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfe:java.lang.String
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzff:android.net.Uri
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfg:java.lang.String
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfj:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfj:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->state:int
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfm:long
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfn:long
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfo:float
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzm:java.lang.String
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfh:int
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfi:java.lang.String
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfk:int
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfl:java.lang.String
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfh:int
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfi:java.lang.String
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfk:int
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfl:java.lang.String
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
        // invoke: com.google.android.gms.games.achievement.Achievement.getAchievementId():java.lang.String
        // invoke: com.google.android.gms.games.achievement.Achievement.getType():int
        // invoke: com.google.android.gms.games.achievement.Achievement.getName():java.lang.String
        // invoke: com.google.android.gms.games.achievement.Achievement.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.achievement.Achievement.getUnlockedImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.achievement.Achievement.getUnlockedImageUrl():java.lang.String
        // invoke: com.google.android.gms.games.achievement.Achievement.getRevealedImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.achievement.Achievement.getRevealedImageUrl():java.lang.String
        // invoke: com.google.android.gms.games.achievement.Achievement.zzw():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.achievement.Achievement.zzw():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.Player.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.achievement.Achievement.getState():int
        // invoke: com.google.android.gms.games.achievement.Achievement.getLastUpdatedTimestamp():long
        // invoke: com.google.android.gms.games.achievement.Achievement.getXpValue():long
        // invoke: com.google.android.gms.games.achievement.Achievement.zzx():float
        // invoke: com.google.android.gms.games.achievement.Achievement.getApplicationId():java.lang.String
        // invoke: com.google.android.gms.games.achievement.Achievement.getType():int
        // invoke: com.google.android.gms.games.achievement.Achievement.getTotalSteps():int
        // invoke: com.google.android.gms.games.achievement.Achievement.getFormattedTotalSteps():java.lang.String
        // invoke: com.google.android.gms.games.achievement.Achievement.getCurrentSteps():int
        // invoke: com.google.android.gms.games.achievement.Achievement.getFormattedCurrentSteps():java.lang.String
        // invoke: com.google.android.gms.common.internal.Asserts.checkNotNull(java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Asserts.checkNotNull(java.lang.Object):void
    }
    <init>(java.lang.String, int, java.lang.String, java.lang.String, android.net.Uri, java.lang.String, android.net.Uri, java.lang.String, int, java.lang.String, com.google.android.gms.games.PlayerEntity, int, int, java.lang.String, long, long, float, java.lang.String):void {
        // registers=24, insnsUnits=65, instructions=39, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfc:java.lang.String
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->type:int
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->name:java.lang.String
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfd:android.net.Uri
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfe:java.lang.String
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzff:android.net.Uri
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfg:java.lang.String
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfh:int
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfi:java.lang.String
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfj:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->state:int
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfk:int
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfl:java.lang.String
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfm:long
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfn:long
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfo:float
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzm:java.lang.String
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
    }
    static zza(com.google.android.gms.games.achievement.Achievement):java.lang.String {
        // registers=4, insnsUnits=134, instructions=67, tries=0
        // const-string: "Id"
        // const-string: "Game Id"
        // const-string: "Type"
        // const-string: "Name"
        // const-string: "Description"
        // const-string: "Player"
        // const-string: "State"
        // const-string: "Rarity Percent"
        // const-string: "CurrentSteps"
        // const-string: "TotalSteps"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.achievement.Achievement.getAchievementId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.achievement.Achievement.getApplicationId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.achievement.Achievement.getType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.achievement.Achievement.getName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.achievement.Achievement.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.achievement.Achievement.zzw():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.achievement.Achievement.getState():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.achievement.Achievement.zzx():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.achievement.Achievement.getType():int
        // invoke: com.google.android.gms.games.achievement.Achievement.getCurrentSteps():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.achievement.Achievement.getTotalSteps():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final equals(java.lang.Object):boolean {
        // registers=8, insnsUnits=165, instructions=85, tries=0
        // type-ref: com.google.android.gms.games.achievement.Achievement
        // type-ref: com.google.android.gms.games.achievement.Achievement
        // invoke: com.google.android.gms.games.achievement.Achievement.getType():int
        // invoke: com.google.android.gms.games.achievement.Achievement.getType():int
        // invoke: com.google.android.gms.games.achievement.Achievement.getType():int
        // invoke: com.google.android.gms.games.achievement.Achievement.getCurrentSteps():int
        // invoke: com.google.android.gms.games.achievement.Achievement.getCurrentSteps():int
        // invoke: com.google.android.gms.games.achievement.Achievement.getTotalSteps():int
        // invoke: com.google.android.gms.games.achievement.Achievement.getTotalSteps():int
        // invoke: com.google.android.gms.games.achievement.Achievement.getXpValue():long
        // invoke: com.google.android.gms.games.achievement.Achievement.getXpValue():long
        // invoke: com.google.android.gms.games.achievement.Achievement.getState():int
        // invoke: com.google.android.gms.games.achievement.Achievement.getState():int
        // invoke: com.google.android.gms.games.achievement.Achievement.getLastUpdatedTimestamp():long
        // invoke: com.google.android.gms.games.achievement.Achievement.getLastUpdatedTimestamp():long
        // invoke: com.google.android.gms.games.achievement.Achievement.getAchievementId():java.lang.String
        // invoke: com.google.android.gms.games.achievement.Achievement.getAchievementId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.achievement.Achievement.getApplicationId():java.lang.String
        // invoke: com.google.android.gms.games.achievement.Achievement.getApplicationId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.achievement.Achievement.getName():java.lang.String
        // invoke: com.google.android.gms.games.achievement.Achievement.getName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.achievement.Achievement.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.achievement.Achievement.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.achievement.Achievement.zzw():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.achievement.Achievement.zzw():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.achievement.Achievement.zzx():float
        // invoke: com.google.android.gms.games.achievement.Achievement.zzx():float
    }
    public final freeze():com.google.android.gms.games.achievement.Achievement {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.achievement.AchievementEntity.freeze():com.google.android.gms.games.achievement.Achievement
    }
    public final getAchievementId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfc:java.lang.String
    }
    public final getApplicationId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzm:java.lang.String
    }
    public final getCurrentSteps():int {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfk:int
        // invoke: com.google.android.gms.games.achievement.AchievementEntity.getType():int
        // invoke: com.google.android.gms.common.internal.Asserts.checkState(boolean):void
    }
    public final getDescription():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->description:java.lang.String
    }
    public final getDescription(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->description:java.lang.String
        // invoke: com.google.android.gms.common.util.DataUtils.copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getFormattedCurrentSteps():java.lang.String {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfl:java.lang.String
        // invoke: com.google.android.gms.games.achievement.AchievementEntity.getType():int
        // invoke: com.google.android.gms.common.internal.Asserts.checkState(boolean):void
    }
    public final getFormattedCurrentSteps(android.database.CharArrayBuffer):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfl:java.lang.String
        // invoke: com.google.android.gms.games.achievement.AchievementEntity.getType():int
        // invoke: com.google.android.gms.common.internal.Asserts.checkState(boolean):void
        // invoke: com.google.android.gms.common.util.DataUtils.copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getFormattedTotalSteps():java.lang.String {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfi:java.lang.String
        // invoke: com.google.android.gms.games.achievement.AchievementEntity.getType():int
        // invoke: com.google.android.gms.common.internal.Asserts.checkState(boolean):void
    }
    public final getFormattedTotalSteps(android.database.CharArrayBuffer):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfi:java.lang.String
        // invoke: com.google.android.gms.games.achievement.AchievementEntity.getType():int
        // invoke: com.google.android.gms.common.internal.Asserts.checkState(boolean):void
        // invoke: com.google.android.gms.common.util.DataUtils.copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getLastUpdatedTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfm:long
    }
    public final getName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->name:java.lang.String
    }
    public final getName(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->name:java.lang.String
        // invoke: com.google.android.gms.common.util.DataUtils.copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getPlayer():com.google.android.gms.games.Player {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.Player
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfj:com.google.android.gms.games.PlayerEntity
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public final getRevealedImageUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzff:android.net.Uri
    }
    public final getRevealedImageUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfg:java.lang.String
    }
    public final getState():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->state:int
    }
    public final getTotalSteps():int {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfh:int
        // invoke: com.google.android.gms.games.achievement.AchievementEntity.getType():int
        // invoke: com.google.android.gms.common.internal.Asserts.checkState(boolean):void
    }
    public final getType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->type:int
    }
    public final getUnlockedImageUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfd:android.net.Uri
    }
    public final getUnlockedImageUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfe:java.lang.String
    }
    public final getXpValue():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfn:long
    }
    public final hashCode():int {
        // registers=8, insnsUnits=122, instructions=67, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.achievement.Achievement.getType():int
        // invoke: com.google.android.gms.games.achievement.Achievement.getCurrentSteps():int
        // invoke: com.google.android.gms.games.achievement.Achievement.getTotalSteps():int
        // invoke: com.google.android.gms.games.achievement.Achievement.getAchievementId():java.lang.String
        // invoke: com.google.android.gms.games.achievement.Achievement.getApplicationId():java.lang.String
        // invoke: com.google.android.gms.games.achievement.Achievement.getName():java.lang.String
        // invoke: com.google.android.gms.games.achievement.Achievement.getType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.achievement.Achievement.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.achievement.Achievement.getXpValue():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.achievement.Achievement.getState():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.achievement.Achievement.getLastUpdatedTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.achievement.Achievement.zzw():com.google.android.gms.games.Player
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.achievement.AchievementEntity.zza(com.google.android.gms.games.achievement.Achievement):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=150, instructions=70, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfh:int
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfi:java.lang.String
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfj:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfk:int
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfl:java.lang.String
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfo:float
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzm:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.achievement.AchievementEntity.getAchievementId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.achievement.AchievementEntity.getType():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.achievement.AchievementEntity.getName():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.achievement.AchievementEntity.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.achievement.AchievementEntity.getUnlockedImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.achievement.AchievementEntity.getUnlockedImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.achievement.AchievementEntity.getRevealedImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.achievement.AchievementEntity.getRevealedImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.achievement.AchievementEntity.getState():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.achievement.AchievementEntity.getLastUpdatedTimestamp():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.games.achievement.AchievementEntity.getXpValue():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeFloat(android.os.Parcel, int, float):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzw():com.google.android.gms.games.Player {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfj:com.google.android.gms.games.PlayerEntity
    }
    public final zzx():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.achievement.AchievementEntity->zzfo:float
    }
}
