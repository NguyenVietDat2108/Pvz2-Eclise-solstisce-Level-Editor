package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$MediaBrowserServiceImplApi21 implements androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl, androidx.media.MediaBrowserServiceCompatApi21$ServiceCompatProxy {
    android.os.Messenger mMessenger;
    final java.util.List mRootExtrasList;
    java.lang.Object mServiceObj;
    final androidx.media.MediaBrowserServiceCompat this$0;

    <init>(androidx.media.MediaBrowserServiceCompat):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->mRootExtrasList:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public getBrowserRootHints():android.os.Bundle {
        // registers=3, insnsUnits=41, instructions=22, tries=0
        // const-string: "This should be called inside of onGetRoot, onLoadChildren, onLoadItem, onSearch, or onCustomAction methods"
        // type-ref: android.os.Bundle
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->mMessenger:android.os.Messenger
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->rootHints:android.os.Bundle
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->rootHints:android.os.Bundle
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getCurrentBrowserInfo():androidx.media.MediaSessionManager$RemoteUserInfo {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // const-string: "This should be called inside of onGetRoot, onLoadChildren, onLoadItem, onSearch, or onCustomAction methods"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->browserInfo:androidx.media.MediaSessionManager$RemoteUserInfo
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public notifyChildrenChanged(androidx.media.MediaSessionManager$RemoteUserInfo, java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21.notifyChildrenChangedForCompat(androidx.media.MediaSessionManager$RemoteUserInfo, java.lang.String, android.os.Bundle):void
    }
    public notifyChildrenChanged(java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21.notifyChildrenChangedForFramework(java.lang.String, android.os.Bundle):void
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21.notifyChildrenChangedForCompat(java.lang.String, android.os.Bundle):void
    }
    notifyChildrenChangedForCompat(androidx.media.MediaSessionManager$RemoteUserInfo, java.lang.String, android.os.Bundle):void {
        // registers=6, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$4
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mHandler:androidx.media.MediaBrowserServiceCompat$ServiceHandler
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$4.<init>(androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21, androidx.media.MediaSessionManager$RemoteUserInfo, java.lang.String, android.os.Bundle):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceHandler.post(java.lang.Runnable):boolean
    }
    notifyChildrenChangedForCompat(java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$3
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mHandler:androidx.media.MediaBrowserServiceCompat$ServiceHandler
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$3.<init>(androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21, java.lang.String, android.os.Bundle):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceHandler.post(java.lang.Runnable):boolean
    }
    notifyChildrenChangedForCompatOnHandler(androidx.media.MediaBrowserServiceCompat$ConnectionRecord, java.lang.String, android.os.Bundle):void {
        // registers=7, insnsUnits=47, instructions=24, tries=0
        // type-ref: java.util.List
        // type-ref: androidx.core.util.Pair
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->subscriptions:java.util.HashMap
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.media.MediaBrowserCompatUtils.hasDuplicatedItems(android.os.Bundle, android.os.Bundle):boolean
        // invoke: androidx.media.MediaBrowserServiceCompat.performLoadChildren(java.lang.String, androidx.media.MediaBrowserServiceCompat$ConnectionRecord, android.os.Bundle, android.os.Bundle):void
    }
    notifyChildrenChangedForFramework(java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->mServiceObj:java.lang.Object
        // invoke: androidx.media.MediaBrowserServiceCompatApi21.notifyChildrenChanged(java.lang.Object, java.lang.String):void
    }
    public onBind(android.content.Intent):android.os.IBinder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->mServiceObj:java.lang.Object
        // invoke: androidx.media.MediaBrowserServiceCompatApi21.onBind(java.lang.Object, android.content.Intent):android.os.IBinder
    }
    public onCreate():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->mServiceObj:java.lang.Object
        // invoke: androidx.media.MediaBrowserServiceCompatApi21.createService(android.content.Context, androidx.media.MediaBrowserServiceCompatApi21$ServiceCompatProxy):java.lang.Object
        // invoke: androidx.media.MediaBrowserServiceCompatApi21.onCreate(java.lang.Object):void
    }
    public onGetRoot(java.lang.String, int, android.os.Bundle):androidx.media.MediaBrowserServiceCompatApi21$BrowserRoot {
        // registers=15, insnsUnits=142, instructions=75, tries=0
        // const-string: "extra_client_version"
        // const-string: "extra_service_version"
        // const-string: "extra_messenger"
        // const-string: "extra_session_binder"
        // type-ref: android.os.Messenger
        // type-ref: android.os.Bundle
        // type-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // type-ref: androidx.media.MediaBrowserServiceCompatApi21$BrowserRoot
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mHandler:androidx.media.MediaBrowserServiceCompat$ServiceHandler
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->mMessenger:android.os.Messenger
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->mMessenger:android.os.Messenger
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mSession:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mSession:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->mRootExtrasList:java.util.List
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Messenger.<init>(android.os.Handler):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Messenger.getBinder():android.os.IBinder
        // invoke: androidx.core.app.BundleCompat.putBinder(android.os.Bundle, java.lang.String, android.os.IBinder):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getExtraBinder():android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.asBinder():android.os.IBinder
        // invoke: androidx.core.app.BundleCompat.putBinder(android.os.Bundle, java.lang.String, android.os.IBinder):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.media.MediaBrowserServiceCompat$ConnectionRecord.<init>(androidx.media.MediaBrowserServiceCompat, java.lang.String, int, int, android.os.Bundle, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks):void
        // invoke: androidx.media.MediaBrowserServiceCompat.onGetRoot(java.lang.String, int, android.os.Bundle):androidx.media.MediaBrowserServiceCompat$BrowserRoot
        // invoke: androidx.media.MediaBrowserServiceCompat$BrowserRoot.getExtras():android.os.Bundle
        // invoke: androidx.media.MediaBrowserServiceCompat$BrowserRoot.getExtras():android.os.Bundle
        // invoke: androidx.media.MediaBrowserServiceCompat$BrowserRoot.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.putAll(android.os.Bundle):void
        // invoke: androidx.media.MediaBrowserServiceCompat$BrowserRoot.getRootId():java.lang.String
        // invoke: androidx.media.MediaBrowserServiceCompatApi21$BrowserRoot.<init>(java.lang.String, android.os.Bundle):void
    }
    public onLoadChildren(java.lang.String, androidx.media.MediaBrowserServiceCompatApi21$ResultWrapper):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$2
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->this$0:androidx.media.MediaBrowserServiceCompat
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$2.<init>(androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21, java.lang.Object, androidx.media.MediaBrowserServiceCompatApi21$ResultWrapper):void
        // invoke: androidx.media.MediaBrowserServiceCompat.onLoadChildren(java.lang.String, androidx.media.MediaBrowserServiceCompat$Result):void
    }
    public setSessionToken(android.support.v4.media.session.MediaSessionCompat$Token):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$1
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mHandler:androidx.media.MediaBrowserServiceCompat$ServiceHandler
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$1.<init>(androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21, android.support.v4.media.session.MediaSessionCompat$Token):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceHandler.postOrRun(java.lang.Runnable):void
    }
}
