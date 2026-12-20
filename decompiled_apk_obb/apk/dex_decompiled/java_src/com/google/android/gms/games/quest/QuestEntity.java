package com.google.android.gms.games.quest;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class QuestEntity extends com.google.android.gms.games.internal.zze implements com.google.android.gms.games.quest.Quest {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String description;
    private final java.lang.String name;
    private final int state;
    private final int type;
    private final long zzfm;
    private final com.google.android.gms.games.GameEntity zzlp;
    private final java.lang.String zzra;
    private final long zzrb;
    private final android.net.Uri zzrc;
    private final java.lang.String zzrd;
    private final long zzre;
    private final android.net.Uri zzrf;
    private final java.lang.String zzrg;
    private final long zzrh;
    private final long zzri;
    private final java.util.ArrayList zzrj;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.quest.zzc
        // field-ref: com.google.android.gms.games.quest.QuestEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.quest.zzc.<init>():void
    }
    <init>(com.google.android.gms.games.GameEntity, java.lang.String, long, android.net.Uri, java.lang.String, java.lang.String, long, long, android.net.Uri, java.lang.String, java.lang.String, long, long, int, int, java.util.ArrayList):void {
        // registers=25, insnsUnits=60, instructions=35, tries=0
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzlp:com.google.android.gms.games.GameEntity
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzra:java.lang.String
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrb:long
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrc:android.net.Uri
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrd:java.lang.String
        // field-ref: com.google.android.gms.games.quest.QuestEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzre:long
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzfm:long
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrf:android.net.Uri
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrg:java.lang.String
        // field-ref: com.google.android.gms.games.quest.QuestEntity->name:java.lang.String
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrh:long
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzri:long
        // field-ref: com.google.android.gms.games.quest.QuestEntity->state:int
        // field-ref: com.google.android.gms.games.quest.QuestEntity->type:int
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrj:java.util.ArrayList
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
    }
    public <init>(com.google.android.gms.games.quest.Quest):void {
        // registers=6, insnsUnits=137, instructions=68, tries=0
        // type-ref: com.google.android.gms.games.GameEntity
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.games.quest.Milestone
        // type-ref: com.google.android.gms.games.quest.MilestoneEntity
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzlp:com.google.android.gms.games.GameEntity
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzra:java.lang.String
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrb:long
        // field-ref: com.google.android.gms.games.quest.QuestEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrc:android.net.Uri
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrd:java.lang.String
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzre:long
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrf:android.net.Uri
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrg:java.lang.String
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzfm:long
        // field-ref: com.google.android.gms.games.quest.QuestEntity->name:java.lang.String
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrh:long
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzri:long
        // field-ref: com.google.android.gms.games.quest.QuestEntity->state:int
        // field-ref: com.google.android.gms.games.quest.QuestEntity->type:int
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrj:java.util.ArrayList
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrj:java.util.ArrayList
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
        // invoke: com.google.android.gms.games.quest.Quest.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.games.GameEntity.<init>(com.google.android.gms.games.Game):void
        // invoke: com.google.android.gms.games.quest.Quest.getQuestId():java.lang.String
        // invoke: com.google.android.gms.games.quest.Quest.getAcceptedTimestamp():long
        // invoke: com.google.android.gms.games.quest.Quest.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.quest.Quest.getBannerImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.quest.Quest.getBannerImageUrl():java.lang.String
        // invoke: com.google.android.gms.games.quest.Quest.getEndTimestamp():long
        // invoke: com.google.android.gms.games.quest.Quest.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.quest.Quest.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.games.quest.Quest.getLastUpdatedTimestamp():long
        // invoke: com.google.android.gms.games.quest.Quest.getName():java.lang.String
        // invoke: com.google.android.gms.games.quest.Quest.zzdr():long
        // invoke: com.google.android.gms.games.quest.Quest.getStartTimestamp():long
        // invoke: com.google.android.gms.games.quest.Quest.getState():int
        // invoke: com.google.android.gms.games.quest.Quest.getType():int
        // invoke: com.google.android.gms.games.quest.Quest.zzdq():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.quest.Milestone.freeze():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    static zza(com.google.android.gms.games.quest.Quest):int {
        // registers=4, insnsUnits=129, instructions=69, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.quest.Quest.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.games.quest.Quest.getQuestId():java.lang.String
        // invoke: com.google.android.gms.games.quest.Quest.getAcceptedTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.quest.Quest.getBannerImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.quest.Quest.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.quest.Quest.getEndTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.quest.Quest.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.quest.Quest.getLastUpdatedTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.quest.Quest.zzdq():java.util.List
        // invoke: com.google.android.gms.games.quest.Quest.getName():java.lang.String
        // invoke: com.google.android.gms.games.quest.Quest.zzdr():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.quest.Quest.getStartTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.quest.Quest.getState():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    static zza(com.google.android.gms.games.quest.Quest, java.lang.Object):boolean {
        // registers=7, insnsUnits=244, instructions=125, tries=0
        // type-ref: com.google.android.gms.games.quest.Quest
        // type-ref: com.google.android.gms.games.quest.Quest
        // invoke: com.google.android.gms.games.quest.Quest.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.games.quest.Quest.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.quest.Quest.getQuestId():java.lang.String
        // invoke: com.google.android.gms.games.quest.Quest.getQuestId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.quest.Quest.getAcceptedTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.quest.Quest.getAcceptedTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.quest.Quest.getBannerImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.quest.Quest.getBannerImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.quest.Quest.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.quest.Quest.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.quest.Quest.getEndTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.quest.Quest.getEndTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.quest.Quest.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.quest.Quest.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.quest.Quest.getLastUpdatedTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.quest.Quest.getLastUpdatedTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.quest.Quest.zzdq():java.util.List
        // invoke: com.google.android.gms.games.quest.Quest.zzdq():java.util.List
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.quest.Quest.getName():java.lang.String
        // invoke: com.google.android.gms.games.quest.Quest.getName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.quest.Quest.zzdr():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.quest.Quest.zzdr():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.quest.Quest.getStartTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.quest.Quest.getStartTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.quest.Quest.getState():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.quest.Quest.getState():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    static zzb(com.google.android.gms.games.quest.Quest):java.lang.String {
        // registers=4, insnsUnits=183, instructions=92, tries=0
        // const-string: "Game"
        // const-string: "QuestId"
        // const-string: "AcceptedTimestamp"
        // const-string: "BannerImageUri"
        // const-string: "BannerImageUrl"
        // const-string: "Description"
        // const-string: "EndTimestamp"
        // const-string: "IconImageUri"
        // const-string: "IconImageUrl"
        // const-string: "LastUpdatedTimestamp"
        // const-string: "Milestones"
        // const-string: "Name"
        // const-string: "NotifyTimestamp"
        // const-string: "StartTimestamp"
        // const-string: "State"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.quest.Quest.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.quest.Quest.getQuestId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.quest.Quest.getAcceptedTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.quest.Quest.getBannerImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.quest.Quest.getBannerImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.quest.Quest.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.quest.Quest.getEndTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.quest.Quest.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.quest.Quest.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.quest.Quest.getLastUpdatedTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.quest.Quest.zzdq():java.util.List
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.quest.Quest.getName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.quest.Quest.zzdr():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.quest.Quest.getStartTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.quest.Quest.getState():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.quest.QuestEntity.zza(com.google.android.gms.games.quest.Quest, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final getAcceptedTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrb:long
    }
    public final getBannerImageUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrc:android.net.Uri
    }
    public final getBannerImageUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrd:java.lang.String
    }
    public final getCurrentMilestone():com.google.android.gms.games.quest.Milestone {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // type-ref: com.google.android.gms.games.quest.Milestone
        // invoke: com.google.android.gms.games.quest.QuestEntity.zzdq():java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public final getDescription():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.quest.QuestEntity->description:java.lang.String
    }
    public final getDescription(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.quest.QuestEntity->description:java.lang.String
        // invoke: com.google.android.gms.common.util.DataUtils.copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getEndTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzre:long
    }
    public final getGame():com.google.android.gms.games.Game {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzlp:com.google.android.gms.games.GameEntity
    }
    public final getIconImageUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrf:android.net.Uri
    }
    public final getIconImageUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrg:java.lang.String
    }
    public final getLastUpdatedTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzfm:long
    }
    public final getName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.quest.QuestEntity->name:java.lang.String
    }
    public final getName(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.quest.QuestEntity->name:java.lang.String
        // invoke: com.google.android.gms.common.util.DataUtils.copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getQuestId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzra:java.lang.String
    }
    public final getStartTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzri:long
    }
    public final getState():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.quest.QuestEntity->state:int
    }
    public final getType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.quest.QuestEntity->type:int
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.quest.QuestEntity.zza(com.google.android.gms.games.quest.Quest):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final isEndingSoon():boolean {
        // registers=7, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrh:long
        // invoke: java.lang.System.currentTimeMillis():long
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.quest.QuestEntity.zzb(com.google.android.gms.games.quest.Quest):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=8, insnsUnits=142, instructions=67, tries=0
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrh:long
        // field-ref: com.google.android.gms.games.quest.QuestEntity->type:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.quest.QuestEntity.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.quest.QuestEntity.getQuestId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.quest.QuestEntity.getAcceptedTimestamp():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.games.quest.QuestEntity.getBannerImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.quest.QuestEntity.getBannerImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.quest.QuestEntity.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.quest.QuestEntity.getEndTimestamp():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.games.quest.QuestEntity.getLastUpdatedTimestamp():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.games.quest.QuestEntity.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.quest.QuestEntity.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.quest.QuestEntity.getName():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.games.quest.QuestEntity.getStartTimestamp():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.games.quest.QuestEntity.getState():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.quest.QuestEntity.zzdq():java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzdq():java.util.List {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrj:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public final zzdr():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.quest.QuestEntity->zzrh:long
    }
}
