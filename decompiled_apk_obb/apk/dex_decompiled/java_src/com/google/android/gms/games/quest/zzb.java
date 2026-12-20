package com.google.android.gms.games.quest;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class zzb extends com.google.android.gms.common.data.DataBufferRef implements com.google.android.gms.games.quest.Milestone {
    <init>(com.google.android.gms.common.data.DataHolder, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.data.DataBufferRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.quest.MilestoneEntity.zza(com.google.android.gms.games.quest.Milestone, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.quest.MilestoneEntity
        // invoke: com.google.android.gms.games.quest.MilestoneEntity.<init>(com.google.android.gms.games.quest.Milestone):void
    }
    public final getCompletionRewardData():byte[] {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "completion_reward_data"
        // invoke: com.google.android.gms.games.quest.zzb.getByteArray(java.lang.String):byte[]
    }
    public final getCurrentProgress():long {
        // registers=10, insnsUnits=82, instructions=46, tries=0
        // const-string: "current_value"
        // const-string: "quest_state"
        // const-string: "initial_value"
        // const-string: "MilestoneRef"
        // const-string: "Current progress should never be negative"
        // const-string: "Current progress should never exceed target progress"
        // invoke: com.google.android.gms.games.quest.zzb.getState():int
        // invoke: com.google.android.gms.games.quest.zzb.getTargetProgress():long
        // invoke: com.google.android.gms.games.quest.zzb.getLong(java.lang.String):long
        // invoke: com.google.android.gms.games.quest.zzb.getLong(java.lang.String):long
        // invoke: com.google.android.gms.games.quest.zzb.getLong(java.lang.String):long
        // invoke: com.google.android.gms.games.internal.zzbe.e(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.games.quest.zzb.getTargetProgress():long
        // invoke: com.google.android.gms.games.internal.zzbe.e(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.games.quest.zzb.getTargetProgress():long
    }
    public final getEventId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "external_event_id"
        // invoke: com.google.android.gms.games.quest.zzb.getString(java.lang.String):java.lang.String
    }
    public final getMilestoneId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "external_milestone_id"
        // invoke: com.google.android.gms.games.quest.zzb.getString(java.lang.String):java.lang.String
    }
    public final getState():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "milestone_state"
        // invoke: com.google.android.gms.games.quest.zzb.getInteger(java.lang.String):int
    }
    public final getTargetProgress():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "target_value"
        // invoke: com.google.android.gms.games.quest.zzb.getLong(java.lang.String):long
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.quest.MilestoneEntity.zza(com.google.android.gms.games.quest.Milestone):int
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.quest.MilestoneEntity.zzb(com.google.android.gms.games.quest.Milestone):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.quest.Milestone
        // type-ref: com.google.android.gms.games.quest.MilestoneEntity
        // invoke: com.google.android.gms.games.quest.zzb.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.quest.MilestoneEntity.writeToParcel(android.os.Parcel, int):void
    }
}
