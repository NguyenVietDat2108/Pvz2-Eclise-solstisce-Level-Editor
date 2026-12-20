package androidx.media;
// SourceFile: MediaBrowserServiceCompatApi26.java from classes.dex
class MediaBrowserServiceCompatApi26$ResultWrapper {
    android.service.media.MediaBrowserService$Result mResultObj;

    <init>(android.service.media.MediaBrowserService$Result):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompatApi26$ResultWrapper->mResultObj:android.service.media.MediaBrowserService$Result
        // invoke: java.lang.Object.<init>():void
    }
    public detach():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompatApi26$ResultWrapper->mResultObj:android.service.media.MediaBrowserService$Result
        // invoke: android.service.media.MediaBrowserService$Result.detach():void
    }
    parcelListToItemList(java.util.List):java.util.List {
        // registers=5, insnsUnits=43, instructions=22, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.os.Parcel
        // field-ref: android.media.browse.MediaBrowser$MediaItem->CREATOR:android.os.Parcelable$Creator
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.os.Parcel.recycle():void
    }
    public sendResult(java.util.List, int):void {
        // registers=5, insnsUnits=24, instructions=12, tries=1
        // const-string: "MBSCompatApi26"
        // field-ref: androidx.media.MediaBrowserServiceCompatApi26->sResultFlags:java.lang.reflect.Field
        // field-ref: androidx.media.MediaBrowserServiceCompatApi26$ResultWrapper->mResultObj:android.service.media.MediaBrowserService$Result
        // field-ref: androidx.media.MediaBrowserServiceCompatApi26$ResultWrapper->mResultObj:android.service.media.MediaBrowserService$Result
        // invoke: java.lang.reflect.Field.setInt(java.lang.Object, int):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.Throwable):int
        // invoke: androidx.media.MediaBrowserServiceCompatApi26$ResultWrapper.parcelListToItemList(java.util.List):java.util.List
        // invoke: android.service.media.MediaBrowserService$Result.sendResult(java.lang.Object):void
    }
}
