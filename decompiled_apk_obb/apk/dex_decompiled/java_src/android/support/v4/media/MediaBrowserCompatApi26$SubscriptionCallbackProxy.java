package android.support.v4.media;
// SourceFile: MediaBrowserCompatApi26.java from classes.dex
class MediaBrowserCompatApi26$SubscriptionCallbackProxy extends android.support.v4.media.MediaBrowserCompatApi21$SubscriptionCallbackProxy {
    <init>(android.support.v4.media.MediaBrowserCompatApi26$SubscriptionCallback):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.support.v4.media.MediaBrowserCompatApi21$SubscriptionCallbackProxy.<init>(android.support.v4.media.MediaBrowserCompatApi21$SubscriptionCallback):void
    }
    public onChildrenLoaded(java.lang.String, java.util.List, android.os.Bundle):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.support.v4.media.MediaBrowserCompatApi26$SubscriptionCallback
        // field-ref: android.support.v4.media.MediaBrowserCompatApi26$SubscriptionCallbackProxy->mSubscriptionCallback:android.support.v4.media.MediaBrowserCompatApi21$SubscriptionCallback
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.support.v4.media.MediaBrowserCompatApi26$SubscriptionCallback.onChildrenLoaded(java.lang.String, java.util.List, android.os.Bundle):void
    }
    public onError(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.support.v4.media.MediaBrowserCompatApi26$SubscriptionCallback
        // field-ref: android.support.v4.media.MediaBrowserCompatApi26$SubscriptionCallbackProxy->mSubscriptionCallback:android.support.v4.media.MediaBrowserCompatApi21$SubscriptionCallback
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.support.v4.media.MediaBrowserCompatApi26$SubscriptionCallback.onError(java.lang.String, android.os.Bundle):void
    }
}
