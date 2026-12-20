package android.support.v4.media;
// SourceFile: MediaBrowserCompat.java from classes.dex
public class MediaBrowserCompat$MediaItem implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public static final int FLAG_BROWSABLE;
    public static final int FLAG_PLAYABLE;
    private final android.support.v4.media.MediaDescriptionCompat mDescription;
    private final int mFlags;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaItem$1
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaItem->CREATOR:android.os.Parcelable$Creator
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaItem$1.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: android.support.v4.media.MediaDescriptionCompat
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaItem->mFlags:int
        // field-ref: android.support.v4.media.MediaDescriptionCompat->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaItem->mDescription:android.support.v4.media.MediaDescriptionCompat
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
    }
    public <init>(android.support.v4.media.MediaDescriptionCompat, int):void {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // const-string: "description must have a non-empty media id"
        // const-string: "description cannot be null"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaItem->mFlags:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaItem->mDescription:android.support.v4.media.MediaDescriptionCompat
        // invoke: java.lang.Object.<init>():void
        // invoke: android.support.v4.media.MediaDescriptionCompat.getMediaId():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static fromMediaItem(java.lang.Object):android.support.v4.media.MediaBrowserCompat$MediaItem {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaItem
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.support.v4.media.MediaBrowserCompatApi21$MediaItem.getFlags(java.lang.Object):int
        // invoke: android.support.v4.media.MediaBrowserCompatApi21$MediaItem.getDescription(java.lang.Object):java.lang.Object
        // invoke: android.support.v4.media.MediaDescriptionCompat.fromMediaDescription(java.lang.Object):android.support.v4.media.MediaDescriptionCompat
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaItem.<init>(android.support.v4.media.MediaDescriptionCompat, int):void
    }
    public static fromMediaItemList(java.util.List):java.util.List {
        // registers=3, insnsUnits=43, instructions=23, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaItem.fromMediaItem(java.lang.Object):android.support.v4.media.MediaBrowserCompat$MediaItem
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getDescription():android.support.v4.media.MediaDescriptionCompat {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaItem->mDescription:android.support.v4.media.MediaDescriptionCompat
    }
    public getFlags():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaItem->mFlags:int
    }
    public getMediaId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaItem->mDescription:android.support.v4.media.MediaDescriptionCompat
        // invoke: android.support.v4.media.MediaDescriptionCompat.getMediaId():java.lang.String
    }
    public isBrowsable():boolean {
        // registers=3, insnsUnits=9, instructions=7, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaItem->mFlags:int
    }
    public isPlayable():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaItem->mFlags:int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=37, instructions=16, tries=0
        // const-string: "MediaItem{"
        // const-string: "mFlags="
        // const-string: ", mDescription="
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaItem->mFlags:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaItem->mDescription:android.support.v4.media.MediaDescriptionCompat
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaItem->mFlags:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaItem->mDescription:android.support.v4.media.MediaDescriptionCompat
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.support.v4.media.MediaDescriptionCompat.writeToParcel(android.os.Parcel, int):void
    }
}
