package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
abstract interface MediaBrowserServiceCompat$MediaBrowserServiceImpl {
    public abstract getBrowserRootHints():android.os.Bundle {
    }
    public abstract getCurrentBrowserInfo():androidx.media.MediaSessionManager$RemoteUserInfo {
    }
    public abstract notifyChildrenChanged(androidx.media.MediaSessionManager$RemoteUserInfo, java.lang.String, android.os.Bundle):void {
    }
    public abstract notifyChildrenChanged(java.lang.String, android.os.Bundle):void {
    }
    public abstract onBind(android.content.Intent):android.os.IBinder {
    }
    public abstract onCreate():void {
    }
    public abstract setSessionToken(android.support.v4.media.session.MediaSessionCompat$Token):void {
    }
}
