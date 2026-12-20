package androidx.media;
// SourceFile: MediaBrowserServiceCompatApi21.java from classes.dex
class MediaBrowserServiceCompatApi21$MediaBrowserServiceAdaptor extends android.service.media.MediaBrowserService {
    final androidx.media.MediaBrowserServiceCompatApi21$ServiceCompatProxy mServiceProxy;

    <init>(android.content.Context, androidx.media.MediaBrowserServiceCompatApi21$ServiceCompatProxy):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompatApi21$MediaBrowserServiceAdaptor->mServiceProxy:androidx.media.MediaBrowserServiceCompatApi21$ServiceCompatProxy
        // invoke: android.service.media.MediaBrowserService.<init>():void
        // invoke: androidx.media.MediaBrowserServiceCompatApi21$MediaBrowserServiceAdaptor.attachBaseContext(android.content.Context):void
    }
    public onGetRoot(java.lang.String, int, android.os.Bundle):android.service.media.MediaBrowserService$BrowserRoot {
        // registers=7, insnsUnits=32, instructions=17, tries=0
        // type-ref: android.os.Bundle
        // type-ref: android.service.media.MediaBrowserService$BrowserRoot
        // field-ref: androidx.media.MediaBrowserServiceCompatApi21$MediaBrowserServiceAdaptor->mServiceProxy:androidx.media.MediaBrowserServiceCompatApi21$ServiceCompatProxy
        // field-ref: androidx.media.MediaBrowserServiceCompatApi21$BrowserRoot->mRootId:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompatApi21$BrowserRoot->mExtras:android.os.Bundle
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: androidx.media.MediaBrowserServiceCompatApi21$ServiceCompatProxy.onGetRoot(java.lang.String, int, android.os.Bundle):androidx.media.MediaBrowserServiceCompatApi21$BrowserRoot
        // invoke: android.service.media.MediaBrowserService$BrowserRoot.<init>(java.lang.String, android.os.Bundle):void
    }
    public onLoadChildren(java.lang.String, android.service.media.MediaBrowserService$Result):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompatApi21$ResultWrapper
        // field-ref: androidx.media.MediaBrowserServiceCompatApi21$MediaBrowserServiceAdaptor->mServiceProxy:androidx.media.MediaBrowserServiceCompatApi21$ServiceCompatProxy
        // invoke: androidx.media.MediaBrowserServiceCompatApi21$ResultWrapper.<init>(android.service.media.MediaBrowserService$Result):void
        // invoke: androidx.media.MediaBrowserServiceCompatApi21$ServiceCompatProxy.onLoadChildren(java.lang.String, androidx.media.MediaBrowserServiceCompatApi21$ResultWrapper):void
    }
}
