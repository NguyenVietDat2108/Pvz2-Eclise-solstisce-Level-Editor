package android.support.v4.media;
// SourceFile: MediaBrowserCompatApi26.java from classes.dex
class MediaBrowserCompatApi26 {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static createSubscriptionCallback(android.support.v4.media.MediaBrowserCompatApi26$SubscriptionCallback):java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.support.v4.media.MediaBrowserCompatApi26$SubscriptionCallbackProxy
        // invoke: android.support.v4.media.MediaBrowserCompatApi26$SubscriptionCallbackProxy.<init>(android.support.v4.media.MediaBrowserCompatApi26$SubscriptionCallback):void
    }
    public static subscribe(java.lang.Object, java.lang.String, android.os.Bundle, java.lang.Object):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.media.browse.MediaBrowser
        // type-ref: android.media.browse.MediaBrowser$SubscriptionCallback
        // invoke: android.media.browse.MediaBrowser.subscribe(java.lang.String, android.os.Bundle, android.media.browse.MediaBrowser$SubscriptionCallback):void
    }
    public static unsubscribe(java.lang.Object, java.lang.String, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.media.browse.MediaBrowser
        // type-ref: android.media.browse.MediaBrowser$SubscriptionCallback
        // invoke: android.media.browse.MediaBrowser.unsubscribe(java.lang.String, android.media.browse.MediaBrowser$SubscriptionCallback):void
    }
}
