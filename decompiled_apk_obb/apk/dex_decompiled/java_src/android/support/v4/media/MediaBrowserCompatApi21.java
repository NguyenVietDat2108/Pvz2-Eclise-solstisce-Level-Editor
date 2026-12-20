package android.support.v4.media;
// SourceFile: MediaBrowserCompatApi21.java from classes.dex
class MediaBrowserCompatApi21 {
    static final java.lang.String NULL_MEDIA_ITEM_ID;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static connect(java.lang.Object):void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.media.browse.MediaBrowser
        // invoke: android.media.browse.MediaBrowser.connect():void
    }
    public static createBrowser(android.content.Context, android.content.ComponentName, java.lang.Object, android.os.Bundle):java.lang.Object {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.media.browse.MediaBrowser
        // type-ref: android.media.browse.MediaBrowser$ConnectionCallback
        // invoke: android.media.browse.MediaBrowser.<init>(android.content.Context, android.content.ComponentName, android.media.browse.MediaBrowser$ConnectionCallback, android.os.Bundle):void
    }
    public static createConnectionCallback(android.support.v4.media.MediaBrowserCompatApi21$ConnectionCallback):java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.support.v4.media.MediaBrowserCompatApi21$ConnectionCallbackProxy
        // invoke: android.support.v4.media.MediaBrowserCompatApi21$ConnectionCallbackProxy.<init>(android.support.v4.media.MediaBrowserCompatApi21$ConnectionCallback):void
    }
    public static createSubscriptionCallback(android.support.v4.media.MediaBrowserCompatApi21$SubscriptionCallback):java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.support.v4.media.MediaBrowserCompatApi21$SubscriptionCallbackProxy
        // invoke: android.support.v4.media.MediaBrowserCompatApi21$SubscriptionCallbackProxy.<init>(android.support.v4.media.MediaBrowserCompatApi21$SubscriptionCallback):void
    }
    public static disconnect(java.lang.Object):void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.media.browse.MediaBrowser
        // invoke: android.media.browse.MediaBrowser.disconnect():void
    }
    public static getExtras(java.lang.Object):android.os.Bundle {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.browse.MediaBrowser
        // invoke: android.media.browse.MediaBrowser.getExtras():android.os.Bundle
    }
    public static getRoot(java.lang.Object):java.lang.String {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.browse.MediaBrowser
        // invoke: android.media.browse.MediaBrowser.getRoot():java.lang.String
    }
    public static getServiceComponent(java.lang.Object):android.content.ComponentName {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.browse.MediaBrowser
        // invoke: android.media.browse.MediaBrowser.getServiceComponent():android.content.ComponentName
    }
    public static getSessionToken(java.lang.Object):java.lang.Object {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.browse.MediaBrowser
        // invoke: android.media.browse.MediaBrowser.getSessionToken():android.media.session.MediaSession$Token
    }
    public static isConnected(java.lang.Object):boolean {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.browse.MediaBrowser
        // invoke: android.media.browse.MediaBrowser.isConnected():boolean
    }
    public static subscribe(java.lang.Object, java.lang.String, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.media.browse.MediaBrowser
        // type-ref: android.media.browse.MediaBrowser$SubscriptionCallback
        // invoke: android.media.browse.MediaBrowser.subscribe(java.lang.String, android.media.browse.MediaBrowser$SubscriptionCallback):void
    }
    public static unsubscribe(java.lang.Object, java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.media.browse.MediaBrowser
        // invoke: android.media.browse.MediaBrowser.unsubscribe(java.lang.String):void
    }
}
