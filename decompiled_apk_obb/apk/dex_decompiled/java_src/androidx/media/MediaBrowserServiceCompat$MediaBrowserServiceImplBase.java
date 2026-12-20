package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$MediaBrowserServiceImplBase implements androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl {
    private android.os.Messenger mMessenger;
    final androidx.media.MediaBrowserServiceCompat this$0;

    <init>(androidx.media.MediaBrowserServiceCompat):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase->this$0:androidx.media.MediaBrowserServiceCompat
        // invoke: java.lang.Object.<init>():void
    }
    public getBrowserRootHints():android.os.Bundle {
        // registers=3, insnsUnits=36, instructions=19, tries=0
        // const-string: "This should be called inside of onLoadChildren, onLoadItem, onSearch, or onCustomAction methods"
        // type-ref: android.os.Bundle
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->rootHints:android.os.Bundle
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->rootHints:android.os.Bundle
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getCurrentBrowserInfo():androidx.media.MediaSessionManager$RemoteUserInfo {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // const-string: "This should be called inside of onLoadChildren, onLoadItem, onSearch, or onCustomAction methods"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->browserInfo:androidx.media.MediaSessionManager$RemoteUserInfo
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public notifyChildrenChanged(androidx.media.MediaSessionManager$RemoteUserInfo, java.lang.String, android.os.Bundle):void {
        // registers=6, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase$3
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mHandler:androidx.media.MediaBrowserServiceCompat$ServiceHandler
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase$3.<init>(androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase, androidx.media.MediaSessionManager$RemoteUserInfo, java.lang.String, android.os.Bundle):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceHandler.post(java.lang.Runnable):boolean
    }
    public notifyChildrenChanged(java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase$2
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mHandler:androidx.media.MediaBrowserServiceCompat$ServiceHandler
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase$2.<init>(androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase, java.lang.String, android.os.Bundle):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceHandler.post(java.lang.Runnable):boolean
    }
    notifyChildrenChangedOnHandler(androidx.media.MediaBrowserServiceCompat$ConnectionRecord, java.lang.String, android.os.Bundle):void {
        // registers=7, insnsUnits=47, instructions=24, tries=0
        // type-ref: java.util.List
        // type-ref: androidx.core.util.Pair
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->subscriptions:java.util.HashMap
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.media.MediaBrowserCompatUtils.hasDuplicatedItems(android.os.Bundle, android.os.Bundle):boolean
        // invoke: androidx.media.MediaBrowserServiceCompat.performLoadChildren(java.lang.String, androidx.media.MediaBrowserServiceCompat$ConnectionRecord, android.os.Bundle, android.os.Bundle):void
    }
    public onBind(android.content.Intent):android.os.IBinder {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // const-string: "android.media.browse.MediaBrowserService"
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase->mMessenger:android.os.Messenger
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Messenger.getBinder():android.os.IBinder
    }
    public onCreate():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: android.os.Messenger
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mHandler:androidx.media.MediaBrowserServiceCompat$ServiceHandler
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase->mMessenger:android.os.Messenger
        // invoke: android.os.Messenger.<init>(android.os.Handler):void
    }
    public setSessionToken(android.support.v4.media.session.MediaSessionCompat$Token):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase$1
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mHandler:androidx.media.MediaBrowserServiceCompat$ServiceHandler
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase$1.<init>(androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase, android.support.v4.media.session.MediaSessionCompat$Token):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceHandler.post(java.lang.Runnable):boolean
    }
}
