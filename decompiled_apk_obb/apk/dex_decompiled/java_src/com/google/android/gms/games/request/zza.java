package com.google.android.gms.games.request;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class zza extends com.google.android.gms.common.data.DataBufferRef implements com.google.android.gms.games.request.GameRequest {
    private final int zznt;

    public <init>(com.google.android.gms.common.data.DataHolder, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.request.zza->zznt:int
        // invoke: com.google.android.gms.common.data.DataBufferRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.request.GameRequestEntity.zza(com.google.android.gms.games.request.GameRequest, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.request.GameRequestEntity
        // invoke: com.google.android.gms.games.request.GameRequestEntity.<init>(com.google.android.gms.games.request.GameRequest):void
    }
    public final getCreationTimestamp():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "creation_timestamp"
        // invoke: com.google.android.gms.games.request.zza.getLong(java.lang.String):long
    }
    public final getData():byte[] {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "data"
        // invoke: com.google.android.gms.games.request.zza.getByteArray(java.lang.String):byte[]
    }
    public final getExpirationTimestamp():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "expiration_timestamp"
        // invoke: com.google.android.gms.games.request.zza.getLong(java.lang.String):long
    }
    public final getGame():com.google.android.gms.games.Game {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.GameRef
        // field-ref: com.google.android.gms.games.request.zza->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.games.request.zza->mDataRow:int
        // invoke: com.google.android.gms.games.GameRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final getRecipientStatus(java.lang.String):int {
        // registers=6, insnsUnits=43, instructions=24, tries=0
        // const-string: "recipient_external_player_id"
        // const-string: "recipient_status"
        // field-ref: com.google.android.gms.games.request.zza->mDataRow:int
        // field-ref: com.google.android.gms.games.request.zza->mDataRow:int
        // field-ref: com.google.android.gms.games.request.zza->zznt:int
        // field-ref: com.google.android.gms.games.request.zza->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.games.request.zza->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.games.request.zza->mDataHolder:com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.common.data.DataHolder.getWindowIndex(int):int
        // invoke: com.google.android.gms.common.data.DataHolder.getString(java.lang.String, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.data.DataHolder.getInteger(java.lang.String, int, int):int
    }
    public final getRecipients():java.util.List {
        // registers=7, insnsUnits=31, instructions=16, tries=0
        // const-string: "recipient_"
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.games.PlayerRef
        // field-ref: com.google.android.gms.games.request.zza->zznt:int
        // field-ref: com.google.android.gms.games.request.zza->zznt:int
        // field-ref: com.google.android.gms.games.request.zza->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.games.request.zza->mDataRow:int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.google.android.gms.games.PlayerRef.<init>(com.google.android.gms.common.data.DataHolder, int, java.lang.String):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public final getRequestId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "external_request_id"
        // invoke: com.google.android.gms.games.request.zza.getString(java.lang.String):java.lang.String
    }
    public final getSender():com.google.android.gms.games.Player {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // const-string: "sender_"
        // type-ref: com.google.android.gms.games.PlayerRef
        // field-ref: com.google.android.gms.games.request.zza->mDataHolder:com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.games.request.zza.getDataRow():int
        // invoke: com.google.android.gms.games.PlayerRef.<init>(com.google.android.gms.common.data.DataHolder, int, java.lang.String):void
    }
    public final getStatus():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "status"
        // invoke: com.google.android.gms.games.request.zza.getInteger(java.lang.String):int
    }
    public final getType():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "type"
        // invoke: com.google.android.gms.games.request.zza.getInteger(java.lang.String):int
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.request.GameRequestEntity.zza(com.google.android.gms.games.request.GameRequest):int
    }
    public final isConsumed(java.lang.String):boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.android.gms.games.request.zza.getRecipientStatus(java.lang.String):int
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.request.GameRequestEntity.zzc(com.google.android.gms.games.request.GameRequest):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.request.GameRequest
        // type-ref: com.google.android.gms.games.request.GameRequestEntity
        // invoke: com.google.android.gms.games.request.zza.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.request.GameRequestEntity.writeToParcel(android.os.Parcel, int):void
    }
}
