package android.support.v4.media;
// SourceFile: MediaBrowserCompat.java from classes.dex
class MediaBrowserCompat$SubscriptionCallback$StubApi21 implements android.support.v4.media.MediaBrowserCompatApi21$SubscriptionCallback {
    final android.support.v4.media.MediaBrowserCompat$SubscriptionCallback this$0;

    <init>(android.support.v4.media.MediaBrowserCompat$SubscriptionCallback):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback$StubApi21->this$0:android.support.v4.media.MediaBrowserCompat$SubscriptionCallback
        // invoke: java.lang.Object.<init>():void
    }
    applyOptions(java.util.List, android.os.Bundle):java.util.List {
        // registers=6, insnsUnits=58, instructions=33, tries=0
        // const-string: "android.media.browse.extra.PAGE"
        // const-string: "android.media.browse.extra.PAGE_SIZE"
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.subList(int, int):java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public onChildrenLoaded(java.lang.String, java.util.List):void {
        // registers=9, insnsUnits=76, instructions=40, tries=0
        // type-ref: android.support.v4.media.MediaBrowserCompat$Subscription
        // type-ref: android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback$StubApi21->this$0:android.support.v4.media.MediaBrowserCompat$SubscriptionCallback
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback->mSubscriptionRef:java.lang.ref.WeakReference
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback$StubApi21->this$0:android.support.v4.media.MediaBrowserCompat$SubscriptionCallback
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback->mSubscriptionRef:java.lang.ref.WeakReference
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback$StubApi21->this$0:android.support.v4.media.MediaBrowserCompat$SubscriptionCallback
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback$StubApi21->this$0:android.support.v4.media.MediaBrowserCompat$SubscriptionCallback
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback$StubApi21->this$0:android.support.v4.media.MediaBrowserCompat$SubscriptionCallback
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaItem.fromMediaItemList(java.util.List):java.util.List
        // invoke: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback.onChildrenLoaded(java.lang.String, java.util.List):void
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaItem.fromMediaItemList(java.util.List):java.util.List
        // invoke: android.support.v4.media.MediaBrowserCompat$Subscription.getCallbacks():java.util.List
        // invoke: android.support.v4.media.MediaBrowserCompat$Subscription.getOptionsList():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback.onChildrenLoaded(java.lang.String, java.util.List):void
        // invoke: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback$StubApi21.applyOptions(java.util.List, android.os.Bundle):java.util.List
        // invoke: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback.onChildrenLoaded(java.lang.String, java.util.List, android.os.Bundle):void
    }
    public onError(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback$StubApi21->this$0:android.support.v4.media.MediaBrowserCompat$SubscriptionCallback
        // invoke: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback.onError(java.lang.String):void
    }
}
