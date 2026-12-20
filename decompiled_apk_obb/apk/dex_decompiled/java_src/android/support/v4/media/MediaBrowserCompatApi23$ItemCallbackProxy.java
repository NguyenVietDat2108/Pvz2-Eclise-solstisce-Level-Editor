package android.support.v4.media;
// SourceFile: MediaBrowserCompatApi23.java from classes.dex
class MediaBrowserCompatApi23$ItemCallbackProxy extends android.media.browse.MediaBrowser$ItemCallback {
    protected final android.support.v4.media.MediaBrowserCompatApi23$ItemCallback mItemCallback;

    public <init>(android.support.v4.media.MediaBrowserCompatApi23$ItemCallback):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompatApi23$ItemCallbackProxy->mItemCallback:android.support.v4.media.MediaBrowserCompatApi23$ItemCallback
        // invoke: android.media.browse.MediaBrowser$ItemCallback.<init>():void
    }
    public onError(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompatApi23$ItemCallbackProxy->mItemCallback:android.support.v4.media.MediaBrowserCompatApi23$ItemCallback
        // invoke: android.support.v4.media.MediaBrowserCompatApi23$ItemCallback.onError(java.lang.String):void
    }
    public onItemLoaded(android.media.browse.MediaBrowser$MediaItem):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompatApi23$ItemCallbackProxy->mItemCallback:android.support.v4.media.MediaBrowserCompatApi23$ItemCallback
        // field-ref: android.support.v4.media.MediaBrowserCompatApi23$ItemCallbackProxy->mItemCallback:android.support.v4.media.MediaBrowserCompatApi23$ItemCallback
        // invoke: android.support.v4.media.MediaBrowserCompatApi23$ItemCallback.onItemLoaded(android.os.Parcel):void
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.media.browse.MediaBrowser$MediaItem.writeToParcel(android.os.Parcel, int):void
        // invoke: android.support.v4.media.MediaBrowserCompatApi23$ItemCallback.onItemLoaded(android.os.Parcel):void
    }
}
