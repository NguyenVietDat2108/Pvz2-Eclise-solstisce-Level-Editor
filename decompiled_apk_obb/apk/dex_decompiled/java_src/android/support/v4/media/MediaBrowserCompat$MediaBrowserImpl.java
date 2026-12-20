package android.support.v4.media;
// SourceFile: MediaBrowserCompat.java from classes.dex
abstract interface MediaBrowserCompat$MediaBrowserImpl {
    public abstract connect():void {
    }
    public abstract disconnect():void {
    }
    public abstract getExtras():android.os.Bundle {
    }
    public abstract getItem(java.lang.String, android.support.v4.media.MediaBrowserCompat$ItemCallback):void {
    }
    public abstract getNotifyChildrenChangedOptions():android.os.Bundle {
    }
    public abstract getRoot():java.lang.String {
    }
    public abstract getServiceComponent():android.content.ComponentName {
    }
    public abstract getSessionToken():android.support.v4.media.session.MediaSessionCompat$Token {
    }
    public abstract isConnected():boolean {
    }
    public abstract search(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$SearchCallback):void {
    }
    public abstract sendCustomAction(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$CustomActionCallback):void {
    }
    public abstract subscribe(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$SubscriptionCallback):void {
    }
    public abstract unsubscribe(java.lang.String, android.support.v4.media.MediaBrowserCompat$SubscriptionCallback):void {
    }
}
