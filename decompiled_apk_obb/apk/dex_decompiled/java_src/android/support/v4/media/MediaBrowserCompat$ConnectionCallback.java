package android.support.v4.media;
// SourceFile: MediaBrowserCompat.java from classes.dex
public class MediaBrowserCompat$ConnectionCallback {
    android.support.v4.media.MediaBrowserCompat$ConnectionCallback$ConnectionCallbackInternal mConnectionCallbackInternal;
    final java.lang.Object mConnectionCallbackObj;

    public <init>():void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // type-ref: android.support.v4.media.MediaBrowserCompat$ConnectionCallback$StubApi21
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$ConnectionCallback->mConnectionCallbackObj:java.lang.Object
        // field-ref: android.support.v4.media.MediaBrowserCompat$ConnectionCallback->mConnectionCallbackObj:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: android.support.v4.media.MediaBrowserCompat$ConnectionCallback$StubApi21.<init>(android.support.v4.media.MediaBrowserCompat$ConnectionCallback):void
        // invoke: android.support.v4.media.MediaBrowserCompatApi21.createConnectionCallback(android.support.v4.media.MediaBrowserCompatApi21$ConnectionCallback):java.lang.Object
    }
    public onConnected():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onConnectionFailed():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onConnectionSuspended():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    setInternalConnectionCallback(android.support.v4.media.MediaBrowserCompat$ConnectionCallback$ConnectionCallbackInternal):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$ConnectionCallback->mConnectionCallbackInternal:android.support.v4.media.MediaBrowserCompat$ConnectionCallback$ConnectionCallbackInternal
    }
}
