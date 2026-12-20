package android.support.v4.media;
// SourceFile: MediaBrowserCompat.java from classes.dex
abstract interface MediaBrowserCompat$MediaBrowserServiceCallbackImpl {
    public abstract onConnectionFailed(android.os.Messenger):void {
    }
    public abstract onLoadChildren(android.os.Messenger, java.lang.String, java.util.List, android.os.Bundle, android.os.Bundle):void {
    }
    public abstract onServiceConnected(android.os.Messenger, java.lang.String, android.support.v4.media.session.MediaSessionCompat$Token, android.os.Bundle):void {
    }
}
