package com.google.android.gms.games.multiplayer.realtime;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class RoomEntity extends com.google.android.gms.games.internal.GamesDowngradeableSafeParcel implements com.google.android.gms.games.multiplayer.realtime.Room {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String description;
    private final long zzoz;
    private final java.util.ArrayList zzpc;
    private final int zzpd;
    private final android.os.Bundle zzpz;
    private final java.lang.String zzqa;
    private final java.lang.String zzqb;
    private final int zzqc;
    private final int zzqd;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity$zza
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity$zza.<init>():void
    }
    public <init>(com.google.android.gms.games.multiplayer.realtime.Room):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getParticipants():java.util.ArrayList
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.zza(java.util.List):java.util.ArrayList
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.<init>(com.google.android.gms.games.multiplayer.realtime.Room, java.util.ArrayList):void
    }
    private <init>(com.google.android.gms.games.multiplayer.realtime.Room, java.util.ArrayList):void {
        // registers=5, insnsUnits=54, instructions=27, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzqa:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzqb:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzoz:long
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzqc:int
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzpd:int
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzpz:android.os.Bundle
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzpc:java.util.ArrayList
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzqd:int
        // invoke: com.google.android.gms.games.internal.GamesDowngradeableSafeParcel.<init>():void
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getRoomId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getCreatorId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getCreationTimestamp():long
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getStatus():int
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getVariant():int
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getAutoMatchCriteria():android.os.Bundle
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getAutoMatchWaitEstimateSeconds():int
    }
    <init>(java.lang.String, java.lang.String, long, int, java.lang.String, int, android.os.Bundle, java.util.ArrayList, int):void {
        // registers=11, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzqa:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzqb:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzoz:long
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzqc:int
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzpd:int
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzpz:android.os.Bundle
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzpc:java.util.ArrayList
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzqd:int
        // invoke: com.google.android.gms.games.internal.GamesDowngradeableSafeParcel.<init>():void
    }
    static zza(com.google.android.gms.games.multiplayer.realtime.Room):int {
        // registers=4, insnsUnits=97, instructions=53, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getRoomId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getCreatorId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getCreationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getStatus():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getVariant():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getAutoMatchCriteria():android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzb.zza(android.os.Bundle):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getParticipants():java.util.ArrayList
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getAutoMatchWaitEstimateSeconds():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    static zza(com.google.android.gms.games.multiplayer.realtime.Room, java.lang.String):int {
        // registers=7, insnsUnits=91, instructions=46, tries=0
        // const-string: "Participant "
        // const-string: " is not in room "
        // type-ref: com.google.android.gms.games.multiplayer.Participant
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getParticipants():java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.Participant.getParticipantId():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.Participant.getStatus():int
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getRoomId():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    static zza(com.google.android.gms.games.multiplayer.realtime.Room, java.lang.Object):boolean {
        // registers=7, insnsUnits=172, instructions=89, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.realtime.Room
        // type-ref: com.google.android.gms.games.multiplayer.realtime.Room
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getRoomId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getRoomId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getCreatorId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getCreatorId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getCreationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getCreationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getStatus():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getStatus():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getVariant():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getVariant():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getAutoMatchCriteria():android.os.Bundle
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getAutoMatchCriteria():android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzb.zza(android.os.Bundle, android.os.Bundle):boolean
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getParticipants():java.util.ArrayList
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getParticipants():java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getAutoMatchWaitEstimateSeconds():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getAutoMatchWaitEstimateSeconds():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    static zza(java.lang.Integer):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.zzb(java.lang.Integer):boolean
    }
    static zza(java.lang.String):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.canUnparcelSafely(java.lang.String):boolean
    }
    static zzb(com.google.android.gms.games.multiplayer.realtime.Room):java.lang.String {
        // registers=4, insnsUnits=115, instructions=58, tries=0
        // const-string: "RoomId"
        // const-string: "CreatorId"
        // const-string: "CreationTimestamp"
        // const-string: "RoomStatus"
        // const-string: "Description"
        // const-string: "Variant"
        // const-string: "AutoMatchCriteria"
        // const-string: "Participants"
        // const-string: "AutoMatchWaitEstimateSeconds"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getRoomId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getCreatorId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getCreationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getStatus():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getVariant():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getAutoMatchCriteria():android.os.Bundle
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getParticipants():java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getAutoMatchWaitEstimateSeconds():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    static zzb(com.google.android.gms.games.multiplayer.realtime.Room, java.lang.String):java.lang.String {
        // registers=6, insnsUnits=43, instructions=24, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.Participant
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getParticipants():java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.Participant.getPlayer():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.Player.getPlayerId():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.Participant.getParticipantId():java.lang.String
    }
    static zzc(com.google.android.gms.games.multiplayer.realtime.Room, java.lang.String):com.google.android.gms.games.multiplayer.Participant {
        // registers=7, insnsUnits=87, instructions=44, tries=0
        // const-string: "Participant "
        // const-string: " is not in match "
        // type-ref: com.google.android.gms.games.multiplayer.Participant
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getParticipants():java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.Participant.getParticipantId():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getRoomId():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    static zzc(com.google.android.gms.games.multiplayer.realtime.Room):java.util.ArrayList {
        // registers=5, insnsUnits=33, instructions=17, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.games.multiplayer.Participant
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.getParticipants():java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.Participant.getParticipantId():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    static zzf():java.lang.Integer {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.getUnparcelClientVersion():java.lang.Integer
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.zza(com.google.android.gms.games.multiplayer.realtime.Room, java.lang.Object):boolean
    }
    public final freeze():com.google.android.gms.games.multiplayer.realtime.Room {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.freeze():com.google.android.gms.games.multiplayer.realtime.Room
    }
    public final getAutoMatchCriteria():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzpz:android.os.Bundle
    }
    public final getAutoMatchWaitEstimateSeconds():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzqd:int
    }
    public final getCreationTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzoz:long
    }
    public final getCreatorId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzqb:java.lang.String
    }
    public final getDescription():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->description:java.lang.String
    }
    public final getDescription(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->description:java.lang.String
        // invoke: com.google.android.gms.common.util.DataUtils.copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void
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
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzpc:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public final getRoomId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzqa:java.lang.String
    }
    public final getStatus():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzqc:int
    }
    public final getVariant():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzpd:int
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.zza(com.google.android.gms.games.multiplayer.realtime.Room):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final setShouldDowngrade(boolean):void {
        // registers=5, insnsUnits=27, instructions=14, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantEntity
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzpc:java.util.ArrayList
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzpc:java.util.ArrayList
        // invoke: com.google.android.gms.games.internal.GamesDowngradeableSafeParcel.setShouldDowngrade(boolean):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.setShouldDowngrade(boolean):void
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.zzb(com.google.android.gms.games.multiplayer.realtime.Room):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=150, instructions=71, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantEntity
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzqa:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzqb:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzoz:long
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzqc:int
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzpd:int
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzpz:android.os.Bundle
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzpc:java.util.ArrayList
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity->zzpc:java.util.ArrayList
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.shouldDowngrade():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.getRoomId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.getCreatorId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.getCreationTimestamp():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.getStatus():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.getVariant():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.getAutoMatchCriteria():android.os.Bundle
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.getParticipants():java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomEntity.getAutoMatchWaitEstimateSeconds():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeBundle(android.os.Bundle):void
        // invoke: java.util.ArrayList.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.writeToParcel(android.os.Parcel, int):void
    }
}
