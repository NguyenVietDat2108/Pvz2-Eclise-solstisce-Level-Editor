package android.support.v4.media;
// SourceFile: MediaBrowserCompat.java from classes.dex
class MediaBrowserCompat$Subscription {
    private final java.util.List mCallbacks;
    private final java.util.List mOptionsList;

    public <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: android.support.v4.media.MediaBrowserCompat$Subscription->mCallbacks:java.util.List
        // field-ref: android.support.v4.media.MediaBrowserCompat$Subscription->mOptionsList:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public getCallback(android.os.Bundle):android.support.v4.media.MediaBrowserCompat$SubscriptionCallback {
        // registers=4, insnsUnits=37, instructions=21, tries=0
        // type-ref: android.os.Bundle
        // type-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback
        // field-ref: android.support.v4.media.MediaBrowserCompat$Subscription->mOptionsList:java.util.List
        // field-ref: android.support.v4.media.MediaBrowserCompat$Subscription->mOptionsList:java.util.List
        // field-ref: android.support.v4.media.MediaBrowserCompat$Subscription->mCallbacks:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.media.MediaBrowserCompatUtils.areSameOptions(android.os.Bundle, android.os.Bundle):boolean
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public getCallbacks():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$Subscription->mCallbacks:java.util.List
    }
    public getOptionsList():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$Subscription->mOptionsList:java.util.List
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$Subscription->mCallbacks:java.util.List
        // invoke: java.util.List.isEmpty():boolean
    }
    public putCallback(android.os.Bundle, android.support.v4.media.MediaBrowserCompat$SubscriptionCallback):void {
        // registers=5, insnsUnits=43, instructions=22, tries=0
        // type-ref: android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$Subscription->mOptionsList:java.util.List
        // field-ref: android.support.v4.media.MediaBrowserCompat$Subscription->mOptionsList:java.util.List
        // field-ref: android.support.v4.media.MediaBrowserCompat$Subscription->mCallbacks:java.util.List
        // field-ref: android.support.v4.media.MediaBrowserCompat$Subscription->mCallbacks:java.util.List
        // field-ref: android.support.v4.media.MediaBrowserCompat$Subscription->mOptionsList:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.media.MediaBrowserCompatUtils.areSameOptions(android.os.Bundle, android.os.Bundle):boolean
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
}
