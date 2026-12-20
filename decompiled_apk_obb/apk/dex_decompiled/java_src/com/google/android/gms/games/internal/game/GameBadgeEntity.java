package com.google.android.gms.games.internal.game;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class GameBadgeEntity extends com.google.android.gms.games.internal.GamesDowngradeableSafeParcel implements com.google.android.gms.games.internal.game.zza {
    public static final android.os.Parcelable$Creator CREATOR;
    private java.lang.String description;
    private int type;
    private java.lang.String zzcd;
    private android.net.Uri zzr;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.internal.game.GameBadgeEntity$zza
        // field-ref: com.google.android.gms.games.internal.game.GameBadgeEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.internal.game.GameBadgeEntity$zza.<init>():void
    }
    <init>(int, java.lang.String, java.lang.String, android.net.Uri):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.games.internal.game.GameBadgeEntity->type:int
        // field-ref: com.google.android.gms.games.internal.game.GameBadgeEntity->zzcd:java.lang.String
        // field-ref: com.google.android.gms.games.internal.game.GameBadgeEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.internal.game.GameBadgeEntity->zzr:android.net.Uri
        // invoke: com.google.android.gms.games.internal.GamesDowngradeableSafeParcel.<init>():void
    }
    static zza(java.lang.Integer):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.internal.game.GameBadgeEntity.zzb(java.lang.Integer):boolean
    }
    static zza(java.lang.String):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.internal.game.GameBadgeEntity.canUnparcelSafely(java.lang.String):boolean
    }
    static zzf():java.lang.Integer {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.internal.game.GameBadgeEntity.getUnparcelClientVersion():java.lang.Integer
    }
    public final equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=45, instructions=25, tries=0
        // type-ref: com.google.android.gms.games.internal.game.zza
        // type-ref: com.google.android.gms.games.internal.game.zza
        // invoke: com.google.android.gms.games.internal.game.zza.getType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.internal.game.zza.getTitle():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.internal.game.zza.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.internal.game.zza.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final getDescription():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.game.GameBadgeEntity->description:java.lang.String
    }
    public final getIconImageUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.game.GameBadgeEntity->zzr:android.net.Uri
    }
    public final getTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.game.GameBadgeEntity->zzcd:java.lang.String
    }
    public final getType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.game.GameBadgeEntity->type:int
    }
    public final hashCode():int {
        // registers=4, insnsUnits=40, instructions=23, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.internal.game.zza.getType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.internal.game.zza.getTitle():java.lang.String
        // invoke: com.google.android.gms.games.internal.game.zza.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.internal.game.zza.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=53, instructions=27, tries=0
        // const-string: "Type"
        // const-string: "Title"
        // const-string: "Description"
        // const-string: "IconImageUri"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.internal.game.zza.getType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.internal.game.zza.getTitle():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.internal.game.zza.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.internal.game.zza.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=68, instructions=34, tries=0
        // field-ref: com.google.android.gms.games.internal.game.GameBadgeEntity->type:int
        // field-ref: com.google.android.gms.games.internal.game.GameBadgeEntity->zzcd:java.lang.String
        // field-ref: com.google.android.gms.games.internal.game.GameBadgeEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.internal.game.GameBadgeEntity->zzr:android.net.Uri
        // field-ref: com.google.android.gms.games.internal.game.GameBadgeEntity->type:int
        // field-ref: com.google.android.gms.games.internal.game.GameBadgeEntity->zzcd:java.lang.String
        // field-ref: com.google.android.gms.games.internal.game.GameBadgeEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.internal.game.GameBadgeEntity->zzr:android.net.Uri
        // invoke: com.google.android.gms.games.internal.game.GameBadgeEntity.shouldDowngrade():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: android.os.Parcel.writeString(java.lang.String):void
    }
}
