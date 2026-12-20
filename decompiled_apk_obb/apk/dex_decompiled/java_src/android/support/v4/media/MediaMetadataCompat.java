package android.support.v4.media;
// SourceFile: MediaMetadataCompat.java from classes.dex
public final class MediaMetadataCompat implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    static final androidx.collection.ArrayMap METADATA_KEYS_TYPE;
    public static final java.lang.String METADATA_KEY_ADVERTISEMENT;
    public static final java.lang.String METADATA_KEY_ALBUM;
    public static final java.lang.String METADATA_KEY_ALBUM_ART;
    public static final java.lang.String METADATA_KEY_ALBUM_ARTIST;
    public static final java.lang.String METADATA_KEY_ALBUM_ART_URI;
    public static final java.lang.String METADATA_KEY_ART;
    public static final java.lang.String METADATA_KEY_ARTIST;
    public static final java.lang.String METADATA_KEY_ART_URI;
    public static final java.lang.String METADATA_KEY_AUTHOR;
    public static final java.lang.String METADATA_KEY_BT_FOLDER_TYPE;
    public static final java.lang.String METADATA_KEY_COMPILATION;
    public static final java.lang.String METADATA_KEY_COMPOSER;
    public static final java.lang.String METADATA_KEY_DATE;
    public static final java.lang.String METADATA_KEY_DISC_NUMBER;
    public static final java.lang.String METADATA_KEY_DISPLAY_DESCRIPTION;
    public static final java.lang.String METADATA_KEY_DISPLAY_ICON;
    public static final java.lang.String METADATA_KEY_DISPLAY_ICON_URI;
    public static final java.lang.String METADATA_KEY_DISPLAY_SUBTITLE;
    public static final java.lang.String METADATA_KEY_DISPLAY_TITLE;
    public static final java.lang.String METADATA_KEY_DOWNLOAD_STATUS;
    public static final java.lang.String METADATA_KEY_DURATION;
    public static final java.lang.String METADATA_KEY_GENRE;
    public static final java.lang.String METADATA_KEY_MEDIA_ID;
    public static final java.lang.String METADATA_KEY_MEDIA_URI;
    public static final java.lang.String METADATA_KEY_NUM_TRACKS;
    public static final java.lang.String METADATA_KEY_RATING;
    public static final java.lang.String METADATA_KEY_TITLE;
    public static final java.lang.String METADATA_KEY_TRACK_NUMBER;
    public static final java.lang.String METADATA_KEY_USER_RATING;
    public static final java.lang.String METADATA_KEY_WRITER;
    public static final java.lang.String METADATA_KEY_YEAR;
    static final int METADATA_TYPE_BITMAP;
    static final int METADATA_TYPE_LONG;
    static final int METADATA_TYPE_RATING;
    static final int METADATA_TYPE_TEXT;
    private static final java.lang.String[] PREFERRED_BITMAP_ORDER;
    private static final java.lang.String[] PREFERRED_DESCRIPTION_ORDER;
    private static final java.lang.String[] PREFERRED_URI_ORDER;
    private static final java.lang.String TAG;
    final android.os.Bundle mBundle;
    private android.support.v4.media.MediaDescriptionCompat mDescription;
    private java.lang.Object mMetadataObj;

    static <clinit>():void {
        // registers=16, insnsUnits=222, instructions=97, tries=0
        // const-string: "android.media.metadata.TITLE"
        // const-string: "android.media.metadata.ARTIST"
        // const-string: "android.media.metadata.DURATION"
        // const-string: "android.media.metadata.ALBUM"
        // const-string: "android.media.metadata.AUTHOR"
        // const-string: "android.media.metadata.WRITER"
        // const-string: "android.media.metadata.COMPOSER"
        // const-string: "android.media.metadata.COMPILATION"
        // const-string: "android.media.metadata.DATE"
        // const-string: "android.media.metadata.YEAR"
        // const-string: "android.media.metadata.GENRE"
        // const-string: "android.media.metadata.TRACK_NUMBER"
        // const-string: "android.media.metadata.NUM_TRACKS"
        // const-string: "android.media.metadata.DISC_NUMBER"
        // const-string: "android.media.metadata.ALBUM_ARTIST"
        // const-string: "android.media.metadata.ART"
        // const-string: "android.media.metadata.ART_URI"
        // const-string: "android.media.metadata.ALBUM_ART"
        // const-string: "android.media.metadata.ALBUM_ART_URI"
        // const-string: "android.media.metadata.USER_RATING"
        // const-string: "android.media.metadata.RATING"
        // const-string: "android.media.metadata.DISPLAY_TITLE"
        // const-string: "android.media.metadata.DISPLAY_SUBTITLE"
        // const-string: "android.media.metadata.DISPLAY_DESCRIPTION"
        // const-string: "android.media.metadata.DISPLAY_ICON"
        // const-string: "android.media.metadata.DISPLAY_ICON_URI"
        // const-string: "android.media.metadata.MEDIA_ID"
        // const-string: "android.media.metadata.BT_FOLDER_TYPE"
        // const-string: "android.media.metadata.MEDIA_URI"
        // const-string: "android.media.metadata.ADVERTISEMENT"
        // const-string: "android.media.metadata.DOWNLOAD_STATUS"
        // const-string: "android.media.metadata.TITLE"
        // const-string: "android.media.metadata.ARTIST"
        // const-string: "android.media.metadata.ALBUM"
        // const-string: "android.media.metadata.ALBUM_ARTIST"
        // const-string: "android.media.metadata.WRITER"
        // const-string: "android.media.metadata.AUTHOR"
        // const-string: "android.media.metadata.COMPOSER"
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: android.support.v4.media.MediaMetadataCompat$1
        // field-ref: android.support.v4.media.MediaMetadataCompat->METADATA_KEYS_TYPE:androidx.collection.ArrayMap
        // field-ref: android.support.v4.media.MediaMetadataCompat->PREFERRED_DESCRIPTION_ORDER:java.lang.String[]
        // field-ref: android.support.v4.media.MediaMetadataCompat->PREFERRED_BITMAP_ORDER:java.lang.String[]
        // field-ref: android.support.v4.media.MediaMetadataCompat->PREFERRED_URI_ORDER:java.lang.String[]
        // field-ref: android.support.v4.media.MediaMetadataCompat->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.support.v4.media.MediaMetadataCompat$1.<init>():void
    }
    <init>(android.os.Bundle):void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // type-ref: android.os.Bundle
        // field-ref: android.support.v4.media.MediaMetadataCompat->mBundle:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
    }
    <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: android.support.v4.media.session.MediaSessionCompat
        // field-ref: android.support.v4.media.MediaMetadataCompat->mBundle:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readBundle(java.lang.ClassLoader):android.os.Bundle
    }
    public static fromMediaMetadata(java.lang.Object):android.support.v4.media.MediaMetadataCompat {
        // registers=3, insnsUnits=35, instructions=18, tries=0
        // type-ref: android.support.v4.media.MediaMetadataCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.MediaMetadataCompat->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.support.v4.media.MediaMetadataCompat->mMetadataObj:java.lang.Object
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.support.v4.media.MediaMetadataCompatApi21.writeToParcel(java.lang.Object, android.os.Parcel, int):void
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.recycle():void
    }
    public containsKey(java.lang.String):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.MediaMetadataCompat->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getBitmap(java.lang.String):android.graphics.Bitmap {
        // registers=4, insnsUnits=19, instructions=11, tries=1
        // const-string: "MediaMetadata"
        // const-string: "Failed to retrieve a key as Bitmap."
        // type-ref: android.graphics.Bitmap
        // field-ref: android.support.v4.media.MediaMetadataCompat->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getBundle():android.os.Bundle {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.os.Bundle
        // field-ref: android.support.v4.media.MediaMetadataCompat->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
    }
    public getDescription():android.support.v4.media.MediaDescriptionCompat {
        // registers=11, insnsUnits=232, instructions=122, tries=0
        // const-string: "android.media.metadata.MEDIA_ID"
        // const-string: "android.media.metadata.DISPLAY_TITLE"
        // const-string: "android.media.metadata.DISPLAY_SUBTITLE"
        // const-string: "android.media.metadata.DISPLAY_DESCRIPTION"
        // const-string: "android.media.metadata.MEDIA_URI"
        // const-string: "android.media.metadata.BT_FOLDER_TYPE"
        // const-string: "android.media.extra.BT_FOLDER_TYPE"
        // const-string: "android.media.metadata.DOWNLOAD_STATUS"
        // const-string: "android.media.extra.DOWNLOAD_STATUS"
        // type-ref: java.lang.CharSequence[]
        // type-ref: android.support.v4.media.MediaDescriptionCompat$Builder
        // type-ref: android.os.Bundle
        // field-ref: android.support.v4.media.MediaMetadataCompat->mDescription:android.support.v4.media.MediaDescriptionCompat
        // field-ref: android.support.v4.media.MediaMetadataCompat->PREFERRED_DESCRIPTION_ORDER:java.lang.String[]
        // field-ref: android.support.v4.media.MediaMetadataCompat->PREFERRED_BITMAP_ORDER:java.lang.String[]
        // field-ref: android.support.v4.media.MediaMetadataCompat->PREFERRED_URI_ORDER:java.lang.String[]
        // field-ref: android.support.v4.media.MediaMetadataCompat->mBundle:android.os.Bundle
        // field-ref: android.support.v4.media.MediaMetadataCompat->mBundle:android.os.Bundle
        // field-ref: android.support.v4.media.MediaMetadataCompat->mDescription:android.support.v4.media.MediaDescriptionCompat
        // invoke: android.support.v4.media.MediaMetadataCompat.getString(java.lang.String):java.lang.String
        // invoke: android.support.v4.media.MediaMetadataCompat.getText(java.lang.String):java.lang.CharSequence
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.support.v4.media.MediaMetadataCompat.getText(java.lang.String):java.lang.CharSequence
        // invoke: android.support.v4.media.MediaMetadataCompat.getText(java.lang.String):java.lang.CharSequence
        // invoke: android.support.v4.media.MediaMetadataCompat.getText(java.lang.String):java.lang.CharSequence
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.support.v4.media.MediaMetadataCompat.getBitmap(java.lang.String):android.graphics.Bitmap
        // invoke: android.support.v4.media.MediaMetadataCompat.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.support.v4.media.MediaMetadataCompat.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.support.v4.media.MediaDescriptionCompat$Builder.<init>():void
        // invoke: android.support.v4.media.MediaDescriptionCompat$Builder.setMediaId(java.lang.String):android.support.v4.media.MediaDescriptionCompat$Builder
        // invoke: android.support.v4.media.MediaDescriptionCompat$Builder.setTitle(java.lang.CharSequence):android.support.v4.media.MediaDescriptionCompat$Builder
        // invoke: android.support.v4.media.MediaDescriptionCompat$Builder.setSubtitle(java.lang.CharSequence):android.support.v4.media.MediaDescriptionCompat$Builder
        // invoke: android.support.v4.media.MediaDescriptionCompat$Builder.setDescription(java.lang.CharSequence):android.support.v4.media.MediaDescriptionCompat$Builder
        // invoke: android.support.v4.media.MediaDescriptionCompat$Builder.setIconBitmap(android.graphics.Bitmap):android.support.v4.media.MediaDescriptionCompat$Builder
        // invoke: android.support.v4.media.MediaDescriptionCompat$Builder.setIconUri(android.net.Uri):android.support.v4.media.MediaDescriptionCompat$Builder
        // invoke: android.support.v4.media.MediaDescriptionCompat$Builder.setMediaUri(android.net.Uri):android.support.v4.media.MediaDescriptionCompat$Builder
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.support.v4.media.MediaMetadataCompat.getLong(java.lang.String):long
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.support.v4.media.MediaMetadataCompat.getLong(java.lang.String):long
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: android.os.Bundle.isEmpty():boolean
        // invoke: android.support.v4.media.MediaDescriptionCompat$Builder.setExtras(android.os.Bundle):android.support.v4.media.MediaDescriptionCompat$Builder
        // invoke: android.support.v4.media.MediaDescriptionCompat$Builder.build():android.support.v4.media.MediaDescriptionCompat
    }
    public getLong(java.lang.String):long {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // field-ref: android.support.v4.media.MediaMetadataCompat->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.getLong(java.lang.String, long):long
    }
    public getMediaMetadata():java.lang.Object {
        // registers=3, insnsUnits=33, instructions=16, tries=0
        // field-ref: android.support.v4.media.MediaMetadataCompat->mMetadataObj:java.lang.Object
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.MediaMetadataCompat->mMetadataObj:java.lang.Object
        // field-ref: android.support.v4.media.MediaMetadataCompat->mMetadataObj:java.lang.Object
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.support.v4.media.MediaMetadataCompat.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: android.support.v4.media.MediaMetadataCompatApi21.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.recycle():void
    }
    public getRating(java.lang.String):android.support.v4.media.RatingCompat {
        // registers=4, insnsUnits=36, instructions=20, tries=1
        // const-string: "MediaMetadata"
        // const-string: "Failed to retrieve a key as Rating."
        // type-ref: android.support.v4.media.RatingCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.MediaMetadataCompat->mBundle:android.os.Bundle
        // field-ref: android.support.v4.media.MediaMetadataCompat->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.support.v4.media.RatingCompat.fromRating(java.lang.Object):android.support.v4.media.RatingCompat
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getString(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.support.v4.media.MediaMetadataCompat->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
        // invoke: java.lang.CharSequence.toString():java.lang.String
    }
    public getText(java.lang.String):java.lang.CharSequence {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.MediaMetadataCompat->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
    }
    public keySet():java.util.Set {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.MediaMetadataCompat->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.keySet():java.util.Set
    }
    public size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.MediaMetadataCompat->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.size():int
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.MediaMetadataCompat->mBundle:android.os.Bundle
        // invoke: android.os.Parcel.writeBundle(android.os.Bundle):void
    }
}
