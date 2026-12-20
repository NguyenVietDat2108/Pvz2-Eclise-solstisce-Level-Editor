package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$ServiceBinderImpl$1 implements java.lang.Runnable {
    final androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl this$1;
    final androidx.media.MediaBrowserServiceCompat$ServiceCallbacks val$callbacks;
    final int val$pid;
    final java.lang.String val$pkg;
    final android.os.Bundle val$rootHints;
    final int val$uid;

    <init>(androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks, java.lang.String, int, int, android.os.Bundle):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->val$callbacks:androidx.media.MediaBrowserServiceCompat$ServiceCallbacks
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->val$pkg:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->val$pid:int
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->val$uid:int
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->val$rootHints:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=10, insnsUnits=214, instructions=100, tries=2
        // const-string: "MBServiceCompat"
        // const-string: "No root for client "
        // const-string: " from service "
        // const-string: "Calling onConnectFailed() failed. Ignoring. pkg="
        // const-string: "Calling onConnect() failed. Dropping client. pkg="
        // type-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->val$callbacks:androidx.media.MediaBrowserServiceCompat$ServiceCallbacks
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mConnections:androidx.collection.ArrayMap
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->val$pkg:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->val$pid:int
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->val$uid:int
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->val$rootHints:android.os.Bundle
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->val$callbacks:androidx.media.MediaBrowserServiceCompat$ServiceCallbacks
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->val$pkg:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->val$uid:int
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->val$rootHints:android.os.Bundle
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->root:androidx.media.MediaBrowserServiceCompat$BrowserRoot
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->root:androidx.media.MediaBrowserServiceCompat$BrowserRoot
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->val$pkg:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->val$callbacks:androidx.media.MediaBrowserServiceCompat$ServiceCallbacks
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->val$pkg:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mConnections:androidx.collection.ArrayMap
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mSession:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->val$callbacks:androidx.media.MediaBrowserServiceCompat$ServiceCallbacks
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->root:androidx.media.MediaBrowserServiceCompat$BrowserRoot
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mSession:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->root:androidx.media.MediaBrowserServiceCompat$BrowserRoot
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->val$pkg:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mConnections:androidx.collection.ArrayMap
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceCallbacks.asBinder():android.os.IBinder
        // invoke: androidx.collection.ArrayMap.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.media.MediaBrowserServiceCompat$ConnectionRecord.<init>(androidx.media.MediaBrowserServiceCompat, java.lang.String, int, int, android.os.Bundle, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks):void
        // invoke: androidx.media.MediaBrowserServiceCompat.onGetRoot(java.lang.String, int, android.os.Bundle):androidx.media.MediaBrowserServiceCompat$BrowserRoot
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceCallbacks.onConnectFailed():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.IBinder.linkToDeath(android.os.IBinder$DeathRecipient, int):void
        // invoke: androidx.media.MediaBrowserServiceCompat$BrowserRoot.getRootId():java.lang.String
        // invoke: androidx.media.MediaBrowserServiceCompat$BrowserRoot.getExtras():android.os.Bundle
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceCallbacks.onConnect(java.lang.String, android.support.v4.media.session.MediaSessionCompat$Token, android.os.Bundle):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: androidx.collection.ArrayMap.remove(java.lang.Object):java.lang.Object
    }
}
