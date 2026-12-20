package com.google.android.gms.games.request;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class zzb implements android.os.Parcelable$Creator {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final createFromParcel(android.os.Parcel):java.lang.Object {
        // registers=21, insnsUnits=144, instructions=69, tries=0
        // type-ref: com.google.android.gms.games.PlayerEntity
        // type-ref: com.google.android.gms.games.GameEntity
        // type-ref: com.google.android.gms.games.request.GameRequestEntity
        // field-ref: com.google.android.gms.games.PlayerEntity->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.games.PlayerEntity->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.games.GameEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.validateObjectHeader(android.os.Parcel):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skipUnknownField(android.os.Parcel, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(android.os.Parcel, int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createBundle(android.os.Parcel, int):android.os.Bundle
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readLong(android.os.Parcel, int):long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readLong(android.os.Parcel, int):long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(android.os.Parcel, int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createTypedList(android.os.Parcel, int, android.os.Parcelable$Creator):java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createString(android.os.Parcel, int):java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createByteArray(android.os.Parcel, int):byte[]
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createParcelable(android.os.Parcel, int, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createParcelable(android.os.Parcel, int, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.ensureAtEnd(android.os.Parcel, int):void
        // invoke: com.google.android.gms.games.request.GameRequestEntity.<init>(com.google.android.gms.games.GameEntity, com.google.android.gms.games.PlayerEntity, byte[], java.lang.String, java.util.ArrayList, int, long, long, android.os.Bundle, int):void
    }
    public final newArray(int):java.lang.Object[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: com.google.android.gms.games.request.GameRequestEntity[]
    }
}
