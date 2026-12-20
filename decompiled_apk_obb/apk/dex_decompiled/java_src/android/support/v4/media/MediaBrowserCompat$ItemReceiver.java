package android.support.v4.media;
// SourceFile: MediaBrowserCompat.java from classes.dex
class MediaBrowserCompat$ItemReceiver extends android.support.v4.os.ResultReceiver {
    private final android.support.v4.media.MediaBrowserCompat$ItemCallback mCallback;
    private final java.lang.String mMediaId;

    <init>(java.lang.String, android.support.v4.media.MediaBrowserCompat$ItemCallback, android.os.Handler):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$ItemReceiver->mMediaId:java.lang.String
        // field-ref: android.support.v4.media.MediaBrowserCompat$ItemReceiver->mCallback:android.support.v4.media.MediaBrowserCompat$ItemCallback
        // invoke: android.support.v4.os.ResultReceiver.<init>(android.os.Handler):void
    }
    protected onReceiveResult(int, android.os.Bundle):void {
        // registers=4, insnsUnits=51, instructions=26, tries=0
        // const-string: "media_item"
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaItem
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaItem
        // field-ref: android.support.v4.media.MediaBrowserCompat$ItemReceiver->mCallback:android.support.v4.media.MediaBrowserCompat$ItemCallback
        // field-ref: android.support.v4.media.MediaBrowserCompat$ItemReceiver->mMediaId:java.lang.String
        // field-ref: android.support.v4.media.MediaBrowserCompat$ItemReceiver->mCallback:android.support.v4.media.MediaBrowserCompat$ItemCallback
        // field-ref: android.support.v4.media.MediaBrowserCompat$ItemReceiver->mCallback:android.support.v4.media.MediaBrowserCompat$ItemCallback
        // field-ref: android.support.v4.media.MediaBrowserCompat$ItemReceiver->mMediaId:java.lang.String
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.support.v4.media.MediaBrowserCompat$ItemCallback.onError(java.lang.String):void
        // invoke: android.support.v4.media.MediaBrowserCompat$ItemCallback.onItemLoaded(android.support.v4.media.MediaBrowserCompat$MediaItem):void
        // invoke: android.support.v4.media.MediaBrowserCompat$ItemCallback.onError(java.lang.String):void
    }
}
