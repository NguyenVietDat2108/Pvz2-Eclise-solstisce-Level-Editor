package com.google.android.gms.games.quest;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class MilestoneEntity extends com.google.android.gms.games.internal.zze implements com.google.android.gms.games.quest.Milestone {
    public static final android.os.Parcelable$Creator CREATOR;
    private final int state;
    private final java.lang.String zzgl;
    private final java.lang.String zzqw;
    private final long zzqx;
    private final long zzqy;
    private final byte[] zzqz;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.quest.zza
        // field-ref: com.google.android.gms.games.quest.MilestoneEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.quest.zza.<init>():void
    }
    public <init>(com.google.android.gms.games.quest.Milestone):void {
        // registers=5, insnsUnits=54, instructions=29, tries=0
        // type-ref: byte[]
        // field-ref: com.google.android.gms.games.quest.MilestoneEntity->zzqw:java.lang.String
        // field-ref: com.google.android.gms.games.quest.MilestoneEntity->zzqx:long
        // field-ref: com.google.android.gms.games.quest.MilestoneEntity->zzqy:long
        // field-ref: com.google.android.gms.games.quest.MilestoneEntity->state:int
        // field-ref: com.google.android.gms.games.quest.MilestoneEntity->zzgl:java.lang.String
        // field-ref: com.google.android.gms.games.quest.MilestoneEntity->zzqz:byte[]
        // field-ref: com.google.android.gms.games.quest.MilestoneEntity->zzqz:byte[]
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
        // invoke: com.google.android.gms.games.quest.Milestone.getMilestoneId():java.lang.String
        // invoke: com.google.android.gms.games.quest.Milestone.getCurrentProgress():long
        // invoke: com.google.android.gms.games.quest.Milestone.getTargetProgress():long
        // invoke: com.google.android.gms.games.quest.Milestone.getState():int
        // invoke: com.google.android.gms.games.quest.Milestone.getEventId():java.lang.String
        // invoke: com.google.android.gms.games.quest.Milestone.getCompletionRewardData():byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    <init>(java.lang.String, long, long, byte[], int, java.lang.String):void {
        // registers=9, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.games.quest.MilestoneEntity->zzqw:java.lang.String
        // field-ref: com.google.android.gms.games.quest.MilestoneEntity->zzqx:long
        // field-ref: com.google.android.gms.games.quest.MilestoneEntity->zzqy:long
        // field-ref: com.google.android.gms.games.quest.MilestoneEntity->zzqz:byte[]
        // field-ref: com.google.android.gms.games.quest.MilestoneEntity->state:int
        // field-ref: com.google.android.gms.games.quest.MilestoneEntity->zzgl:java.lang.String
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
    }
    static zza(com.google.android.gms.games.quest.Milestone):int {
        // registers=4, insnsUnits=55, instructions=31, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.quest.Milestone.getMilestoneId():java.lang.String
        // invoke: com.google.android.gms.games.quest.Milestone.getCurrentProgress():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.quest.Milestone.getTargetProgress():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.quest.Milestone.getState():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.quest.Milestone.getEventId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    static zza(com.google.android.gms.games.quest.Milestone, java.lang.Object):boolean {
        // registers=7, insnsUnits=108, instructions=57, tries=0
        // type-ref: com.google.android.gms.games.quest.Milestone
        // type-ref: com.google.android.gms.games.quest.Milestone
        // invoke: com.google.android.gms.games.quest.Milestone.getMilestoneId():java.lang.String
        // invoke: com.google.android.gms.games.quest.Milestone.getMilestoneId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.quest.Milestone.getCurrentProgress():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.quest.Milestone.getCurrentProgress():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.quest.Milestone.getTargetProgress():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.quest.Milestone.getTargetProgress():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.quest.Milestone.getState():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.quest.Milestone.getState():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.quest.Milestone.getEventId():java.lang.String
        // invoke: com.google.android.gms.games.quest.Milestone.getEventId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    static zzb(com.google.android.gms.games.quest.Milestone):java.lang.String {
        // registers=4, insnsUnits=81, instructions=41, tries=0
        // const-string: "MilestoneId"
        // const-string: "CurrentProgress"
        // const-string: "TargetProgress"
        // const-string: "State"
        // const-string: "CompletionRewardData"
        // const-string: "EventId"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.quest.Milestone.getMilestoneId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.quest.Milestone.getCurrentProgress():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.quest.Milestone.getTargetProgress():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.quest.Milestone.getState():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.quest.Milestone.getCompletionRewardData():byte[]
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.quest.Milestone.getEventId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.quest.MilestoneEntity.zza(com.google.android.gms.games.quest.Milestone, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final getCompletionRewardData():byte[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.quest.MilestoneEntity->zzqz:byte[]
    }
    public final getCurrentProgress():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.quest.MilestoneEntity->zzqx:long
    }
    public final getEventId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.quest.MilestoneEntity->zzgl:java.lang.String
    }
    public final getMilestoneId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.quest.MilestoneEntity->zzqw:java.lang.String
    }
    public final getState():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.quest.MilestoneEntity->state:int
    }
    public final getTargetProgress():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.quest.MilestoneEntity->zzqy:long
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.quest.MilestoneEntity.zza(com.google.android.gms.games.quest.Milestone):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.quest.MilestoneEntity.zzb(com.google.android.gms.games.quest.Milestone):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=57, instructions=29, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.quest.MilestoneEntity.getMilestoneId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.quest.MilestoneEntity.getCurrentProgress():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.games.quest.MilestoneEntity.getTargetProgress():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.games.quest.MilestoneEntity.getCompletionRewardData():byte[]
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeByteArray(android.os.Parcel, int, byte[], boolean):void
        // invoke: com.google.android.gms.games.quest.MilestoneEntity.getState():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.quest.MilestoneEntity.getEventId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
