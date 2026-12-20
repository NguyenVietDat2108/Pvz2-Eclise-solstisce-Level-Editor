package android.support.v4.media;
// SourceFile: MediaBrowserCompat.java from classes.dex
class MediaBrowserCompat$SearchResultReceiver extends android.support.v4.os.ResultReceiver {
    private final android.support.v4.media.MediaBrowserCompat$SearchCallback mCallback;
    private final android.os.Bundle mExtras;
    private final java.lang.String mQuery;

    <init>(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$SearchCallback, android.os.Handler):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$SearchResultReceiver->mQuery:java.lang.String
        // field-ref: android.support.v4.media.MediaBrowserCompat$SearchResultReceiver->mExtras:android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$SearchResultReceiver->mCallback:android.support.v4.media.MediaBrowserCompat$SearchCallback
        // invoke: android.support.v4.os.ResultReceiver.<init>(android.os.Handler):void
    }
    protected onReceiveResult(int, android.os.Bundle):void {
        // registers=6, insnsUnits=62, instructions=32, tries=0
        // const-string: "search_results"
        // type-ref: java.util.ArrayList
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaItem
        // field-ref: android.support.v4.media.MediaBrowserCompat$SearchResultReceiver->mCallback:android.support.v4.media.MediaBrowserCompat$SearchCallback
        // field-ref: android.support.v4.media.MediaBrowserCompat$SearchResultReceiver->mQuery:java.lang.String
        // field-ref: android.support.v4.media.MediaBrowserCompat$SearchResultReceiver->mExtras:android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$SearchResultReceiver->mCallback:android.support.v4.media.MediaBrowserCompat$SearchCallback
        // field-ref: android.support.v4.media.MediaBrowserCompat$SearchResultReceiver->mQuery:java.lang.String
        // field-ref: android.support.v4.media.MediaBrowserCompat$SearchResultReceiver->mExtras:android.os.Bundle
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getParcelableArray(java.lang.String):android.os.Parcelable[]
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.support.v4.media.MediaBrowserCompat$SearchCallback.onSearchResult(java.lang.String, android.os.Bundle, java.util.List):void
        // invoke: android.support.v4.media.MediaBrowserCompat$SearchCallback.onError(java.lang.String, android.os.Bundle):void
    }
}
