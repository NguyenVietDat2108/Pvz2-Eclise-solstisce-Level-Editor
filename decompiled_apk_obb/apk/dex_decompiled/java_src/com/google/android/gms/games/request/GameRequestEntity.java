package com.google.android.gms.games.request;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class GameRequestEntity extends com.google.android.gms.games.internal.zze implements com.google.android.gms.games.request.GameRequest {
    public static final android.os.Parcelable$Creator CREATOR;
    private final byte[] data;
    private final int status;
    private final int type;
    private final com.google.android.gms.games.GameEntity zzlp;
    private final long zzoz;
    private final com.google.android.gms.games.PlayerEntity zzrk;
    private final java.lang.String zzrl;
    private final java.util.ArrayList zzrm;
    private final long zzrn;
    private final android.os.Bundle zzro;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.request.zzb
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.request.zzb.<init>():void
    }
    <init>(com.google.android.gms.games.GameEntity, com.google.android.gms.games.PlayerEntity, byte[], java.lang.String, java.util.ArrayList, int, long, long, android.os.Bundle, int):void {
        // registers=13, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzlp:com.google.android.gms.games.GameEntity
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzrk:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->data:byte[]
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzrl:java.lang.String
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzrm:java.util.ArrayList
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->type:int
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzoz:long
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzrn:long
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzro:android.os.Bundle
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->status:int
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
    }
    public <init>(com.google.android.gms.games.request.GameRequest):void {
        // registers=8, insnsUnits=135, instructions=67, tries=0
        // type-ref: com.google.android.gms.games.GameEntity
        // type-ref: com.google.android.gms.games.PlayerEntity
        // type-ref: byte[]
        // type-ref: java.util.ArrayList
        // type-ref: android.os.Bundle
        // type-ref: com.google.android.gms.games.Player
        // type-ref: com.google.android.gms.games.Player
        // type-ref: com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzlp:com.google.android.gms.games.GameEntity
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzrk:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzrl:java.lang.String
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->type:int
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzoz:long
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzrn:long
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->status:int
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->data:byte[]
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->data:byte[]
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzrm:java.util.ArrayList
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzro:android.os.Bundle
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzrm:java.util.ArrayList
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzro:android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
        // invoke: com.google.android.gms.games.request.GameRequest.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.games.GameEntity.<init>(com.google.android.gms.games.Game):void
        // invoke: com.google.android.gms.games.request.GameRequest.getSender():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.PlayerEntity.<init>(com.google.android.gms.games.Player):void
        // invoke: com.google.android.gms.games.request.GameRequest.getRequestId():java.lang.String
        // invoke: com.google.android.gms.games.request.GameRequest.getType():int
        // invoke: com.google.android.gms.games.request.GameRequest.getCreationTimestamp():long
        // invoke: com.google.android.gms.games.request.GameRequest.getExpirationTimestamp():long
        // invoke: com.google.android.gms.games.request.GameRequest.getStatus():int
        // invoke: com.google.android.gms.games.request.GameRequest.getData():byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.games.request.GameRequest.getRecipients():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.Player.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.Player.getPlayerId():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.games.request.GameRequest.getRecipientStatus(java.lang.String):int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
    }
    static zza(com.google.android.gms.games.request.GameRequest):int {
        // registers=5, insnsUnits=80, instructions=45, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.request.GameRequestEntity.zzb(com.google.android.gms.games.request.GameRequest):int[]
        // invoke: java.util.Arrays.hashCode(int[]):int
        // invoke: com.google.android.gms.games.request.GameRequest.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.games.request.GameRequest.getRecipients():java.util.List
        // invoke: com.google.android.gms.games.request.GameRequest.getRequestId():java.lang.String
        // invoke: com.google.android.gms.games.request.GameRequest.getSender():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.request.GameRequest.getType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.request.GameRequest.getCreationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.request.GameRequest.getExpirationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    static zza(com.google.android.gms.games.request.GameRequest, java.lang.Object):boolean {
        // registers=7, insnsUnits=150, instructions=78, tries=0
        // type-ref: com.google.android.gms.games.request.GameRequest
        // type-ref: com.google.android.gms.games.request.GameRequest
        // invoke: com.google.android.gms.games.request.GameRequest.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.games.request.GameRequest.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.request.GameRequest.getRecipients():java.util.List
        // invoke: com.google.android.gms.games.request.GameRequest.getRecipients():java.util.List
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.request.GameRequest.getRequestId():java.lang.String
        // invoke: com.google.android.gms.games.request.GameRequest.getRequestId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.request.GameRequest.getSender():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.request.GameRequest.getSender():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.request.GameRequestEntity.zzb(com.google.android.gms.games.request.GameRequest):int[]
        // invoke: com.google.android.gms.games.request.GameRequestEntity.zzb(com.google.android.gms.games.request.GameRequest):int[]
        // invoke: java.util.Arrays.equals(int[], int[]):boolean
        // invoke: com.google.android.gms.games.request.GameRequest.getType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.request.GameRequest.getType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.request.GameRequest.getCreationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.request.GameRequest.getCreationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.request.GameRequest.getExpirationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.request.GameRequest.getExpirationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    private static zzb(com.google.android.gms.games.request.GameRequest):int[] {
        // registers=6, insnsUnits=33, instructions=18, tries=0
        // type-ref: int[]
        // type-ref: com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.request.GameRequest.getRecipients():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.Player.getPlayerId():java.lang.String
        // invoke: com.google.android.gms.games.request.GameRequest.getRecipientStatus(java.lang.String):int
    }
    static zzc(com.google.android.gms.games.request.GameRequest):java.lang.String {
        // registers=4, insnsUnits=101, instructions=51, tries=0
        // const-string: "Game"
        // const-string: "Sender"
        // const-string: "Recipients"
        // const-string: "Data"
        // const-string: "RequestId"
        // const-string: "Type"
        // const-string: "CreationTimestamp"
        // const-string: "ExpirationTimestamp"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.request.GameRequest.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.request.GameRequest.getSender():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.request.GameRequest.getRecipients():java.util.List
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.request.GameRequest.getData():byte[]
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.request.GameRequest.getRequestId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.request.GameRequest.getType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.request.GameRequest.getCreationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.request.GameRequest.getExpirationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.request.GameRequestEntity.zza(com.google.android.gms.games.request.GameRequest, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final getCreationTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzoz:long
    }
    public final getData():byte[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->data:byte[]
    }
    public final getExpirationTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzrn:long
    }
    public final getGame():com.google.android.gms.games.Game {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzlp:com.google.android.gms.games.GameEntity
    }
    public final getRecipientStatus(java.lang.String):int {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzro:android.os.Bundle
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
    }
    public final getRecipients():java.util.List {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzrm:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public final getRequestId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzrl:java.lang.String
    }
    public final getSender():com.google.android.gms.games.Player {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzrk:com.google.android.gms.games.PlayerEntity
    }
    public final getStatus():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->status:int
    }
    public final getType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->type:int
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.request.GameRequestEntity.zza(com.google.android.gms.games.request.GameRequest):int
    }
    public final isConsumed(java.lang.String):boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.android.gms.games.request.GameRequestEntity.getRecipientStatus(java.lang.String):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.request.GameRequestEntity.zzc(com.google.android.gms.games.request.GameRequest):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=91, instructions=44, tries=0
        // field-ref: com.google.android.gms.games.request.GameRequestEntity->zzro:android.os.Bundle
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.request.GameRequestEntity.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.request.GameRequestEntity.getSender():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.request.GameRequestEntity.getData():byte[]
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeByteArray(android.os.Parcel, int, byte[], boolean):void
        // invoke: com.google.android.gms.games.request.GameRequestEntity.getRequestId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.request.GameRequestEntity.getRecipients():java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.games.request.GameRequestEntity.getType():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.request.GameRequestEntity.getCreationTimestamp():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.games.request.GameRequestEntity.getExpirationTimestamp():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.games.request.GameRequestEntity.getStatus():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
