package com.google.android.gms.games.internal.player;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class StockProfileImageEntity extends com.google.android.gms.games.internal.zze implements com.google.android.gms.games.internal.player.StockProfileImage {
    public static final android.os.Parcelable$Creator CREATOR;
    private final android.net.Uri zzfu;
    private final java.lang.String zznq;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.internal.player.zzf
        // field-ref: com.google.android.gms.games.internal.player.StockProfileImageEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.internal.player.zzf.<init>():void
    }
    public <init>(java.lang.String, android.net.Uri):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.internal.player.StockProfileImageEntity->zznq:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.StockProfileImageEntity->zzfu:android.net.Uri
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=38, instructions=22, tries=0
        // type-ref: com.google.android.gms.games.internal.player.StockProfileImage
        // type-ref: com.google.android.gms.games.internal.player.StockProfileImage
        // field-ref: com.google.android.gms.games.internal.player.StockProfileImageEntity->zznq:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.StockProfileImageEntity->zzfu:android.net.Uri
        // invoke: com.google.android.gms.games.internal.player.StockProfileImage.getImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.internal.player.StockProfileImage.zzae():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final getImageUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.player.StockProfileImageEntity->zznq:java.lang.String
    }
    public final hashCode():int {
        // registers=4, insnsUnits=18, instructions=11, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.games.internal.player.StockProfileImageEntity->zznq:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.StockProfileImageEntity->zzfu:android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // const-string: "ImageId"
        // const-string: "ImageUri"
        // field-ref: com.google.android.gms.games.internal.player.StockProfileImageEntity->zznq:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.StockProfileImageEntity->zzfu:android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.google.android.gms.games.internal.player.StockProfileImageEntity->zzfu:android.net.Uri
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.internal.player.StockProfileImageEntity.getImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzae():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.player.StockProfileImageEntity->zzfu:android.net.Uri
    }
}
