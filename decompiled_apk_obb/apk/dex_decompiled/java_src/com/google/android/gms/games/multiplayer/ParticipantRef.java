package com.google.android.gms.games.multiplayer;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class ParticipantRef extends com.google.android.gms.common.data.DataBufferRef implements com.google.android.gms.games.multiplayer.Participant {
    private final com.google.android.gms.games.PlayerRef zzpn;

    public <init>(com.google.android.gms.common.data.DataHolder, int):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.PlayerRef
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantRef->zzpn:com.google.android.gms.games.PlayerRef
        // invoke: com.google.android.gms.common.data.DataBufferRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
        // invoke: com.google.android.gms.games.PlayerRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.zza(com.google.android.gms.games.multiplayer.Participant, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantEntity
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.<init>(com.google.android.gms.games.multiplayer.Participant):void
    }
    public final getCapabilities():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "capabilities"
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.getInteger(java.lang.String):int
    }
    public final getDisplayName():java.lang.String {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // const-string: "external_player_id"
        // const-string: "default_display_name"
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantRef->zzpn:com.google.android.gms.games.PlayerRef
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.hasNull(java.lang.String):boolean
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.getDisplayName():java.lang.String
    }
    public final getDisplayName(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // const-string: "external_player_id"
        // const-string: "default_display_name"
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantRef->zzpn:com.google.android.gms.games.PlayerRef
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.hasNull(java.lang.String):boolean
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void
        // invoke: com.google.android.gms.games.PlayerRef.getDisplayName(android.database.CharArrayBuffer):void
    }
    public final getHiResImageUri():android.net.Uri {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // const-string: "external_player_id"
        // const-string: "default_display_hi_res_image_uri"
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantRef->zzpn:com.google.android.gms.games.PlayerRef
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.hasNull(java.lang.String):boolean
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.parseUri(java.lang.String):android.net.Uri
        // invoke: com.google.android.gms.games.PlayerRef.getHiResImageUri():android.net.Uri
    }
    public final getHiResImageUrl():java.lang.String {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // const-string: "external_player_id"
        // const-string: "default_display_hi_res_image_url"
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantRef->zzpn:com.google.android.gms.games.PlayerRef
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.hasNull(java.lang.String):boolean
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.getHiResImageUrl():java.lang.String
    }
    public final getIconImageUri():android.net.Uri {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // const-string: "external_player_id"
        // const-string: "default_display_image_uri"
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantRef->zzpn:com.google.android.gms.games.PlayerRef
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.hasNull(java.lang.String):boolean
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.parseUri(java.lang.String):android.net.Uri
        // invoke: com.google.android.gms.games.PlayerRef.getIconImageUri():android.net.Uri
    }
    public final getIconImageUrl():java.lang.String {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // const-string: "external_player_id"
        // const-string: "default_display_image_url"
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantRef->zzpn:com.google.android.gms.games.PlayerRef
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.hasNull(java.lang.String):boolean
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.getIconImageUrl():java.lang.String
    }
    public final getParticipantId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "external_participant_id"
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.getString(java.lang.String):java.lang.String
    }
    public final getPlayer():com.google.android.gms.games.Player {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // const-string: "external_player_id"
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantRef->zzpn:com.google.android.gms.games.PlayerRef
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.hasNull(java.lang.String):boolean
    }
    public final getResult():com.google.android.gms.games.multiplayer.ParticipantResult {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // const-string: "result_type"
        // const-string: "placing"
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantResult
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.hasNull(java.lang.String):boolean
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.getInteger(java.lang.String):int
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.getInteger(java.lang.String):int
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.getParticipantId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.ParticipantResult.<init>(java.lang.String, int, int):void
    }
    public final getStatus():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "player_status"
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.getInteger(java.lang.String):int
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.zza(com.google.android.gms.games.multiplayer.Participant):int
    }
    public final isConnectedToRoom():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // const-string: "connected"
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.getInteger(java.lang.String):int
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.zzb(com.google.android.gms.games.multiplayer.Participant):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.Participant
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantEntity
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.ParticipantEntity.writeToParcel(android.os.Parcel, int):void
    }
    public final zzdn():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "client_address"
        // invoke: com.google.android.gms.games.multiplayer.ParticipantRef.getString(java.lang.String):java.lang.String
    }
}
