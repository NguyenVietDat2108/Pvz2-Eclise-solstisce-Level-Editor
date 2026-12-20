package com.google.android.gms.games.multiplayer;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class InvitationEntity extends com.google.android.gms.games.internal.GamesDowngradeableSafeParcel implements com.google.android.gms.games.multiplayer.Invitation {
    public static final android.os.Parcelable$Creator CREATOR;
    private final com.google.android.gms.games.GameEntity zzlp;
    private final java.lang.String zzoy;
    private final long zzoz;
    private final int zzpa;
    private final com.google.android.gms.games.multiplayer.ParticipantEntity zzpb;
    private final java.util.ArrayList zzpc;
    private final int zzpd;
    private final int zzpe;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.InvitationEntity$zza
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity$zza.<init>():void
    }
    <init>(com.google.android.gms.games.GameEntity, java.lang.String, long, int, com.google.android.gms.games.multiplayer.ParticipantEntity, java.util.ArrayList, int, int):void {
        // registers=10, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzlp:com.google.android.gms.games.GameEntity
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzoy:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzoz:long
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzpa:int
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzpb:com.google.android.gms.games.multiplayer.ParticipantEntity
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzpc:java.util.ArrayList
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzpd:int
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzpe:int
        // invoke: com.google.android.gms.games.internal.GamesDowngradeableSafeParcel.<init>():void
    }
    <init>(com.google.android.gms.games.multiplayer.Invitation):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getParticipants():java.util.ArrayList
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.zza(java.util.List):java.util.ArrayList
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.<init>(com.google.android.gms.games.multiplayer.Invitation, java.util.ArrayList):void
    }
    private <init>(com.google.android.gms.games.multiplayer.Invitation, java.util.ArrayList):void {
        // registers=7, insnsUnits=91, instructions=46, tries=0
        // const-string: "Must have a valid inviter!"
        // type-ref: com.google.android.gms.games.GameEntity
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantEntity
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzlp:com.google.android.gms.games.GameEntity
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzoy:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzoz:long
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzpa:int
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzpd:int
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzpe:int
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzpc:java.util.ArrayList
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzpb:com.google.android.gms.games.multiplayer.ParticipantEntity
        // invoke: com.google.android.gms.games.internal.GamesDowngradeableSafeParcel.<init>():void
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.games.GameEntity.<init>(com.google.android.gms.games.Game):void
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getInvitationId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getCreationTimestamp():long
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getInvitationType():int
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getVariant():int
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getAvailableAutoMatchSlots():int
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getInviter():com.google.android.gms.games.multiplayer.Participant
        // invoke: com.google.android.gms.games.multiplayer.Participant.getParticipantId():java.lang.String
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.getParticipantId():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    static zza(com.google.android.gms.games.multiplayer.Invitation):int {
        // registers=4, insnsUnits=81, instructions=45, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getInvitationId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getCreationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getInvitationType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getInviter():com.google.android.gms.games.multiplayer.Participant
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getParticipants():java.util.ArrayList
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getVariant():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getAvailableAutoMatchSlots():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    static zza(com.google.android.gms.games.multiplayer.Invitation, java.lang.Object):boolean {
        // registers=7, insnsUnits=158, instructions=82, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.Invitation
        // type-ref: com.google.android.gms.games.multiplayer.Invitation
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getInvitationId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getInvitationId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getCreationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getCreationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getInvitationType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getInvitationType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getInviter():com.google.android.gms.games.multiplayer.Participant
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getInviter():com.google.android.gms.games.multiplayer.Participant
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getParticipants():java.util.ArrayList
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getParticipants():java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getVariant():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getVariant():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getAvailableAutoMatchSlots():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getAvailableAutoMatchSlots():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    static zza(java.lang.Integer):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.zzb(java.lang.Integer):boolean
    }
    static zza(java.lang.String):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.canUnparcelSafely(java.lang.String):boolean
    }
    static zzb(com.google.android.gms.games.multiplayer.Invitation):java.lang.String {
        // registers=4, insnsUnits=105, instructions=53, tries=0
        // const-string: "Game"
        // const-string: "InvitationId"
        // const-string: "CreationTimestamp"
        // const-string: "InvitationType"
        // const-string: "Inviter"
        // const-string: "Participants"
        // const-string: "Variant"
        // const-string: "AvailableAutoMatchSlots"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getInvitationId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getCreationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getInvitationType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getInviter():com.google.android.gms.games.multiplayer.Participant
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getParticipants():java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getVariant():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getAvailableAutoMatchSlots():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    static zzf():java.lang.Integer {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.getUnparcelClientVersion():java.lang.Integer
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.zza(com.google.android.gms.games.multiplayer.Invitation, java.lang.Object):boolean
    }
    public final freeze():com.google.android.gms.games.multiplayer.Invitation {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.freeze():com.google.android.gms.games.multiplayer.Invitation
    }
    public final getAvailableAutoMatchSlots():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzpe:int
    }
    public final getCreationTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzoz:long
    }
    public final getGame():com.google.android.gms.games.Game {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzlp:com.google.android.gms.games.GameEntity
    }
    public final getInvitationId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzoy:java.lang.String
    }
    public final getInvitationType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzpa:int
    }
    public final getInviter():com.google.android.gms.games.multiplayer.Participant {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzpb:com.google.android.gms.games.multiplayer.ParticipantEntity
    }
    public final getParticipants():java.util.ArrayList {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzpc:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public final getVariant():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzpd:int
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.zza(com.google.android.gms.games.multiplayer.Invitation):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final setShouldDowngrade(boolean):void {
        // registers=5, insnsUnits=37, instructions=18, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantEntity
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzlp:com.google.android.gms.games.GameEntity
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzpb:com.google.android.gms.games.multiplayer.ParticipantEntity
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzpc:java.util.ArrayList
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzpc:java.util.ArrayList
        // invoke: com.google.android.gms.games.internal.GamesDowngradeableSafeParcel.setShouldDowngrade(boolean):void
        // invoke: com.google.android.gms.games.GameEntity.setShouldDowngrade(boolean):void
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.setShouldDowngrade(boolean):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.setShouldDowngrade(boolean):void
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.zzb(com.google.android.gms.games.multiplayer.Invitation):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=8, insnsUnits=131, instructions=63, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantEntity
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzlp:com.google.android.gms.games.GameEntity
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzoy:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzoz:long
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzpa:int
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzpb:com.google.android.gms.games.multiplayer.ParticipantEntity
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzpc:java.util.ArrayList
        // field-ref: com.google.android.gms.games.multiplayer.InvitationEntity->zzpc:java.util.ArrayList
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.shouldDowngrade():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.getInvitationId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.getCreationTimestamp():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.getInvitationType():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.getInviter():com.google.android.gms.games.multiplayer.Participant
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.getParticipants():java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.getVariant():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.getAvailableAutoMatchSlots():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
        // invoke: com.google.android.gms.games.GameEntity.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.writeToParcel(android.os.Parcel, int):void
        // invoke: java.util.ArrayList.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.writeToParcel(android.os.Parcel, int):void
    }
}
