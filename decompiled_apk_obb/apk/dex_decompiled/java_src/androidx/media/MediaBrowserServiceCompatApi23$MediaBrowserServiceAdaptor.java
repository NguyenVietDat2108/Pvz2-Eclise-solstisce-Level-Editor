package androidx.media;
// SourceFile: MediaBrowserServiceCompatApi23.java from classes.dex
class MediaBrowserServiceCompatApi23$MediaBrowserServiceAdaptor extends androidx.media.MediaBrowserServiceCompatApi21$MediaBrowserServiceAdaptor {
    <init>(android.content.Context, androidx.media.MediaBrowserServiceCompatApi23$ServiceCompatProxy):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.media.MediaBrowserServiceCompatApi21$MediaBrowserServiceAdaptor.<init>(android.content.Context, androidx.media.MediaBrowserServiceCompatApi21$ServiceCompatProxy):void
    }
    public onLoadItem(java.lang.String, android.service.media.MediaBrowserService$Result):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompatApi23$ServiceCompatProxy
        // type-ref: androidx.media.MediaBrowserServiceCompatApi21$ResultWrapper
        // field-ref: androidx.media.MediaBrowserServiceCompatApi23$MediaBrowserServiceAdaptor->mServiceProxy:androidx.media.MediaBrowserServiceCompatApi21$ServiceCompatProxy
        // invoke: androidx.media.MediaBrowserServiceCompatApi21$ResultWrapper.<init>(android.service.media.MediaBrowserService$Result):void
        // invoke: androidx.media.MediaBrowserServiceCompatApi23$ServiceCompatProxy.onLoadItem(java.lang.String, androidx.media.MediaBrowserServiceCompatApi21$ResultWrapper):void
    }
}
