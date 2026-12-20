package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$MediaBrowserServiceImplApi23$1 extends androidx.media.MediaBrowserServiceCompat$Result {
    final androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi23 this$1;
    final androidx.media.MediaBrowserServiceCompatApi21$ResultWrapper val$resultWrapper;

    <init>(androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi23, java.lang.Object, androidx.media.MediaBrowserServiceCompatApi21$ResultWrapper):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi23$1->this$1:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi23
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi23$1->val$resultWrapper:androidx.media.MediaBrowserServiceCompatApi21$ResultWrapper
        // invoke: androidx.media.MediaBrowserServiceCompat$Result.<init>(java.lang.Object):void
    }
    public detach():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi23$1->val$resultWrapper:androidx.media.MediaBrowserServiceCompatApi21$ResultWrapper
        // invoke: androidx.media.MediaBrowserServiceCompatApi21$ResultWrapper.detach():void
    }
    onResultSent(android.support.v4.media.MediaBrowserCompat$MediaItem):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi23$1->val$resultWrapper:androidx.media.MediaBrowserServiceCompatApi21$ResultWrapper
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi23$1->val$resultWrapper:androidx.media.MediaBrowserServiceCompatApi21$ResultWrapper
        // invoke: androidx.media.MediaBrowserServiceCompatApi21$ResultWrapper.sendResult(java.lang.Object):void
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaItem.writeToParcel(android.os.Parcel, int):void
        // invoke: androidx.media.MediaBrowserServiceCompatApi21$ResultWrapper.sendResult(java.lang.Object):void
    }
    onResultSent(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaItem
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi23$1.onResultSent(android.support.v4.media.MediaBrowserCompat$MediaItem):void
    }
}
