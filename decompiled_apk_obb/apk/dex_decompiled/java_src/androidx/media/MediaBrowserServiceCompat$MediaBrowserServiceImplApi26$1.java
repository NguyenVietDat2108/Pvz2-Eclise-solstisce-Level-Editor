package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$MediaBrowserServiceImplApi26$1 extends androidx.media.MediaBrowserServiceCompat$Result {
    final androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26 this$1;
    final androidx.media.MediaBrowserServiceCompatApi26$ResultWrapper val$resultWrapper;

    <init>(androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26, java.lang.Object, androidx.media.MediaBrowserServiceCompatApi26$ResultWrapper):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26$1->this$1:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26$1->val$resultWrapper:androidx.media.MediaBrowserServiceCompatApi26$ResultWrapper
        // invoke: androidx.media.MediaBrowserServiceCompat$Result.<init>(java.lang.Object):void
    }
    public detach():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26$1->val$resultWrapper:androidx.media.MediaBrowserServiceCompatApi26$ResultWrapper
        // invoke: androidx.media.MediaBrowserServiceCompatApi26$ResultWrapper.detach():void
    }
    onResultSent(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.List
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26$1.onResultSent(java.util.List):void
    }
    onResultSent(java.util.List):void {
        // registers=6, insnsUnits=46, instructions=23, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaItem
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26$1->val$resultWrapper:androidx.media.MediaBrowserServiceCompatApi26$ResultWrapper
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaItem.writeToParcel(android.os.Parcel, int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26$1.getFlags():int
        // invoke: androidx.media.MediaBrowserServiceCompatApi26$ResultWrapper.sendResult(java.util.List, int):void
    }
}
