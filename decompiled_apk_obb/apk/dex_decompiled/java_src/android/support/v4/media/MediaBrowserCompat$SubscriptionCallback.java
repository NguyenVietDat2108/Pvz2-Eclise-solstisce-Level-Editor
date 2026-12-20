package android.support.v4.media;
// SourceFile: MediaBrowserCompat.java from classes.dex
public abstract class MediaBrowserCompat$SubscriptionCallback {
    final java.lang.Object mSubscriptionCallbackObj;
    java.lang.ref.WeakReference mSubscriptionRef;
    final android.os.IBinder mToken;

    public <init>():void {
        // registers=3, insnsUnits=50, instructions=25, tries=0
        // type-ref: android.os.Binder
        // type-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback$StubApi26
        // type-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback$StubApi21
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback->mToken:android.os.IBinder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback->mSubscriptionCallbackObj:java.lang.Object
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback->mSubscriptionCallbackObj:java.lang.Object
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback->mSubscriptionCallbackObj:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Binder.<init>():void
        // invoke: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback$StubApi26.<init>(android.support.v4.media.MediaBrowserCompat$SubscriptionCallback):void
        // invoke: android.support.v4.media.MediaBrowserCompatApi26.createSubscriptionCallback(android.support.v4.media.MediaBrowserCompatApi26$SubscriptionCallback):java.lang.Object
        // invoke: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback$StubApi21.<init>(android.support.v4.media.MediaBrowserCompat$SubscriptionCallback):void
        // invoke: android.support.v4.media.MediaBrowserCompatApi21.createSubscriptionCallback(android.support.v4.media.MediaBrowserCompatApi21$SubscriptionCallback):java.lang.Object
    }
    public onChildrenLoaded(java.lang.String, java.util.List):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onChildrenLoaded(java.lang.String, java.util.List, android.os.Bundle):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public onError(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onError(java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    setSubscription(android.support.v4.media.MediaBrowserCompat$Subscription):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback->mSubscriptionRef:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
}
