package android.support.v4.media;
// SourceFile: MediaBrowserCompat.java from classes.dex
class MediaBrowserCompat$MediaBrowserImplApi26 extends android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi23 {
    <init>(android.content.Context, android.content.ComponentName, android.support.v4.media.MediaBrowserCompat$ConnectionCallback, android.os.Bundle):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi23.<init>(android.content.Context, android.content.ComponentName, android.support.v4.media.MediaBrowserCompat$ConnectionCallback, android.os.Bundle):void
    }
    public subscribe(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$SubscriptionCallback):void {
        // registers=6, insnsUnits=32, instructions=17, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi26->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi26->mServiceVersion:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi26->mBrowserObj:java.lang.Object
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback->mSubscriptionCallbackObj:java.lang.Object
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi26->mBrowserObj:java.lang.Object
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback->mSubscriptionCallbackObj:java.lang.Object
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi23.subscribe(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$SubscriptionCallback):void
        // invoke: android.support.v4.media.MediaBrowserCompatApi21.subscribe(java.lang.Object, java.lang.String, java.lang.Object):void
        // invoke: android.support.v4.media.MediaBrowserCompatApi26.subscribe(java.lang.Object, java.lang.String, android.os.Bundle, java.lang.Object):void
    }
    public unsubscribe(java.lang.String, android.support.v4.media.MediaBrowserCompat$SubscriptionCallback):void {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi26->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi26->mServiceVersion:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi26->mBrowserObj:java.lang.Object
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi26->mBrowserObj:java.lang.Object
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback->mSubscriptionCallbackObj:java.lang.Object
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi23.unsubscribe(java.lang.String, android.support.v4.media.MediaBrowserCompat$SubscriptionCallback):void
        // invoke: android.support.v4.media.MediaBrowserCompatApi21.unsubscribe(java.lang.Object, java.lang.String):void
        // invoke: android.support.v4.media.MediaBrowserCompatApi26.unsubscribe(java.lang.Object, java.lang.String, java.lang.Object):void
    }
}
