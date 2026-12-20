package com.google.android.gms.games.multiplayer.turnbased;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class TurnBasedMatchEntity extends com.google.android.gms.games.internal.zze implements com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch {
    public static final android.os.Parcelable$Creator CREATOR;
    private final byte[] data;
    private final java.lang.String description;
    private final int version;
    private final long zzfm;
    private final com.google.android.gms.games.GameEntity zzlp;
    private final long zzoz;
    private final java.util.ArrayList zzpc;
    private final int zzpd;
    private final android.os.Bundle zzpz;
    private final java.lang.String zzqb;
    private final java.lang.String zzqm;
    private final java.lang.String zzqn;
    private final java.lang.String zzqo;
    private final int zzqp;
    private final java.lang.String zzqq;
    private final byte[] zzqr;
    private final int zzqs;
    private final int zzqt;
    private final boolean zzqu;
    private final java.lang.String zzqv;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.turnbased.zzc
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzc.<init>():void
    }
    <init>(com.google.android.gms.games.GameEntity, java.lang.String, java.lang.String, long, java.lang.String, long, java.lang.String, int, int, int, byte[], java.util.ArrayList, java.lang.String, byte[], int, android.os.Bundle, int, boolean, java.lang.String, java.lang.String):void {
        // registers=26, insnsUnits=75, instructions=43, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzlp:com.google.android.gms.games.GameEntity
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqm:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqb:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzoz:long
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqn:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzfm:long
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqo:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqp:int
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqt:int
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzpd:int
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->version:int
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->data:byte[]
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzpc:java.util.ArrayList
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqq:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqr:byte[]
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqs:int
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzpz:android.os.Bundle
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqu:boolean
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqv:java.lang.String
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
    }
    public <init>(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getParticipants():java.util.ArrayList
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.zza(java.util.List):java.util.ArrayList
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.<init>(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch, java.util.ArrayList):void
    }
    private <init>(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch, java.util.ArrayList):void {
        // registers=8, insnsUnits=151, instructions=78, tries=0
        // type-ref: com.google.android.gms.games.GameEntity
        // type-ref: byte[]
        // type-ref: byte[]
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzlp:com.google.android.gms.games.GameEntity
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqm:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqb:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzoz:long
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqn:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzfm:long
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqo:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqp:int
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqt:int
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzpd:int
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->version:int
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqq:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqs:int
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzpz:android.os.Bundle
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqu:boolean
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqv:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->data:byte[]
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->data:byte[]
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqr:byte[]
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqr:byte[]
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzpc:java.util.ArrayList
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.games.GameEntity.<init>(com.google.android.gms.games.Game):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getMatchId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getCreatorId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getCreationTimestamp():long
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getLastUpdaterId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getLastUpdatedTimestamp():long
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getPendingParticipantId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getStatus():int
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getTurnStatus():int
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getVariant():int
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getVersion():int
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getRematchId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getMatchNumber():int
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getAutoMatchCriteria():android.os.Bundle
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.isLocallyModified():boolean
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getDescriptionParticipantId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getData():byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getPreviousMatchData():byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    static zza(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch):int {
        // registers=4, insnsUnits=189, instructions=99, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getMatchId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getCreatorId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getCreationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getLastUpdaterId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getLastUpdatedTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getPendingParticipantId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getStatus():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getTurnStatus():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getVariant():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getVersion():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getParticipants():java.util.ArrayList
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getRematchId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getMatchNumber():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getAutoMatchCriteria():android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzb.zza(android.os.Bundle):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getAvailableAutoMatchSlots():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.isLocallyModified():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    static zza(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch, java.lang.String):int {
        // registers=7, insnsUnits=91, instructions=46, tries=0
        // const-string: "Participant "
        // const-string: " is not in match "
        // type-ref: com.google.android.gms.games.multiplayer.Participant
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getParticipants():java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.Participant.getParticipantId():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.Participant.getStatus():int
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getMatchId():java.lang.String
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
    static zza(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch, java.lang.Object):boolean {
        // registers=7, insnsUnits=338, instructions=172, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch
        // type-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getMatchId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getMatchId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getCreatorId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getCreatorId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getCreationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getCreationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getLastUpdaterId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getLastUpdaterId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getLastUpdatedTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getLastUpdatedTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getPendingParticipantId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getPendingParticipantId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getStatus():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getStatus():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getTurnStatus():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getTurnStatus():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getVariant():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getVariant():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getVersion():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getVersion():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getParticipants():java.util.ArrayList
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getParticipants():java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getRematchId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getRematchId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getMatchNumber():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getMatchNumber():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getAutoMatchCriteria():android.os.Bundle
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getAutoMatchCriteria():android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzb.zza(android.os.Bundle, android.os.Bundle):boolean
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getAvailableAutoMatchSlots():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getAvailableAutoMatchSlots():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.isLocallyModified():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.isLocallyModified():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    static zzb(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch):java.lang.String {
        // registers=4, insnsUnits=255, instructions=128, tries=0
        // const-string: "Game"
        // const-string: "MatchId"
        // const-string: "CreatorId"
        // const-string: "CreationTimestamp"
        // const-string: "LastUpdaterId"
        // const-string: "LastUpdatedTimestamp"
        // const-string: "PendingParticipantId"
        // const-string: "MatchStatus"
        // const-string: "TurnStatus"
        // const-string: "Description"
        // const-string: "Variant"
        // const-string: "Data"
        // const-string: "Version"
        // const-string: "Participants"
        // const-string: "RematchId"
        // const-string: "PreviousData"
        // const-string: "MatchNumber"
        // const-string: "AutoMatchCriteria"
        // const-string: "AvailableAutoMatchSlots"
        // const-string: "LocallyModified"
        // const-string: "DescriptionParticipantId"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getMatchId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getCreatorId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getCreationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getLastUpdaterId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getLastUpdatedTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getPendingParticipantId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getStatus():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getTurnStatus():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getVariant():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getData():byte[]
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getVersion():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getParticipants():java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getRematchId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getPreviousMatchData():byte[]
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getMatchNumber():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getAutoMatchCriteria():android.os.Bundle
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getAvailableAutoMatchSlots():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.isLocallyModified():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getDescriptionParticipantId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    static zzb(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch, java.lang.String):java.lang.String {
        // registers=6, insnsUnits=43, instructions=24, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.Participant
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getParticipants():java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.Participant.getPlayer():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.Player.getPlayerId():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.Participant.getParticipantId():java.lang.String
    }
    static zzc(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch, java.lang.String):com.google.android.gms.games.multiplayer.Participant {
        // registers=7, insnsUnits=87, instructions=44, tries=0
        // const-string: "Participant "
        // const-string: " is not in match "
        // type-ref: com.google.android.gms.games.multiplayer.Participant
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getParticipants():java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.Participant.getParticipantId():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getMatchId():java.lang.String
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
    static zzc(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch):java.util.ArrayList {
        // registers=5, insnsUnits=33, instructions=17, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.games.multiplayer.Participant
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.getParticipants():java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.Participant.getParticipantId():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public final canRematch():boolean {
        // registers=3, insnsUnits=13, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqp:int
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqq:java.lang.String
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.zza(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch, java.lang.Object):boolean
    }
    public final freeze():com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.freeze():com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch
    }
    public final getAutoMatchCriteria():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzpz:android.os.Bundle
    }
    public final getAvailableAutoMatchSlots():int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // const-string: "max_automatch_players"
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzpz:android.os.Bundle
        // invoke: android.os.Bundle.getInt(java.lang.String):int
    }
    public final getCreationTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzoz:long
    }
    public final getCreatorId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqb:java.lang.String
    }
    public final getData():byte[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->data:byte[]
    }
    public final getDescription():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->description:java.lang.String
    }
    public final getDescription(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->description:java.lang.String
        // invoke: com.google.android.gms.common.util.DataUtils.copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getDescriptionParticipant():com.google.android.gms.games.multiplayer.Participant {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.getDescriptionParticipantId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.getParticipant(java.lang.String):com.google.android.gms.games.multiplayer.Participant
    }
    public final getDescriptionParticipantId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqv:java.lang.String
    }
    public final getGame():com.google.android.gms.games.Game {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzlp:com.google.android.gms.games.GameEntity
    }
    public final getLastUpdatedTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzfm:long
    }
    public final getLastUpdaterId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqn:java.lang.String
    }
    public final getMatchId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqm:java.lang.String
    }
    public final getMatchNumber():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqs:int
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
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzpc:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public final getPendingParticipantId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqo:java.lang.String
    }
    public final getPreviousMatchData():byte[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqr:byte[]
    }
    public final getRematchId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqq:java.lang.String
    }
    public final getStatus():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqp:int
    }
    public final getTurnStatus():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqt:int
    }
    public final getVariant():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzpd:int
    }
    public final getVersion():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->version:int
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.zza(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final isLocallyModified():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity->zzqu:boolean
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.zzb(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=182, instructions=85, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.getMatchId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.getCreatorId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.getCreationTimestamp():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.getLastUpdaterId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.getLastUpdatedTimestamp():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.getPendingParticipantId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.getStatus():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.getVariant():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.getVersion():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.getData():byte[]
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeByteArray(android.os.Parcel, int, byte[], boolean):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.getParticipants():java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.getRematchId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.getPreviousMatchData():byte[]
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeByteArray(android.os.Parcel, int, byte[], boolean):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.getMatchNumber():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.getAutoMatchCriteria():android.os.Bundle
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.getTurnStatus():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.isLocallyModified():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchEntity.getDescriptionParticipantId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
