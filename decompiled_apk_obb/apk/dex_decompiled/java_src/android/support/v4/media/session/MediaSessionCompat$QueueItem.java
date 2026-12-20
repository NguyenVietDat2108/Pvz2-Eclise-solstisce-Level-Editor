package android.support.v4.media.session;
// SourceFile: MediaSessionCompat.java from classes.dex
public final class MediaSessionCompat$QueueItem implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public static final int UNKNOWN_ID;
    private final android.support.v4.media.MediaDescriptionCompat mDescription;
    private final long mId;
    private java.lang.Object mItem;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem$1
        // field-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem->CREATOR:android.os.Parcelable$Creator
        // invoke: android.support.v4.media.session.MediaSessionCompat$QueueItem$1.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: android.support.v4.media.MediaDescriptionCompat
        // field-ref: android.support.v4.media.MediaDescriptionCompat->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem->mDescription:android.support.v4.media.MediaDescriptionCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem->mId:long
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.readLong():long
    }
    public <init>(android.support.v4.media.MediaDescriptionCompat, long):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$QueueItem.<init>(java.lang.Object, android.support.v4.media.MediaDescriptionCompat, long):void
    }
    private <init>(java.lang.Object, android.support.v4.media.MediaDescriptionCompat, long):void {
        // registers=8, insnsUnits=34, instructions=17, tries=0
        // const-string: "Id cannot be QueueItem.UNKNOWN_ID"
        // const-string: "Description cannot be null."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem->mDescription:android.support.v4.media.MediaDescriptionCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem->mId:long
        // field-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem->mItem:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static fromQueueItem(java.lang.Object):android.support.v4.media.session.MediaSessionCompat$QueueItem {
        // registers=5, insnsUnits=29, instructions=16, tries=0
        // type-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21$QueueItem.getDescription(java.lang.Object):java.lang.Object
        // invoke: android.support.v4.media.MediaDescriptionCompat.fromMediaDescription(java.lang.Object):android.support.v4.media.MediaDescriptionCompat
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21$QueueItem.getQueueId(java.lang.Object):long
        // invoke: android.support.v4.media.session.MediaSessionCompat$QueueItem.<init>(java.lang.Object, android.support.v4.media.MediaDescriptionCompat, long):void
    }
    public static fromQueueItemList(java.util.List):java.util.List {
        // registers=3, insnsUnits=39, instructions=21, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompat$QueueItem.fromQueueItem(java.lang.Object):android.support.v4.media.session.MediaSessionCompat$QueueItem
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getDescription():android.support.v4.media.MediaDescriptionCompat {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem->mDescription:android.support.v4.media.MediaDescriptionCompat
    }
    public getQueueId():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem->mId:long
    }
    public getQueueItem():java.lang.Object {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem->mItem:java.lang.Object
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem->mDescription:android.support.v4.media.MediaDescriptionCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem->mId:long
        // field-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem->mItem:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem->mItem:java.lang.Object
        // invoke: android.support.v4.media.MediaDescriptionCompat.getMediaDescription():java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21$QueueItem.createItem(java.lang.Object, long):java.lang.Object
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=35, instructions=15, tries=0
        // const-string: "MediaSession.QueueItem {Description="
        // const-string: ", Id="
        // const-string: " }"
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem->mDescription:android.support.v4.media.MediaDescriptionCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem->mId:long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem->mDescription:android.support.v4.media.MediaDescriptionCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem->mId:long
        // invoke: android.support.v4.media.MediaDescriptionCompat.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeLong(long):void
    }
}
