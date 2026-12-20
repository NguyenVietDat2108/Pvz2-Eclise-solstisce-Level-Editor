package androidx.media;
// SourceFile: MediaBrowserServiceCompatApi26.java from classes.dex
class MediaBrowserServiceCompatApi26$MediaBrowserServiceAdaptor extends androidx.media.MediaBrowserServiceCompatApi23$MediaBrowserServiceAdaptor {
    <init>(android.content.Context, androidx.media.MediaBrowserServiceCompatApi26$ServiceCompatProxy):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.media.MediaBrowserServiceCompatApi23$MediaBrowserServiceAdaptor.<init>(android.content.Context, androidx.media.MediaBrowserServiceCompatApi23$ServiceCompatProxy):void
    }
    public onLoadChildren(java.lang.String, android.service.media.MediaBrowserService$Result, android.os.Bundle):void {
        // registers=6, insnsUnits=16, instructions=7, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompatApi26$ServiceCompatProxy
        // type-ref: androidx.media.MediaBrowserServiceCompatApi26$ResultWrapper
        // field-ref: androidx.media.MediaBrowserServiceCompatApi26$MediaBrowserServiceAdaptor->mServiceProxy:androidx.media.MediaBrowserServiceCompatApi21$ServiceCompatProxy
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: androidx.media.MediaBrowserServiceCompatApi26$ResultWrapper.<init>(android.service.media.MediaBrowserService$Result):void
        // invoke: androidx.media.MediaBrowserServiceCompatApi26$ServiceCompatProxy.onLoadChildren(java.lang.String, androidx.media.MediaBrowserServiceCompatApi26$ResultWrapper, android.os.Bundle):void
    }
}
