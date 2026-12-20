package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$MediaBrowserServiceImplBase$1 implements java.lang.Runnable {
    final androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase this$1;
    final android.support.v4.media.session.MediaSessionCompat$Token val$token;

    <init>(androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase, android.support.v4.media.session.MediaSessionCompat$Token):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase$1->this$1:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase$1->val$token:android.support.v4.media.session.MediaSessionCompat$Token
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=7, insnsUnits=80, instructions=38, tries=1
        // const-string: "Connection for "
        // const-string: " is no longer valid."
        // const-string: "MBServiceCompat"
        // type-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase$1->this$1:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mConnections:androidx.collection.ArrayMap
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->callbacks:androidx.media.MediaBrowserServiceCompat$ServiceCallbacks
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->root:androidx.media.MediaBrowserServiceCompat$BrowserRoot
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase$1->val$token:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->root:androidx.media.MediaBrowserServiceCompat$BrowserRoot
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->pkg:java.lang.String
        // invoke: androidx.collection.ArrayMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.media.MediaBrowserServiceCompat$BrowserRoot.getRootId():java.lang.String
        // invoke: androidx.media.MediaBrowserServiceCompat$BrowserRoot.getExtras():android.os.Bundle
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceCallbacks.onConnect(java.lang.String, android.support.v4.media.session.MediaSessionCompat$Token, android.os.Bundle):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.util.Iterator.remove():void
    }
}
