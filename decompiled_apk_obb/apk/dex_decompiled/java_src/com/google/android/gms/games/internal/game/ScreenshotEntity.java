package com.google.android.gms.games.internal.game;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class ScreenshotEntity extends com.google.android.gms.games.internal.zze implements android.os.Parcelable, com.google.android.gms.common.data.Freezable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final int height;
    private final android.net.Uri uri;
    private final int width;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.internal.game.zzc
        // field-ref: com.google.android.gms.games.internal.game.ScreenshotEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.internal.game.zzc.<init>():void
    }
    public <init>(android.net.Uri, int, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.internal.game.ScreenshotEntity->uri:android.net.Uri
        // field-ref: com.google.android.gms.games.internal.game.ScreenshotEntity->width:int
        // field-ref: com.google.android.gms.games.internal.game.ScreenshotEntity->height:int
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=59, instructions=32, tries=0
        // type-ref: com.google.android.gms.games.internal.game.ScreenshotEntity
        // type-ref: com.google.android.gms.games.internal.game.ScreenshotEntity
        // field-ref: com.google.android.gms.games.internal.game.ScreenshotEntity->uri:android.net.Uri
        // field-ref: com.google.android.gms.games.internal.game.ScreenshotEntity->uri:android.net.Uri
        // field-ref: com.google.android.gms.games.internal.game.ScreenshotEntity->width:int
        // field-ref: com.google.android.gms.games.internal.game.ScreenshotEntity->width:int
        // field-ref: com.google.android.gms.games.internal.game.ScreenshotEntity->height:int
        // field-ref: com.google.android.gms.games.internal.game.ScreenshotEntity->height:int
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final hashCode():int {
        // registers=4, insnsUnits=31, instructions=18, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.games.internal.game.ScreenshotEntity->uri:android.net.Uri
        // field-ref: com.google.android.gms.games.internal.game.ScreenshotEntity->width:int
        // field-ref: com.google.android.gms.games.internal.game.ScreenshotEntity->height:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=41, instructions=21, tries=0
        // const-string: "Uri"
        // const-string: "Width"
        // const-string: "Height"
        // field-ref: com.google.android.gms.games.internal.game.ScreenshotEntity->uri:android.net.Uri
        // field-ref: com.google.android.gms.games.internal.game.ScreenshotEntity->width:int
        // field-ref: com.google.android.gms.games.internal.game.ScreenshotEntity->height:int
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.games.internal.game.ScreenshotEntity->uri:android.net.Uri
        // field-ref: com.google.android.gms.games.internal.game.ScreenshotEntity->width:int
        // field-ref: com.google.android.gms.games.internal.game.ScreenshotEntity->height:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
