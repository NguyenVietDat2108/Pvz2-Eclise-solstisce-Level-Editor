package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
public abstract class MediaBrowserServiceCompat extends android.app.Service {
    static final boolean DEBUG;
    private static final float EPSILON;
    public static final java.lang.String KEY_MEDIA_ITEM;
    public static final java.lang.String KEY_SEARCH_RESULTS;
    public static final int RESULT_ERROR;
    static final int RESULT_FLAG_ON_LOAD_ITEM_NOT_IMPLEMENTED;
    static final int RESULT_FLAG_ON_SEARCH_NOT_IMPLEMENTED;
    static final int RESULT_FLAG_OPTION_NOT_HANDLED;
    public static final int RESULT_OK;
    public static final int RESULT_PROGRESS_UPDATE;
    public static final java.lang.String SERVICE_INTERFACE;
    static final java.lang.String TAG;
    final androidx.collection.ArrayMap mConnections;
    androidx.media.MediaBrowserServiceCompat$ConnectionRecord mCurConnection;
    final androidx.media.MediaBrowserServiceCompat$ServiceHandler mHandler;
    private androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl mImpl;
    android.support.v4.media.session.MediaSessionCompat$Token mSession;

    static <clinit>():void {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // const-string: "MBServiceCompat"
        // field-ref: androidx.media.MediaBrowserServiceCompat->DEBUG:boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
    }
    public <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: androidx.collection.ArrayMap
        // type-ref: androidx.media.MediaBrowserServiceCompat$ServiceHandler
        // field-ref: androidx.media.MediaBrowserServiceCompat->mConnections:androidx.collection.ArrayMap
        // field-ref: androidx.media.MediaBrowserServiceCompat->mHandler:androidx.media.MediaBrowserServiceCompat$ServiceHandler
        // invoke: android.app.Service.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceHandler.<init>(androidx.media.MediaBrowserServiceCompat):void
    }
    addSubscription(java.lang.String, androidx.media.MediaBrowserServiceCompat$ConnectionRecord, android.os.IBinder, android.os.Bundle):void {
        // registers=9, insnsUnits=71, instructions=34, tries=0
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.util.Pair
        // type-ref: android.os.Bundle
        // type-ref: androidx.core.util.Pair
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->subscriptions:java.util.HashMap
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->subscriptions:java.util.HashMap
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.media.MediaBrowserCompatUtils.areSameOptions(android.os.Bundle, android.os.Bundle):boolean
        // invoke: androidx.core.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.media.MediaBrowserServiceCompat.performLoadChildren(java.lang.String, androidx.media.MediaBrowserServiceCompat$ConnectionRecord, android.os.Bundle, android.os.Bundle):void
        // invoke: androidx.media.MediaBrowserServiceCompat.onSubscribe(java.lang.String, android.os.Bundle):void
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
    public attachToBaseContext(android.content.Context):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.media.MediaBrowserServiceCompat.attachBaseContext(android.content.Context):void
    }
    public dump(java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public final getBrowserRootHints():android.os.Bundle {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat->mImpl:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl.getBrowserRootHints():android.os.Bundle
    }
    public final getCurrentBrowserInfo():androidx.media.MediaSessionManager$RemoteUserInfo {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat->mImpl:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl.getCurrentBrowserInfo():androidx.media.MediaSessionManager$RemoteUserInfo
    }
    public getSessionToken():android.support.v4.media.session.MediaSessionCompat$Token {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat->mSession:android.support.v4.media.session.MediaSessionCompat$Token
    }
    isValidPackage(java.lang.String, int):boolean {
        // registers=7, insnsUnits=30, instructions=19, tries=0
        // invoke: androidx.media.MediaBrowserServiceCompat.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackagesForUid(int):java.lang.String[]
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public notifyChildrenChanged(androidx.media.MediaSessionManager$RemoteUserInfo, java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=36, instructions=18, tries=0
        // const-string: "options cannot be null in notifyChildrenChanged"
        // const-string: "parentId cannot be null in notifyChildrenChanged"
        // const-string: "remoteUserInfo cannot be null in notifyChildrenChanged"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.media.MediaBrowserServiceCompat->mImpl:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl.notifyChildrenChanged(androidx.media.MediaSessionManager$RemoteUserInfo, java.lang.String, android.os.Bundle):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public notifyChildrenChanged(java.lang.String):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // const-string: "parentId cannot be null in notifyChildrenChanged"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.media.MediaBrowserServiceCompat->mImpl:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl.notifyChildrenChanged(java.lang.String, android.os.Bundle):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public notifyChildrenChanged(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // const-string: "options cannot be null in notifyChildrenChanged"
        // const-string: "parentId cannot be null in notifyChildrenChanged"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.media.MediaBrowserServiceCompat->mImpl:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl.notifyChildrenChanged(java.lang.String, android.os.Bundle):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public onBind(android.content.Intent):android.os.IBinder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat->mImpl:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl.onBind(android.content.Intent):android.os.IBinder
    }
    public onCreate():void {
        // registers=3, insnsUnits=72, instructions=35, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi28
        // type-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26
        // type-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi23
        // type-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21
        // type-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.media.MediaBrowserServiceCompat->mImpl:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.media.MediaBrowserServiceCompat->mImpl:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.media.MediaBrowserServiceCompat->mImpl:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.media.MediaBrowserServiceCompat->mImpl:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat->mImpl:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat->mImpl:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl
        // invoke: android.app.Service.onCreate():void
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi28.<init>(androidx.media.MediaBrowserServiceCompat):void
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26.<init>(androidx.media.MediaBrowserServiceCompat):void
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi23.<init>(androidx.media.MediaBrowserServiceCompat):void
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21.<init>(androidx.media.MediaBrowserServiceCompat):void
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase.<init>(androidx.media.MediaBrowserServiceCompat):void
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl.onCreate():void
    }
    public onCustomAction(java.lang.String, android.os.Bundle, androidx.media.MediaBrowserServiceCompat$Result):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.media.MediaBrowserServiceCompat$Result.sendError(android.os.Bundle):void
    }
    public abstract onGetRoot(java.lang.String, int, android.os.Bundle):androidx.media.MediaBrowserServiceCompat$BrowserRoot {
    }
    public abstract onLoadChildren(java.lang.String, androidx.media.MediaBrowserServiceCompat$Result):void {
    }
    public onLoadChildren(java.lang.String, androidx.media.MediaBrowserServiceCompat$Result, android.os.Bundle):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.media.MediaBrowserServiceCompat$Result.setFlags(int):void
        // invoke: androidx.media.MediaBrowserServiceCompat.onLoadChildren(java.lang.String, androidx.media.MediaBrowserServiceCompat$Result):void
    }
    public onLoadItem(java.lang.String, androidx.media.MediaBrowserServiceCompat$Result):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.media.MediaBrowserServiceCompat$Result.setFlags(int):void
        // invoke: androidx.media.MediaBrowserServiceCompat$Result.sendResult(java.lang.Object):void
    }
    public onSearch(java.lang.String, android.os.Bundle, androidx.media.MediaBrowserServiceCompat$Result):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.media.MediaBrowserServiceCompat$Result.setFlags(int):void
        // invoke: androidx.media.MediaBrowserServiceCompat$Result.sendResult(java.lang.Object):void
    }
    public onSubscribe(java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onUnsubscribe(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    performCustomAction(java.lang.String, android.os.Bundle, androidx.media.MediaBrowserServiceCompat$ConnectionRecord, android.support.v4.os.ResultReceiver):void {
        // registers=6, insnsUnits=51, instructions=23, tries=0
        // const-string: "onCustomAction must call detach() or sendResult() or sendError() before returning for action="
        // const-string: " extras="
        // type-ref: androidx.media.MediaBrowserServiceCompat$4
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // invoke: androidx.media.MediaBrowserServiceCompat$4.<init>(androidx.media.MediaBrowserServiceCompat, java.lang.Object, android.support.v4.os.ResultReceiver):void
        // invoke: androidx.media.MediaBrowserServiceCompat.onCustomAction(java.lang.String, android.os.Bundle, androidx.media.MediaBrowserServiceCompat$Result):void
        // invoke: androidx.media.MediaBrowserServiceCompat$Result.isDone():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    performLoadChildren(java.lang.String, androidx.media.MediaBrowserServiceCompat$ConnectionRecord, android.os.Bundle, android.os.Bundle):void {
        // registers=13, insnsUnits=66, instructions=34, tries=0
        // const-string: "onLoadChildren must call detach() or sendResult() before returning for package="
        // const-string: " id="
        // type-ref: androidx.media.MediaBrowserServiceCompat$1
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->pkg:java.lang.String
        // invoke: androidx.media.MediaBrowserServiceCompat$1.<init>(androidx.media.MediaBrowserServiceCompat, java.lang.Object, androidx.media.MediaBrowserServiceCompat$ConnectionRecord, java.lang.String, android.os.Bundle, android.os.Bundle):void
        // invoke: androidx.media.MediaBrowserServiceCompat.onLoadChildren(java.lang.String, androidx.media.MediaBrowserServiceCompat$Result):void
        // invoke: androidx.media.MediaBrowserServiceCompat.onLoadChildren(java.lang.String, androidx.media.MediaBrowserServiceCompat$Result, android.os.Bundle):void
        // invoke: androidx.media.MediaBrowserServiceCompat$Result.isDone():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    performLoadItem(java.lang.String, androidx.media.MediaBrowserServiceCompat$ConnectionRecord, android.support.v4.os.ResultReceiver):void {
        // registers=5, insnsUnits=43, instructions=20, tries=0
        // const-string: "onLoadItem must call detach() or sendResult() before returning for id="
        // type-ref: androidx.media.MediaBrowserServiceCompat$2
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // invoke: androidx.media.MediaBrowserServiceCompat$2.<init>(androidx.media.MediaBrowserServiceCompat, java.lang.Object, android.support.v4.os.ResultReceiver):void
        // invoke: androidx.media.MediaBrowserServiceCompat.onLoadItem(java.lang.String, androidx.media.MediaBrowserServiceCompat$Result):void
        // invoke: androidx.media.MediaBrowserServiceCompat$Result.isDone():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    performSearch(java.lang.String, android.os.Bundle, androidx.media.MediaBrowserServiceCompat$ConnectionRecord, android.support.v4.os.ResultReceiver):void {
        // registers=6, insnsUnits=43, instructions=20, tries=0
        // const-string: "onSearch must call detach() or sendResult() before returning for query="
        // type-ref: androidx.media.MediaBrowserServiceCompat$3
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // invoke: androidx.media.MediaBrowserServiceCompat$3.<init>(androidx.media.MediaBrowserServiceCompat, java.lang.Object, android.support.v4.os.ResultReceiver):void
        // invoke: androidx.media.MediaBrowserServiceCompat.onSearch(java.lang.String, android.os.Bundle, androidx.media.MediaBrowserServiceCompat$Result):void
        // invoke: androidx.media.MediaBrowserServiceCompat$Result.isDone():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    removeSubscription(java.lang.String, androidx.media.MediaBrowserServiceCompat$ConnectionRecord, android.os.IBinder):boolean {
        // registers=10, insnsUnits=88, instructions=48, tries=2
        // type-ref: java.util.List
        // type-ref: androidx.core.util.Pair
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->subscriptions:java.util.HashMap
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->subscriptions:java.util.HashMap
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->subscriptions:java.util.HashMap
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.media.MediaBrowserServiceCompat.onUnsubscribe(java.lang.String):void
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.remove():void
        // invoke: java.util.List.size():int
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.media.MediaBrowserServiceCompat.onUnsubscribe(java.lang.String):void
        // invoke: androidx.media.MediaBrowserServiceCompat.onUnsubscribe(java.lang.String):void
    }
    public setSessionToken(android.support.v4.media.session.MediaSessionCompat$Token):void {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // const-string: "The session token has already been set."
        // const-string: "Session token may not be null."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.media.MediaBrowserServiceCompat->mSession:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: androidx.media.MediaBrowserServiceCompat->mSession:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: androidx.media.MediaBrowserServiceCompat->mImpl:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImpl.setSessionToken(android.support.v4.media.session.MediaSessionCompat$Token):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
