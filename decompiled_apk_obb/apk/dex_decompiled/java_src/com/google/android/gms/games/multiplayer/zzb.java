package com.google.android.gms.games.multiplayer;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public class zzb implements android.os.Parcelable$Creator {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public createFromParcel(android.os.Parcel):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.multiplayer.zzb.zze(android.os.Parcel):com.google.android.gms.games.multiplayer.InvitationEntity
    }
    public newArray(int):java.lang.Object[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.InvitationEntity[]
    }
    public zze(android.os.Parcel):com.google.android.gms.games.multiplayer.InvitationEntity {
        // registers=18, insnsUnits=122, instructions=61, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantEntity
        // type-ref: com.google.android.gms.games.GameEntity
        // type-ref: com.google.android.gms.games.multiplayer.InvitationEntity
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantEntity->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.games.GameEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.validateObjectHeader(android.os.Parcel):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skipUnknownField(android.os.Parcel, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(android.os.Parcel, int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(android.os.Parcel, int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createTypedList(android.os.Parcel, int, android.os.Parcelable$Creator):java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createParcelable(android.os.Parcel, int, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(android.os.Parcel, int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readLong(android.os.Parcel, int):long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createString(android.os.Parcel, int):java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createParcelable(android.os.Parcel, int, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.ensureAtEnd(android.os.Parcel, int):void
        // invoke: com.google.android.gms.games.multiplayer.InvitationEntity.<init>(com.google.android.gms.games.GameEntity, java.lang.String, long, int, com.google.android.gms.games.multiplayer.ParticipantEntity, java.util.ArrayList, int, int):void
    }
}
