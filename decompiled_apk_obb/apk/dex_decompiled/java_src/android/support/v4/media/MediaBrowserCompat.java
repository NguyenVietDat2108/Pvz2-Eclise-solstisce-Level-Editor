package android.support.v4.media;
// SourceFile: MediaBrowserCompat.java from classes.dex
public final class MediaBrowserCompat {
    public static final java.lang.String CUSTOM_ACTION_DOWNLOAD;
    public static final java.lang.String CUSTOM_ACTION_REMOVE_DOWNLOADED_FILE;
    static final boolean DEBUG;
    public static final java.lang.String EXTRA_DOWNLOAD_PROGRESS;
    public static final java.lang.String EXTRA_MEDIA_ID;
    public static final java.lang.String EXTRA_PAGE;
    public static final java.lang.String EXTRA_PAGE_SIZE;
    static final java.lang.String TAG;
    private final android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl mImpl;

    static <clinit>():void {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // const-string: "MediaBrowserCompat"
        // field-ref: android.support.v4.media.MediaBrowserCompat->DEBUG:boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
    }
    public <init>(android.content.Context, android.content.ComponentName, android.support.v4.media.MediaBrowserCompat$ConnectionCallback, android.os.Bundle):void {
        // registers=7, insnsUnits=53, instructions=26, tries=0
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi26
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi23
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.MediaBrowserCompat->mImpl:android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.MediaBrowserCompat->mImpl:android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.MediaBrowserCompat->mImpl:android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl
        // field-ref: android.support.v4.media.MediaBrowserCompat->mImpl:android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl
        // invoke: java.lang.Object.<init>():void
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi26.<init>(android.content.Context, android.content.ComponentName, android.support.v4.media.MediaBrowserCompat$ConnectionCallback, android.os.Bundle):void
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi23.<init>(android.content.Context, android.content.ComponentName, android.support.v4.media.MediaBrowserCompat$ConnectionCallback, android.os.Bundle):void
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21.<init>(android.content.Context, android.content.ComponentName, android.support.v4.media.MediaBrowserCompat$ConnectionCallback, android.os.Bundle):void
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.<init>(android.content.Context, android.content.ComponentName, android.support.v4.media.MediaBrowserCompat$ConnectionCallback, android.os.Bundle):void
    }
    public connect():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat->mImpl:android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl.connect():void
    }
    public disconnect():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat->mImpl:android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl.disconnect():void
    }
    public getExtras():android.os.Bundle {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat->mImpl:android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl.getExtras():android.os.Bundle
    }
    public getItem(java.lang.String, android.support.v4.media.MediaBrowserCompat$ItemCallback):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat->mImpl:android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl.getItem(java.lang.String, android.support.v4.media.MediaBrowserCompat$ItemCallback):void
    }
    public getNotifyChildrenChangedOptions():android.os.Bundle {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat->mImpl:android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl.getNotifyChildrenChangedOptions():android.os.Bundle
    }
    public getRoot():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat->mImpl:android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl.getRoot():java.lang.String
    }
    public getServiceComponent():android.content.ComponentName {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat->mImpl:android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl.getServiceComponent():android.content.ComponentName
    }
    public getSessionToken():android.support.v4.media.session.MediaSessionCompat$Token {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat->mImpl:android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl.getSessionToken():android.support.v4.media.session.MediaSessionCompat$Token
    }
    public isConnected():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat->mImpl:android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl.isConnected():boolean
    }
    public search(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$SearchCallback):void {
        // registers=5, insnsUnits=30, instructions=15, tries=0
        // const-string: "callback cannot be null"
        // const-string: "query cannot be empty"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.MediaBrowserCompat->mImpl:android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl.search(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$SearchCallback):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public sendCustomAction(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$CustomActionCallback):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // const-string: "action cannot be empty"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.MediaBrowserCompat->mImpl:android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl.sendCustomAction(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$CustomActionCallback):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public subscribe(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$SubscriptionCallback):void {
        // registers=5, insnsUnits=40, instructions=20, tries=0
        // const-string: "options are null"
        // const-string: "callback is null"
        // const-string: "parentId is empty"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.MediaBrowserCompat->mImpl:android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl.subscribe(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$SubscriptionCallback):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public subscribe(java.lang.String, android.support.v4.media.MediaBrowserCompat$SubscriptionCallback):void {
        // registers=5, insnsUnits=31, instructions=16, tries=0
        // const-string: "callback is null"
        // const-string: "parentId is empty"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.MediaBrowserCompat->mImpl:android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl.subscribe(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$SubscriptionCallback):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public unsubscribe(java.lang.String):void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // const-string: "parentId is empty"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.MediaBrowserCompat->mImpl:android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl.unsubscribe(java.lang.String, android.support.v4.media.MediaBrowserCompat$SubscriptionCallback):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public unsubscribe(java.lang.String, android.support.v4.media.MediaBrowserCompat$SubscriptionCallback):void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: "callback is null"
        // const-string: "parentId is empty"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.MediaBrowserCompat->mImpl:android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl.unsubscribe(java.lang.String, android.support.v4.media.MediaBrowserCompat$SubscriptionCallback):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
