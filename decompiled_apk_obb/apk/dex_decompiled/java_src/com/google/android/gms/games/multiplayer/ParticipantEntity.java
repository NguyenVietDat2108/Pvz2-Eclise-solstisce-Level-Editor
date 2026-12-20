package com.google.android.gms.games.multiplayer;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class ParticipantEntity extends com.google.android.gms.games.internal.GamesDowngradeableSafeParcel implements com.google.android.gms.games.multiplayer.Participant {
    public static final android.os.Parcelable$Creator CREATOR;
    private final int status;
    private final java.lang.String zzac;
    private final java.lang.String zzad;
    private final com.google.android.gms.games.PlayerEntity zzfj;
    private final java.lang.String zzn;
    private final java.lang.String zzpg;
    private final java.lang.String zzph;
    private final boolean zzpi;
    private final int zzpj;
    private final com.google.android.gms.games.multiplayer.ParticipantResult zzpk;
    private final android.net.Uri zzr;
    private final android.net.Uri zzs;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantEntity$zza
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity$zza.<init>():void
    }
    public <init>(com.google.android.gms.games.multiplayer.Participant):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: com.google.android.gms.games.PlayerEntity
        // invoke: com.google.android.gms.games.multiplayer.Participant.getPlayer():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.PlayerEntity.<init>(com.google.android.gms.games.Player):void
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.<init>(com.google.android.gms.games.multiplayer.Participant, com.google.android.gms.games.PlayerEntity):void
    }
    private <init>(com.google.android.gms.games.multiplayer.Participant, com.google.android.gms.games.PlayerEntity):void {
        // registers=4, insnsUnits=72, instructions=36, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzpg:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzn:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzr:android.net.Uri
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzs:android.net.Uri
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->status:int
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzph:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzpi:boolean
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzfj:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzpj:int
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzpk:com.google.android.gms.games.multiplayer.ParticipantResult
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzac:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzad:java.lang.String
        // invoke: com.google.android.gms.games.internal.GamesDowngradeableSafeParcel.<init>():void
        // invoke: com.google.android.gms.games.multiplayer.Participant.getParticipantId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.Participant.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.Participant.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.multiplayer.Participant.getHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.multiplayer.Participant.getStatus():int
        // invoke: com.google.android.gms.games.multiplayer.Participant.zzdn():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.Participant.isConnectedToRoom():boolean
        // invoke: com.google.android.gms.games.multiplayer.Participant.getCapabilities():int
        // invoke: com.google.android.gms.games.multiplayer.Participant.getResult():com.google.android.gms.games.multiplayer.ParticipantResult
        // invoke: com.google.android.gms.games.multiplayer.Participant.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.Participant.getHiResImageUrl():java.lang.String
    }
    <init>(java.lang.String, java.lang.String, android.net.Uri, android.net.Uri, int, java.lang.String, boolean, com.google.android.gms.games.PlayerEntity, int, com.google.android.gms.games.multiplayer.ParticipantResult, java.lang.String, java.lang.String):void {
        // registers=13, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzpg:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzn:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzr:android.net.Uri
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzs:android.net.Uri
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->status:int
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzph:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzpi:boolean
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzfj:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzpj:int
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzpk:com.google.android.gms.games.multiplayer.ParticipantResult
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzac:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzad:java.lang.String
        // invoke: com.google.android.gms.games.internal.GamesDowngradeableSafeParcel.<init>():void
    }
    static zza(com.google.android.gms.games.multiplayer.Participant):int {
        // registers=4, insnsUnits=93, instructions=51, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.multiplayer.Participant.getPlayer():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.multiplayer.Participant.getStatus():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.Participant.zzdn():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.Participant.isConnectedToRoom():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.multiplayer.Participant.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.Participant.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.multiplayer.Participant.getHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.multiplayer.Participant.getCapabilities():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.Participant.getResult():com.google.android.gms.games.multiplayer.ParticipantResult
        // invoke: com.google.android.gms.games.multiplayer.Participant.getParticipantId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public static zza(java.util.List):java.util.ArrayList {
        // registers=4, insnsUnits=43, instructions=22, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.games.multiplayer.Participant
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantEntity
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantEntity
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantEntity
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.<init>(com.google.android.gms.games.multiplayer.Participant):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    static zza(com.google.android.gms.games.multiplayer.Participant, java.lang.Object):boolean {
        // registers=6, insnsUnits=178, instructions=92, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.Participant
        // type-ref: com.google.android.gms.games.multiplayer.Participant
        // invoke: com.google.android.gms.games.multiplayer.Participant.getPlayer():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.multiplayer.Participant.getPlayer():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.Participant.getStatus():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.Participant.getStatus():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.Participant.zzdn():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.Participant.zzdn():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.Participant.isConnectedToRoom():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.multiplayer.Participant.isConnectedToRoom():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.Participant.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.Participant.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.Participant.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.multiplayer.Participant.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.Participant.getHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.multiplayer.Participant.getHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.Participant.getCapabilities():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.Participant.getCapabilities():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.Participant.getResult():com.google.android.gms.games.multiplayer.ParticipantResult
        // invoke: com.google.android.gms.games.multiplayer.Participant.getResult():com.google.android.gms.games.multiplayer.ParticipantResult
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.multiplayer.Participant.getParticipantId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.Participant.getParticipantId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    static zza(java.lang.Integer):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.zzb(java.lang.Integer):boolean
    }
    static zza(java.lang.String):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.canUnparcelSafely(java.lang.String):boolean
    }
    static zzb(com.google.android.gms.games.multiplayer.Participant):java.lang.String {
        // registers=4, insnsUnits=141, instructions=71, tries=0
        // const-string: "ParticipantId"
        // const-string: "Player"
        // const-string: "Status"
        // const-string: "ClientAddress"
        // const-string: "ConnectedToRoom"
        // const-string: "DisplayName"
        // const-string: "IconImage"
        // const-string: "IconImageUrl"
        // const-string: "HiResImage"
        // const-string: "HiResImageUrl"
        // const-string: "Capabilities"
        // const-string: "Result"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.Participant.getParticipantId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.Participant.getPlayer():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.Participant.getStatus():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.Participant.zzdn():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.Participant.isConnectedToRoom():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.Participant.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.Participant.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.Participant.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.Participant.getHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.Participant.getHiResImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.Participant.getCapabilities():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.multiplayer.Participant.getResult():com.google.android.gms.games.multiplayer.ParticipantResult
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    static zzf():java.lang.Integer {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.getUnparcelClientVersion():java.lang.Integer
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.zza(com.google.android.gms.games.multiplayer.Participant, java.lang.Object):boolean
    }
    public final freeze():com.google.android.gms.games.multiplayer.Participant {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.freeze():com.google.android.gms.games.multiplayer.Participant
    }
    public final getCapabilities():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzpj:int
    }
    public final getDisplayName():java.lang.String {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzfj:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzn:java.lang.String
        // invoke: com.google.android.gms.games.PlayerEntity.getDisplayName():java.lang.String
    }
    public final getDisplayName(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzfj:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzn:java.lang.String
        // field-ref: android.database.CharArrayBuffer->sizeCopied:int
        // invoke: com.google.android.gms.common.util.DataUtils.copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void
        // invoke: com.google.android.gms.games.PlayerEntity.getDisplayName(android.database.CharArrayBuffer):void
    }
    public final getHiResImageUri():android.net.Uri {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzfj:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzs:android.net.Uri
        // invoke: com.google.android.gms.games.PlayerEntity.getHiResImageUri():android.net.Uri
    }
    public final getHiResImageUrl():java.lang.String {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzfj:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzad:java.lang.String
        // invoke: com.google.android.gms.games.PlayerEntity.getHiResImageUrl():java.lang.String
    }
    public final getIconImageUri():android.net.Uri {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzfj:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzr:android.net.Uri
        // invoke: com.google.android.gms.games.PlayerEntity.getIconImageUri():android.net.Uri
    }
    public final getIconImageUrl():java.lang.String {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzfj:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzac:java.lang.String
        // invoke: com.google.android.gms.games.PlayerEntity.getIconImageUrl():java.lang.String
    }
    public final getParticipantId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzpg:java.lang.String
    }
    public final getPlayer():com.google.android.gms.games.Player {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzfj:com.google.android.gms.games.PlayerEntity
    }
    public final getResult():com.google.android.gms.games.multiplayer.ParticipantResult {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzpk:com.google.android.gms.games.multiplayer.ParticipantResult
    }
    public final getStatus():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->status:int
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.zza(com.google.android.gms.games.multiplayer.Participant):int
    }
    public final isConnectedToRoom():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzpi:boolean
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final setShouldDowngrade(boolean):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzfj:com.google.android.gms.games.PlayerEntity
        // invoke: com.google.android.gms.games.internal.GamesDowngradeableSafeParcel.setShouldDowngrade(boolean):void
        // invoke: com.google.android.gms.games.PlayerEntity.setShouldDowngrade(boolean):void
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.zzb(com.google.android.gms.games.multiplayer.Participant):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=180, instructions=86, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzph:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzpj:int
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzpg:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzn:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzr:android.net.Uri
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzs:android.net.Uri
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->status:int
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzph:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzpi:boolean
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzfj:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzfj:com.google.android.gms.games.PlayerEntity
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.shouldDowngrade():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.getParticipantId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.getHiResImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.getStatus():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.isConnectedToRoom():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.getPlayer():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.getResult():com.google.android.gms.games.multiplayer.ParticipantResult
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.getHiResImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.games.PlayerEntity.writeToParcel(android.os.Parcel, int):void
    }
    public final zzdn():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->zzph:java.lang.String
    }
}
