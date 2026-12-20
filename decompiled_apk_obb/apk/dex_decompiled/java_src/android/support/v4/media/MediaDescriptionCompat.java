package android.support.v4.media;
// SourceFile: MediaDescriptionCompat.java from classes.dex
public final class MediaDescriptionCompat implements android.os.Parcelable {
    public static final long BT_FOLDER_TYPE_ALBUMS;
    public static final long BT_FOLDER_TYPE_ARTISTS;
    public static final long BT_FOLDER_TYPE_GENRES;
    public static final long BT_FOLDER_TYPE_MIXED;
    public static final long BT_FOLDER_TYPE_PLAYLISTS;
    public static final long BT_FOLDER_TYPE_TITLES;
    public static final long BT_FOLDER_TYPE_YEARS;
    public static final android.os.Parcelable$Creator CREATOR;
    public static final java.lang.String DESCRIPTION_KEY_MEDIA_URI;
    public static final java.lang.String DESCRIPTION_KEY_NULL_BUNDLE_FLAG;
    public static final java.lang.String EXTRA_BT_FOLDER_TYPE;
    public static final java.lang.String EXTRA_DOWNLOAD_STATUS;
    public static final long STATUS_DOWNLOADED;
    public static final long STATUS_DOWNLOADING;
    public static final long STATUS_NOT_DOWNLOADED;
    private final java.lang.CharSequence mDescription;
    private java.lang.Object mDescriptionObj;
    private final android.os.Bundle mExtras;
    private final android.graphics.Bitmap mIcon;
    private final android.net.Uri mIconUri;
    private final java.lang.String mMediaId;
    private final android.net.Uri mMediaUri;
    private final java.lang.CharSequence mSubtitle;
    private final java.lang.CharSequence mTitle;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.support.v4.media.MediaDescriptionCompat$1
        // field-ref: android.support.v4.media.MediaDescriptionCompat->CREATOR:android.os.Parcelable$Creator
        // invoke: android.support.v4.media.MediaDescriptionCompat$1.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=4, insnsUnits=78, instructions=39, tries=0
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: android.graphics.Bitmap
        // type-ref: android.net.Uri
        // type-ref: android.net.Uri
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mMediaId:java.lang.String
        // field-ref: android.text.TextUtils->CHAR_SEQUENCE_CREATOR:android.os.Parcelable$Creator
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mTitle:java.lang.CharSequence
        // field-ref: android.text.TextUtils->CHAR_SEQUENCE_CREATOR:android.os.Parcelable$Creator
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mSubtitle:java.lang.CharSequence
        // field-ref: android.text.TextUtils->CHAR_SEQUENCE_CREATOR:android.os.Parcelable$Creator
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mDescription:java.lang.CharSequence
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mIcon:android.graphics.Bitmap
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mIconUri:android.net.Uri
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mExtras:android.os.Bundle
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mMediaUri:android.net.Uri
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readParcelable(java.lang.ClassLoader):android.os.Parcelable
        // invoke: android.os.Parcel.readParcelable(java.lang.ClassLoader):android.os.Parcelable
        // invoke: android.os.Parcel.readBundle(java.lang.ClassLoader):android.os.Bundle
        // invoke: android.os.Parcel.readParcelable(java.lang.ClassLoader):android.os.Parcelable
    }
    <init>(java.lang.String, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, android.graphics.Bitmap, android.net.Uri, android.os.Bundle, android.net.Uri):void {
        // registers=9, insnsUnits=20, instructions=10, tries=0
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mMediaId:java.lang.String
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mTitle:java.lang.CharSequence
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mSubtitle:java.lang.CharSequence
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mDescription:java.lang.CharSequence
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mIcon:android.graphics.Bitmap
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mIconUri:android.net.Uri
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mExtras:android.os.Bundle
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mMediaUri:android.net.Uri
        // invoke: java.lang.Object.<init>():void
    }
    public static fromMediaDescription(java.lang.Object):android.support.v4.media.MediaDescriptionCompat {
        // registers=9, insnsUnits=129, instructions=62, tries=0
        // const-string: "android.support.v4.media.description.MEDIA_URI"
        // const-string: "android.support.v4.media.description.NULL_BUNDLE_FLAG"
        // type-ref: android.support.v4.media.MediaDescriptionCompat$Builder
        // type-ref: android.net.Uri
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mDescriptionObj:java.lang.Object
        // invoke: android.support.v4.media.MediaDescriptionCompat$Builder.<init>():void
        // invoke: android.support.v4.media.MediaDescriptionCompatApi21.getMediaId(java.lang.Object):java.lang.String
        // invoke: android.support.v4.media.MediaDescriptionCompat$Builder.setMediaId(java.lang.String):android.support.v4.media.MediaDescriptionCompat$Builder
        // invoke: android.support.v4.media.MediaDescriptionCompatApi21.getTitle(java.lang.Object):java.lang.CharSequence
        // invoke: android.support.v4.media.MediaDescriptionCompat$Builder.setTitle(java.lang.CharSequence):android.support.v4.media.MediaDescriptionCompat$Builder
        // invoke: android.support.v4.media.MediaDescriptionCompatApi21.getSubtitle(java.lang.Object):java.lang.CharSequence
        // invoke: android.support.v4.media.MediaDescriptionCompat$Builder.setSubtitle(java.lang.CharSequence):android.support.v4.media.MediaDescriptionCompat$Builder
        // invoke: android.support.v4.media.MediaDescriptionCompatApi21.getDescription(java.lang.Object):java.lang.CharSequence
        // invoke: android.support.v4.media.MediaDescriptionCompat$Builder.setDescription(java.lang.CharSequence):android.support.v4.media.MediaDescriptionCompat$Builder
        // invoke: android.support.v4.media.MediaDescriptionCompatApi21.getIconBitmap(java.lang.Object):android.graphics.Bitmap
        // invoke: android.support.v4.media.MediaDescriptionCompat$Builder.setIconBitmap(android.graphics.Bitmap):android.support.v4.media.MediaDescriptionCompat$Builder
        // invoke: android.support.v4.media.MediaDescriptionCompatApi21.getIconUri(java.lang.Object):android.net.Uri
        // invoke: android.support.v4.media.MediaDescriptionCompat$Builder.setIconUri(android.net.Uri):android.support.v4.media.MediaDescriptionCompat$Builder
        // invoke: android.support.v4.media.MediaDescriptionCompatApi21.getExtras(java.lang.Object):android.os.Bundle
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.size():int
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.support.v4.media.MediaDescriptionCompat$Builder.setExtras(android.os.Bundle):android.support.v4.media.MediaDescriptionCompat$Builder
        // invoke: android.support.v4.media.MediaDescriptionCompat$Builder.setMediaUri(android.net.Uri):android.support.v4.media.MediaDescriptionCompat$Builder
        // invoke: android.support.v4.media.MediaDescriptionCompatApi23.getMediaUri(java.lang.Object):android.net.Uri
        // invoke: android.support.v4.media.MediaDescriptionCompat$Builder.setMediaUri(android.net.Uri):android.support.v4.media.MediaDescriptionCompat$Builder
        // invoke: android.support.v4.media.MediaDescriptionCompat$Builder.build():android.support.v4.media.MediaDescriptionCompat
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getDescription():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mDescription:java.lang.CharSequence
    }
    public getExtras():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mExtras:android.os.Bundle
    }
    public getIconBitmap():android.graphics.Bitmap {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mIcon:android.graphics.Bitmap
    }
    public getIconUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mIconUri:android.net.Uri
    }
    public getMediaDescription():java.lang.Object {
        // registers=6, insnsUnits=99, instructions=46, tries=0
        // const-string: "android.support.v4.media.description.NULL_BUNDLE_FLAG"
        // const-string: "android.support.v4.media.description.MEDIA_URI"
        // type-ref: android.os.Bundle
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mDescriptionObj:java.lang.Object
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mMediaId:java.lang.String
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mTitle:java.lang.CharSequence
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mSubtitle:java.lang.CharSequence
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mDescription:java.lang.CharSequence
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mIcon:android.graphics.Bitmap
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mIconUri:android.net.Uri
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mExtras:android.os.Bundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mMediaUri:android.net.Uri
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mMediaUri:android.net.Uri
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mMediaUri:android.net.Uri
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mDescriptionObj:java.lang.Object
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mDescriptionObj:java.lang.Object
        // invoke: android.support.v4.media.MediaDescriptionCompatApi21$Builder.newInstance():java.lang.Object
        // invoke: android.support.v4.media.MediaDescriptionCompatApi21$Builder.setMediaId(java.lang.Object, java.lang.String):void
        // invoke: android.support.v4.media.MediaDescriptionCompatApi21$Builder.setTitle(java.lang.Object, java.lang.CharSequence):void
        // invoke: android.support.v4.media.MediaDescriptionCompatApi21$Builder.setSubtitle(java.lang.Object, java.lang.CharSequence):void
        // invoke: android.support.v4.media.MediaDescriptionCompatApi21$Builder.setDescription(java.lang.Object, java.lang.CharSequence):void
        // invoke: android.support.v4.media.MediaDescriptionCompatApi21$Builder.setIconBitmap(java.lang.Object, android.graphics.Bitmap):void
        // invoke: android.support.v4.media.MediaDescriptionCompatApi21$Builder.setIconUri(java.lang.Object, android.net.Uri):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.support.v4.media.MediaDescriptionCompatApi21$Builder.setExtras(java.lang.Object, android.os.Bundle):void
        // invoke: android.support.v4.media.MediaDescriptionCompatApi23$Builder.setMediaUri(java.lang.Object, android.net.Uri):void
        // invoke: android.support.v4.media.MediaDescriptionCompatApi21$Builder.build(java.lang.Object):java.lang.Object
    }
    public getMediaId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mMediaId:java.lang.String
    }
    public getMediaUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mMediaUri:android.net.Uri
    }
    public getSubtitle():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mSubtitle:java.lang.CharSequence
    }
    public getTitle():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mTitle:java.lang.CharSequence
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=33, instructions=14, tries=0
        // const-string: ", "
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mTitle:java.lang.CharSequence
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mSubtitle:java.lang.CharSequence
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mDescription:java.lang.CharSequence
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=55, instructions=24, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mMediaId:java.lang.String
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mTitle:java.lang.CharSequence
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mSubtitle:java.lang.CharSequence
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mDescription:java.lang.CharSequence
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mIcon:android.graphics.Bitmap
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mIconUri:android.net.Uri
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mExtras:android.os.Bundle
        // field-ref: android.support.v4.media.MediaDescriptionCompat->mMediaUri:android.net.Uri
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.text.TextUtils.writeToParcel(java.lang.CharSequence, android.os.Parcel, int):void
        // invoke: android.text.TextUtils.writeToParcel(java.lang.CharSequence, android.os.Parcel, int):void
        // invoke: android.text.TextUtils.writeToParcel(java.lang.CharSequence, android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeParcelable(android.os.Parcelable, int):void
        // invoke: android.os.Parcel.writeParcelable(android.os.Parcelable, int):void
        // invoke: android.os.Parcel.writeBundle(android.os.Bundle):void
        // invoke: android.os.Parcel.writeParcelable(android.os.Parcelable, int):void
        // invoke: android.support.v4.media.MediaDescriptionCompat.getMediaDescription():java.lang.Object
        // invoke: android.support.v4.media.MediaDescriptionCompatApi21.writeToParcel(java.lang.Object, android.os.Parcel, int):void
    }
}
