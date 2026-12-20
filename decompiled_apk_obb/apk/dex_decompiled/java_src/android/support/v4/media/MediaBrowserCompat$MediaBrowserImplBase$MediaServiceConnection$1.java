package android.support.v4.media;
// SourceFile: MediaBrowserCompat.java from classes.dex
class MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1 implements java.lang.Runnable {
    final android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection this$1;
    final android.os.IBinder val$binder;
    final android.content.ComponentName val$name;

    <init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection, android.content.ComponentName, android.os.IBinder):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1->val$name:android.content.ComponentName
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1->val$binder:android.os.IBinder
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=7, insnsUnits=194, instructions=90, tries=1
        // const-string: "ServiceCallbacks.onConnect..."
        // const-string: "MediaBrowserCompat"
        // const-string: "MediaServiceConnection.onServiceConnected name="
        // const-string: " binder="
        // const-string: "onServiceConnected"
        // const-string: "RemoteException during connect for "
        // type-ref: java.lang.StringBuilder
        // type-ref: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // type-ref: android.os.Messenger
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaBrowserCompat->DEBUG:boolean
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1->val$name:android.content.ComponentName
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1->val$binder:android.os.IBinder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1->val$binder:android.os.IBinder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mRootHints:android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // field-ref: android.support.v4.media.MediaBrowserCompat->DEBUG:boolean
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mContext:android.content.Context
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceComponent:android.content.ComponentName
        // field-ref: android.support.v4.media.MediaBrowserCompat->DEBUG:boolean
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.dump():void
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection.isCurrent(java.lang.String):boolean
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.<init>(android.os.IBinder, android.os.Bundle):void
        // invoke: android.os.Messenger.<init>(android.os.Handler):void
        // invoke: android.support.v4.media.MediaBrowserCompat$CallbackHandler.setCallbacksMessenger(android.os.Messenger):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.dump():void
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.connect(android.content.Context, android.os.Messenger):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.dump():void
    }
}
