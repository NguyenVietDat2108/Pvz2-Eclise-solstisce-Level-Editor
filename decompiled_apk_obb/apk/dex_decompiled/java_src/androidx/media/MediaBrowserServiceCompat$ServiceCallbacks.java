package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
abstract interface MediaBrowserServiceCompat$ServiceCallbacks {
    public abstract asBinder():android.os.IBinder {
    }
    public abstract onConnect(java.lang.String, android.support.v4.media.session.MediaSessionCompat$Token, android.os.Bundle):void {
    }
    public abstract onConnectFailed():void {
    }
    public abstract onLoadChildren(java.lang.String, java.util.List, android.os.Bundle, android.os.Bundle):void {
    }
}
