package android.support.v4.media;
// SourceFile: MediaMetadataCompatApi21.java from classes.dex
class MediaMetadataCompatApi21 {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static createFromParcel(android.os.Parcel):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.media.MediaMetadata->CREATOR:android.os.Parcelable$Creator
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
    }
    public static getBitmap(java.lang.Object, java.lang.String):android.graphics.Bitmap {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.MediaMetadata
        // invoke: android.media.MediaMetadata.getBitmap(java.lang.String):android.graphics.Bitmap
    }
    public static getLong(java.lang.Object, java.lang.String):long {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.MediaMetadata
        // invoke: android.media.MediaMetadata.getLong(java.lang.String):long
    }
    public static getRating(java.lang.Object, java.lang.String):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.MediaMetadata
        // invoke: android.media.MediaMetadata.getRating(java.lang.String):android.media.Rating
    }
    public static getText(java.lang.Object, java.lang.String):java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.MediaMetadata
        // invoke: android.media.MediaMetadata.getText(java.lang.String):java.lang.CharSequence
    }
    public static keySet(java.lang.Object):java.util.Set {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.MediaMetadata
        // invoke: android.media.MediaMetadata.keySet():java.util.Set
    }
    public static writeToParcel(java.lang.Object, android.os.Parcel, int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.media.MediaMetadata
        // invoke: android.media.MediaMetadata.writeToParcel(android.os.Parcel, int):void
    }
}
