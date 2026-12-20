package com.google.android.gms.games.multiplayer.turnbased;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class zzd extends com.google.android.gms.common.data.DataBufferRef implements com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch {
    private final int zznt;
    private final com.google.android.gms.games.Game zznu;

    <init>(com.google.android.gms.common.data.DataHolder, int, int):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.GameRef
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.zzd->zznu:com.google.android.gms.games.Game
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.zzd->zznt:int
        // invoke: com.google.android.gms.common.data.DataBufferRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
        // invoke: com.google.android.gms.games.GameRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final canRematch():boolean {
        // registers=3, insnsUnits=27, instructions=16, tries=0
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getTurnStatus():int
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getRematchId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getParticipants():java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.zza(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.<init>(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch):void
    }
    public final getAutoMatchCriteria():android.os.Bundle {
        // registers=5, insnsUnits=33, instructions=18, tries=0
        // const-string: "has_automatch_criteria"
        // const-string: "automatch_min_players"
        // const-string: "automatch_max_players"
        // const-string: "automatch_bit_mask"
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getBoolean(java.lang.String):boolean
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getInteger(java.lang.String):int
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getInteger(java.lang.String):int
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getLong(java.lang.String):long
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig.createAutoMatchCriteria(int, int, long):android.os.Bundle
    }
    public final getAvailableAutoMatchSlots():int {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // const-string: "has_automatch_criteria"
        // const-string: "automatch_max_players"
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getBoolean(java.lang.String):boolean
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getInteger(java.lang.String):int
    }
    public final getCreationTimestamp():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "creation_timestamp"
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getLong(java.lang.String):long
    }
    public final getCreatorId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "creator_external"
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getString(java.lang.String):java.lang.String
    }
    public final getData():byte[] {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "data"
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getByteArray(java.lang.String):byte[]
    }
    public final getDescription():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "description"
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getString(java.lang.String):java.lang.String
    }
    public final getDescription(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "description"
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getDescriptionParticipant():com.google.android.gms.games.multiplayer.Participant {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getDescriptionParticipantId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getParticipant(java.lang.String):com.google.android.gms.games.multiplayer.Participant
    }
    public final getDescriptionParticipantId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "description_participant_id"
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getString(java.lang.String):java.lang.String
    }
    public final getGame():com.google.android.gms.games.Game {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.zzd->zznu:com.google.android.gms.games.Game
    }
    public final getLastUpdatedTimestamp():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "last_updated_timestamp"
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getLong(java.lang.String):long
    }
    public final getLastUpdaterId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "last_updater_external"
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getString(java.lang.String):java.lang.String
    }
    public final getMatchId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "external_match_id"
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getString(java.lang.String):java.lang.String
    }
    public final getMatchNumber():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "match_number"
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getInteger(java.lang.String):int
    }
    public final getParticipant(java.lang.String):com.google.android.gms.games.multiplayer.Participant {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.zzc(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch, java.lang.String):com.google.android.gms.games.multiplayer.Participant
    }
    public final getParticipantId(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.zzb(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch, java.lang.String):java.lang.String
    }
    public final getParticipantIds():java.util.ArrayList {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.zzc(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch):java.util.ArrayList
    }
    public final getParticipantStatus(java.lang.String):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.zza(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch, java.lang.String):int
    }
    public final getParticipants():java.util.ArrayList {
        // registers=6, insnsUnits=29, instructions=15, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantRef
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.zzd->zznt:int
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.zzd->zznt:int
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.zzd->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.zzd->mDataRow:int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public final getPendingParticipantId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "pending_participant_external"
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getString(java.lang.String):java.lang.String
    }
    public final getPreviousMatchData():byte[] {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "previous_match_data"
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getByteArray(java.lang.String):byte[]
    }
    public final getRematchId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "rematch_id"
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getString(java.lang.String):java.lang.String
    }
    public final getStatus():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "status"
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getInteger(java.lang.String):int
    }
    public final getTurnStatus():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "user_match_status"
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getInteger(java.lang.String):int
    }
    public final getVariant():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "variant"
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getInteger(java.lang.String):int
    }
    public final getVersion():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "version"
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getInteger(java.lang.String):int
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.zza(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch):int
    }
    public final isLocallyModified():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "upsync_required"
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.getBoolean(java.lang.String):boolean
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.zzb(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch
        // type-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzd.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.writeToParcel(android.os.Parcel, int):void
    }
}
