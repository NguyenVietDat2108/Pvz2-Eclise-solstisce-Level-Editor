package com.google.android.gms.games.multiplayer.realtime;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class zzf extends com.google.android.gms.common.data.DataBufferRef implements com.google.android.gms.games.multiplayer.realtime.Room {
    private final int zznt;

    <init>(com.google.android.gms.common.data.DataHolder, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzf->zznt:int
        // invoke: com.google.android.gms.common.data.DataBufferRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.zza(com.google.android.gms.games.multiplayer.realtime.Room, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.<init>(com.google.android.gms.games.multiplayer.realtime.Room):void
    }
    public final getAutoMatchCriteria():android.os.Bundle {
        // registers=5, insnsUnits=33, instructions=18, tries=0
        // const-string: "has_automatch_criteria"
        // const-string: "automatch_min_players"
        // const-string: "automatch_max_players"
        // const-string: "automatch_bit_mask"
        // invoke: com.google.android.gms.games.multiplayer.realtime.zzf.getBoolean(java.lang.String):boolean
        // invoke: com.google.android.gms.games.multiplayer.realtime.zzf.getInteger(java.lang.String):int
        // invoke: com.google.android.gms.games.multiplayer.realtime.zzf.getInteger(java.lang.String):int
        // invoke: com.google.android.gms.games.multiplayer.realtime.zzf.getLong(java.lang.String):long
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig.createAutoMatchCriteria(int, int, long):android.os.Bundle
    }
    public final getAutoMatchWaitEstimateSeconds():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "automatch_wait_estimate_sec"
        // invoke: com.google.android.gms.games.multiplayer.realtime.zzf.getInteger(java.lang.String):int
    }
    public final getCreationTimestamp():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "creation_timestamp"
        // invoke: com.google.android.gms.games.multiplayer.realtime.zzf.getLong(java.lang.String):long
    }
    public final getCreatorId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "creator_external"
        // invoke: com.google.android.gms.games.multiplayer.realtime.zzf.getString(java.lang.String):java.lang.String
    }
    public final getDescription():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "description"
        // invoke: com.google.android.gms.games.multiplayer.realtime.zzf.getString(java.lang.String):java.lang.String
    }
    public final getDescription(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "description"
        // invoke: com.google.android.gms.games.multiplayer.realtime.zzf.copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getParticipant(java.lang.String):com.google.android.gms.games.multiplayer.Participant {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.zzc(com.google.android.gms.games.multiplayer.realtime.Room, java.lang.String):com.google.android.gms.games.multiplayer.Participant
    }
    public final getParticipantId(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.zzb(com.google.android.gms.games.multiplayer.realtime.Room, java.lang.String):java.lang.String
    }
    public final getParticipantIds():java.util.ArrayList {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.zzc(com.google.android.gms.games.multiplayer.realtime.Room):java.util.ArrayList
    }
    public final getParticipantStatus(java.lang.String):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.zza(com.google.android.gms.games.multiplayer.realtime.Room, java.lang.String):int
    }
    public final getParticipants():java.util.ArrayList {
        // registers=6, insnsUnits=29, instructions=15, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantRef
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzf->zznt:int
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzf->zznt:int
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzf->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzf->mDataRow:int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public final getRoomId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "external_match_id"
        // invoke: com.google.android.gms.games.multiplayer.realtime.zzf.getString(java.lang.String):java.lang.String
    }
    public final getStatus():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "status"
        // invoke: com.google.android.gms.games.multiplayer.realtime.zzf.getInteger(java.lang.String):int
    }
    public final getVariant():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "variant"
        // invoke: com.google.android.gms.games.multiplayer.realtime.zzf.getInteger(java.lang.String):int
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.zza(com.google.android.gms.games.multiplayer.realtime.Room):int
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.zzb(com.google.android.gms.games.multiplayer.realtime.Room):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.realtime.Room
        // type-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity
        // invoke: com.google.android.gms.games.multiplayer.realtime.zzf.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.writeToParcel(android.os.Parcel, int):void
    }
}
