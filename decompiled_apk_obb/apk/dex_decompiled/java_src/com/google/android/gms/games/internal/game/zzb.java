package com.google.android.gms.games.internal.game;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public class zzb implements android.os.Parcelable$Creator {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public createFromParcel(android.os.Parcel):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.internal.game.zzb.zzd(android.os.Parcel):com.google.android.gms.games.internal.game.GameBadgeEntity
    }
    public newArray(int):java.lang.Object[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: com.google.android.gms.games.internal.game.GameBadgeEntity[]
    }
    public zzd(android.os.Parcel):com.google.android.gms.games.internal.game.GameBadgeEntity {
        // registers=10, insnsUnits=72, instructions=42, tries=0
        // type-ref: android.net.Uri
        // type-ref: com.google.android.gms.games.internal.game.GameBadgeEntity
        // field-ref: android.net.Uri->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.validateObjectHeader(android.os.Parcel):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skipUnknownField(android.os.Parcel, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createParcelable(android.os.Parcel, int, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createString(android.os.Parcel, int):java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createString(android.os.Parcel, int):java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(android.os.Parcel, int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.ensureAtEnd(android.os.Parcel, int):void
        // invoke: com.google.android.gms.games.internal.game.GameBadgeEntity.<init>(int, java.lang.String, java.lang.String, android.net.Uri):void
    }
}
