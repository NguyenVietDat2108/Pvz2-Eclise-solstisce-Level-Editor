package com.google.android.gms.games.multiplayer;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class zza extends com.google.android.gms.common.data.DataBufferRef implements com.google.android.gms.games.multiplayer.Invitation {
    private final com.google.android.gms.games.Game zznu;
    private final java.util.ArrayList zzpc;
    private final com.google.android.gms.games.multiplayer.ParticipantRef zzpf;

    <init>(com.google.android.gms.common.data.DataHolder, int, int):void {
        // registers=8, insnsUnits=67, instructions=34, tries=0
        // const-string: "external_inviter_id"
        // const-string: "Must have a valid inviter!"
        // type-ref: com.google.android.gms.games.GameRef
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantRef
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantRef
        // field-ref: com.google.android.gms.games.multiplayer.zza->zznu:com.google.android.gms.games.Game
        // field-ref: com.google.android.gms.games.multiplayer.zza->zzpc:java.util.ArrayList
        // field-ref: com.google.android.gms.games.multiplayer.zza->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.games.multiplayer.zza->mDataRow:int
        // field-ref: com.google.android.gms.games.multiplayer.zza->zzpc:java.util.ArrayList
        // field-ref: com.google.android.gms.games.multiplayer.zza->zzpf:com.google.android.gms.games.multiplayer.ParticipantRef
        // invoke: com.google.android.gms.common.data.DataBufferRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
        // invoke: com.google.android.gms.games.GameRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.google.android.gms.games.multiplayer.zza.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.getParticipantId():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.zza(com.google.android.gms.games.multiplayer.Invitation, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.InvitationEntity
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.<init>(com.google.android.gms.games.multiplayer.Invitation):void
    }
    public final getAvailableAutoMatchSlots():int {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // const-string: "has_automatch_criteria"
        // const-string: "automatch_max_players"
        // invoke: com.google.android.gms.games.multiplayer.zza.getBoolean(java.lang.String):boolean
        // invoke: com.google.android.gms.games.multiplayer.zza.getInteger(java.lang.String):int
    }
    public final getCreationTimestamp():long {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // const-string: "creation_timestamp"
        // const-string: "last_modified_timestamp"
        // invoke: com.google.android.gms.games.multiplayer.zza.getLong(java.lang.String):long
        // invoke: com.google.android.gms.games.multiplayer.zza.getLong(java.lang.String):long
        // invoke: java.lang.Math.max(long, long):long
    }
    public final getGame():com.google.android.gms.games.Game {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.zza->zznu:com.google.android.gms.games.Game
    }
    public final getInvitationId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "external_invitation_id"
        // invoke: com.google.android.gms.games.multiplayer.zza.getString(java.lang.String):java.lang.String
    }
    public final getInvitationType():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "type"
        // invoke: com.google.android.gms.games.multiplayer.zza.getInteger(java.lang.String):int
    }
    public final getInviter():com.google.android.gms.games.multiplayer.Participant {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.zza->zzpf:com.google.android.gms.games.multiplayer.ParticipantRef
    }
    public final getParticipants():java.util.ArrayList {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.zza->zzpc:java.util.ArrayList
    }
    public final getVariant():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "variant"
        // invoke: com.google.android.gms.games.multiplayer.zza.getInteger(java.lang.String):int
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.zza(com.google.android.gms.games.multiplayer.Invitation):int
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.zzb(com.google.android.gms.games.multiplayer.Invitation):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.Invitation
        // type-ref: com.google.android.gms.games.multiplayer.InvitationEntity
        // invoke: com.google.android.gms.games.multiplayer.zza.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.writeToParcel(android.os.Parcel, int):void
    }
}
