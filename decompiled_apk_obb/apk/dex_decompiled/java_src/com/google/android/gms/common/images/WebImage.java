package com.google.android.gms.common.images;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class WebImage extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final int zaa;
    private final android.net.Uri zab;
    private final int zac;
    private final int zad;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.images.zah
        // field-ref: com.google.android.gms.common.images.WebImage->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.images.zah.<init>():void
    }
    <init>(int, android.net.Uri, int, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.images.WebImage->zaa:int
        // field-ref: com.google.android.gms.common.images.WebImage->zab:android.net.Uri
        // field-ref: com.google.android.gms.common.images.WebImage->zac:int
        // field-ref: com.google.android.gms.common.images.WebImage->zad:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public <init>(android.net.Uri):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.images.WebImage.<init>(android.net.Uri, int, int):void
    }
    public <init>(android.net.Uri, int, int):void {
        // registers=5, insnsUnits=27, instructions=14, tries=0
        // const-string: "width and height must not be negative"
        // const-string: "url cannot be null"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.google.android.gms.common.images.WebImage.<init>(int, android.net.Uri, int, int):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public <init>(org.json.JSONObject):void {
        // registers=6, insnsUnits=35, instructions=18, tries=1
        // const-string: "url"
        // const-string: "width"
        // const-string: "height"
        // field-ref: android.net.Uri->EMPTY:android.net.Uri
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: com.google.android.gms.common.images.WebImage.<init>(android.net.Uri, int, int):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=38, instructions=22, tries=0
        // type-ref: com.google.android.gms.common.images.WebImage
        // type-ref: com.google.android.gms.common.images.WebImage
        // field-ref: com.google.android.gms.common.images.WebImage->zab:android.net.Uri
        // field-ref: com.google.android.gms.common.images.WebImage->zab:android.net.Uri
        // field-ref: com.google.android.gms.common.images.WebImage->zac:int
        // field-ref: com.google.android.gms.common.images.WebImage->zac:int
        // field-ref: com.google.android.gms.common.images.WebImage->zad:int
        // field-ref: com.google.android.gms.common.images.WebImage->zad:int
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public getHeight():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.images.WebImage->zad:int
    }
    public getUrl():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.images.WebImage->zab:android.net.Uri
    }
    public getWidth():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.images.WebImage->zac:int
    }
    public hashCode():int {
        // registers=4, insnsUnits=31, instructions=18, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.common.images.WebImage->zab:android.net.Uri
        // field-ref: com.google.android.gms.common.images.WebImage->zac:int
        // field-ref: com.google.android.gms.common.images.WebImage->zad:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public toJson():org.json.JSONObject {
        // registers=4, insnsUnits=31, instructions=14, tries=1
        // const-string: "url"
        // const-string: "width"
        // const-string: "height"
        // type-ref: org.json.JSONObject
        // field-ref: com.google.android.gms.common.images.WebImage->zab:android.net.Uri
        // field-ref: com.google.android.gms.common.images.WebImage->zac:int
        // field-ref: com.google.android.gms.common.images.WebImage->zad:int
        // invoke: org.json.JSONObject.<init>():void
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=39, instructions=22, tries=0
        // const-string: "Image %dx%d %s"
        // type-ref: java.lang.Object[]
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.google.android.gms.common.images.WebImage->zac:int
        // field-ref: com.google.android.gms.common.images.WebImage->zad:int
        // field-ref: com.google.android.gms.common.images.WebImage->zab:android.net.Uri
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=39, instructions=20, tries=0
        // field-ref: com.google.android.gms.common.images.WebImage->zaa:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.images.WebImage.getUrl():android.net.Uri
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.images.WebImage.getWidth():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.images.WebImage.getHeight():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
