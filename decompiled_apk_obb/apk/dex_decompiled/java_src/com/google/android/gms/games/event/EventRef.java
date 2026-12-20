package com.google.android.gms.games.event;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class EventRef extends com.google.android.gms.common.data.DataBufferRef implements com.google.android.gms.games.event.Event {
    <init>(com.google.android.gms.common.data.DataHolder, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.data.DataBufferRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.event.EventEntity.zza(com.google.android.gms.games.event.Event, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.event.EventEntity
        // invoke: com.google.android.gms.games.event.EventEntity.<init>(com.google.android.gms.games.event.Event):void
    }
    public final getDescription():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "description"
        // invoke: com.google.android.gms.games.event.EventRef.getString(java.lang.String):java.lang.String
    }
    public final getDescription(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "description"
        // invoke: com.google.android.gms.games.event.EventRef.copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getEventId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "external_event_id"
        // invoke: com.google.android.gms.games.event.EventRef.getString(java.lang.String):java.lang.String
    }
    public final getFormattedValue():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "formatted_value"
        // invoke: com.google.android.gms.games.event.EventRef.getString(java.lang.String):java.lang.String
    }
    public final getFormattedValue(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "formatted_value"
        // invoke: com.google.android.gms.games.event.EventRef.copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getIconImageUri():android.net.Uri {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "icon_image_uri"
        // invoke: com.google.android.gms.games.event.EventRef.parseUri(java.lang.String):android.net.Uri
    }
    public final getIconImageUrl():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "icon_image_url"
        // invoke: com.google.android.gms.games.event.EventRef.getString(java.lang.String):java.lang.String
    }
    public final getName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "name"
        // invoke: com.google.android.gms.games.event.EventRef.getString(java.lang.String):java.lang.String
    }
    public final getName(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "name"
        // invoke: com.google.android.gms.games.event.EventRef.copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getPlayer():com.google.android.gms.games.Player {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.PlayerRef
        // field-ref: com.google.android.gms.games.event.EventRef->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.games.event.EventRef->mDataRow:int
        // invoke: com.google.android.gms.games.PlayerRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final getValue():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "value"
        // invoke: com.google.android.gms.games.event.EventRef.getLong(java.lang.String):long
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.event.EventEntity.zza(com.google.android.gms.games.event.Event):int
    }
    public final isVisible():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "visibility"
        // invoke: com.google.android.gms.games.event.EventRef.getBoolean(java.lang.String):boolean
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.event.EventEntity.zzb(com.google.android.gms.games.event.Event):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.event.Event
        // type-ref: com.google.android.gms.games.event.EventEntity
        // invoke: com.google.android.gms.games.event.EventRef.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.event.EventEntity.writeToParcel(android.os.Parcel, int):void
    }
}
