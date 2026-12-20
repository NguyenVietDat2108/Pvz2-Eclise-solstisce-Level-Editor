package com.google.android.gms.games.event;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class EventEntity extends com.google.android.gms.games.internal.zze implements com.google.android.gms.games.event.Event {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String description;
    private final java.lang.String name;
    private final long value;
    private final java.lang.String zzac;
    private final com.google.android.gms.games.PlayerEntity zzfj;
    private final java.lang.String zzgl;
    private final java.lang.String zzgm;
    private final boolean zzgn;
    private final android.net.Uri zzr;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.event.zza
        // field-ref: com.google.android.gms.games.event.EventEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.event.zza.<init>():void
    }
    public <init>(com.google.android.gms.games.event.Event):void {
        // registers=4, insnsUnits=64, instructions=32, tries=0
        // type-ref: com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.event.EventEntity->zzgl:java.lang.String
        // field-ref: com.google.android.gms.games.event.EventEntity->name:java.lang.String
        // field-ref: com.google.android.gms.games.event.EventEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.event.EventEntity->zzr:android.net.Uri
        // field-ref: com.google.android.gms.games.event.EventEntity->zzac:java.lang.String
        // field-ref: com.google.android.gms.games.event.EventEntity->zzfj:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.event.EventEntity->value:long
        // field-ref: com.google.android.gms.games.event.EventEntity->zzgm:java.lang.String
        // field-ref: com.google.android.gms.games.event.EventEntity->zzgn:boolean
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
        // invoke: com.google.android.gms.games.event.Event.getEventId():java.lang.String
        // invoke: com.google.android.gms.games.event.Event.getName():java.lang.String
        // invoke: com.google.android.gms.games.event.Event.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.event.Event.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.event.Event.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.games.event.Event.getPlayer():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.Player.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.event.Event.getValue():long
        // invoke: com.google.android.gms.games.event.Event.getFormattedValue():java.lang.String
        // invoke: com.google.android.gms.games.event.Event.isVisible():boolean
    }
    <init>(java.lang.String, java.lang.String, java.lang.String, android.net.Uri, java.lang.String, com.google.android.gms.games.Player, long, java.lang.String, boolean):void {
        // registers=11, insnsUnits=27, instructions=13, tries=0
        // type-ref: com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.event.EventEntity->zzgl:java.lang.String
        // field-ref: com.google.android.gms.games.event.EventEntity->name:java.lang.String
        // field-ref: com.google.android.gms.games.event.EventEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.event.EventEntity->zzr:android.net.Uri
        // field-ref: com.google.android.gms.games.event.EventEntity->zzac:java.lang.String
        // field-ref: com.google.android.gms.games.event.EventEntity->zzfj:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.event.EventEntity->value:long
        // field-ref: com.google.android.gms.games.event.EventEntity->zzgm:java.lang.String
        // field-ref: com.google.android.gms.games.event.EventEntity->zzgn:boolean
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
        // invoke: com.google.android.gms.games.PlayerEntity.<init>(com.google.android.gms.games.Player):void
    }
    static zza(com.google.android.gms.games.event.Event):int {
        // registers=4, insnsUnits=81, instructions=45, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.event.Event.getEventId():java.lang.String
        // invoke: com.google.android.gms.games.event.Event.getName():java.lang.String
        // invoke: com.google.android.gms.games.event.Event.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.event.Event.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.event.Event.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.games.event.Event.getPlayer():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.event.Event.getValue():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.event.Event.getFormattedValue():java.lang.String
        // invoke: com.google.android.gms.games.event.Event.isVisible():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    static zza(com.google.android.gms.games.event.Event, java.lang.Object):boolean {
        // registers=7, insnsUnits=156, instructions=81, tries=0
        // type-ref: com.google.android.gms.games.event.Event
        // type-ref: com.google.android.gms.games.event.Event
        // invoke: com.google.android.gms.games.event.Event.getEventId():java.lang.String
        // invoke: com.google.android.gms.games.event.Event.getEventId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.event.Event.getName():java.lang.String
        // invoke: com.google.android.gms.games.event.Event.getName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.event.Event.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.event.Event.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.event.Event.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.event.Event.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.event.Event.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.games.event.Event.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.event.Event.getPlayer():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.event.Event.getPlayer():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.event.Event.getValue():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.event.Event.getValue():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.event.Event.getFormattedValue():java.lang.String
        // invoke: com.google.android.gms.games.event.Event.getFormattedValue():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.event.Event.isVisible():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.event.Event.isVisible():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    static zzb(com.google.android.gms.games.event.Event):java.lang.String {
        // registers=4, insnsUnits=107, instructions=54, tries=0
        // const-string: "Id"
        // const-string: "Name"
        // const-string: "Description"
        // const-string: "IconImageUri"
        // const-string: "IconImageUrl"
        // const-string: "Player"
        // const-string: "Value"
        // const-string: "FormattedValue"
        // const-string: "isVisible"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.event.Event.getEventId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.event.Event.getName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.event.Event.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.event.Event.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.event.Event.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.event.Event.getPlayer():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.event.Event.getValue():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.event.Event.getFormattedValue():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.event.Event.isVisible():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.event.EventEntity.zza(com.google.android.gms.games.event.Event, java.lang.Object):boolean
    }
    public final freeze():com.google.android.gms.games.event.Event {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.event.EventEntity.freeze():com.google.android.gms.games.event.Event
    }
    public final getDescription():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.event.EventEntity->description:java.lang.String
    }
    public final getDescription(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.event.EventEntity->description:java.lang.String
        // invoke: com.google.android.gms.common.util.DataUtils.copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getEventId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.event.EventEntity->zzgl:java.lang.String
    }
    public final getFormattedValue():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.event.EventEntity->zzgm:java.lang.String
    }
    public final getFormattedValue(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.event.EventEntity->zzgm:java.lang.String
        // invoke: com.google.android.gms.common.util.DataUtils.copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getIconImageUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.event.EventEntity->zzr:android.net.Uri
    }
    public final getIconImageUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.event.EventEntity->zzac:java.lang.String
    }
    public final getName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.event.EventEntity->name:java.lang.String
    }
    public final getName(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.event.EventEntity->name:java.lang.String
        // invoke: com.google.android.gms.common.util.DataUtils.copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getPlayer():com.google.android.gms.games.Player {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.event.EventEntity->zzfj:com.google.android.gms.games.PlayerEntity
    }
    public final getValue():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.event.EventEntity->value:long
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.event.EventEntity.zza(com.google.android.gms.games.event.Event):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final isVisible():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.event.EventEntity->zzgn:boolean
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.event.EventEntity.zzb(com.google.android.gms.games.event.Event):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=83, instructions=41, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.event.EventEntity.getEventId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.event.EventEntity.getName():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.event.EventEntity.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.event.EventEntity.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.event.EventEntity.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.event.EventEntity.getPlayer():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.event.EventEntity.getValue():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.games.event.EventEntity.getFormattedValue():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.event.EventEntity.isVisible():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
