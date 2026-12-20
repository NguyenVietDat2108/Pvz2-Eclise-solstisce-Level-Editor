package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$MediaBrowserServiceImplApi26 extends androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi23 implements androidx.media.MediaBrowserServiceCompatApi26$ServiceCompatProxy {
    final androidx.media.MediaBrowserServiceCompat this$0;

    <init>(androidx.media.MediaBrowserServiceCompat):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26->this$0:androidx.media.MediaBrowserServiceCompat
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi23.<init>(androidx.media.MediaBrowserServiceCompat):void
    }
    public getBrowserRootHints():android.os.Bundle {
        // registers=3, insnsUnits=35, instructions=19, tries=0
        // type-ref: android.os.Bundle
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->rootHints:android.os.Bundle
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->rootHints:android.os.Bundle
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26->mServiceObj:java.lang.Object
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: androidx.media.MediaBrowserServiceCompatApi26.getBrowserRootHints(java.lang.Object):android.os.Bundle
    }
    notifyChildrenChangedForFramework(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26->mServiceObj:java.lang.Object
        // invoke: androidx.media.MediaBrowserServiceCompatApi26.notifyChildrenChanged(java.lang.Object, java.lang.String, android.os.Bundle):void
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi23.notifyChildrenChangedForFramework(java.lang.String, android.os.Bundle):void
    }
    public onCreate():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26->mServiceObj:java.lang.Object
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26->mServiceObj:java.lang.Object
        // invoke: androidx.media.MediaBrowserServiceCompatApi26.createService(android.content.Context, androidx.media.MediaBrowserServiceCompatApi26$ServiceCompatProxy):java.lang.Object
        // invoke: androidx.media.MediaBrowserServiceCompatApi21.onCreate(java.lang.Object):void
    }
    public onLoadChildren(java.lang.String, androidx.media.MediaBrowserServiceCompatApi26$ResultWrapper, android.os.Bundle):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26$1
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26->this$0:androidx.media.MediaBrowserServiceCompat
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26$1.<init>(androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26, java.lang.Object, androidx.media.MediaBrowserServiceCompatApi26$ResultWrapper):void
        // invoke: androidx.media.MediaBrowserServiceCompat.onLoadChildren(java.lang.String, androidx.media.MediaBrowserServiceCompat$Result, android.os.Bundle):void
    }
}
