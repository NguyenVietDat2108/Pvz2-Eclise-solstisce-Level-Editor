package android.support.v4.media;
// SourceFile: MediaDescriptionCompatApi21.java from classes.dex
class MediaDescriptionCompatApi21 {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static fromParcel(android.os.Parcel):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.media.MediaDescription->CREATOR:android.os.Parcelable$Creator
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
    }
    public static getDescription(java.lang.Object):java.lang.CharSequence {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.MediaDescription
        // invoke: android.media.MediaDescription.getDescription():java.lang.CharSequence
    }
    public static getExtras(java.lang.Object):android.os.Bundle {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.MediaDescription
        // invoke: android.media.MediaDescription.getExtras():android.os.Bundle
    }
    public static getIconBitmap(java.lang.Object):android.graphics.Bitmap {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.MediaDescription
        // invoke: android.media.MediaDescription.getIconBitmap():android.graphics.Bitmap
    }
    public static getIconUri(java.lang.Object):android.net.Uri {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.MediaDescription
        // invoke: android.media.MediaDescription.getIconUri():android.net.Uri
    }
    public static getMediaId(java.lang.Object):java.lang.String {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.MediaDescription
        // invoke: android.media.MediaDescription.getMediaId():java.lang.String
    }
    public static getSubtitle(java.lang.Object):java.lang.CharSequence {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.MediaDescription
        // invoke: android.media.MediaDescription.getSubtitle():java.lang.CharSequence
    }
    public static getTitle(java.lang.Object):java.lang.CharSequence {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.MediaDescription
        // invoke: android.media.MediaDescription.getTitle():java.lang.CharSequence
    }
    public static writeToParcel(java.lang.Object, android.os.Parcel, int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.media.MediaDescription
        // invoke: android.media.MediaDescription.writeToParcel(android.os.Parcel, int):void
    }
}
