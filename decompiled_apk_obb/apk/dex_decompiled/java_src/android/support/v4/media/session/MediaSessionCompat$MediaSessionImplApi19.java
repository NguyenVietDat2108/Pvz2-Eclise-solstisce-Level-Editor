package android.support.v4.media.session;
// SourceFile: MediaSessionCompat.java from classes.dex
class MediaSessionCompat$MediaSessionImplApi19 extends android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi18 {
    <init>(android.content.Context, java.lang.String, android.content.ComponentName, android.app.PendingIntent):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi18.<init>(android.content.Context, java.lang.String, android.content.ComponentName, android.app.PendingIntent):void
    }
    buildRccMetadata(android.os.Bundle):android.media.RemoteControlClient$MetadataEditor {
        // registers=10, insnsUnits=84, instructions=42, tries=0
        // const-string: "android.media.metadata.YEAR"
        // const-string: "android.media.metadata.RATING"
        // const-string: "android.media.metadata.USER_RATING"
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi19->mState:android.support.v4.media.session.PlaybackStateCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi19->mState:android.support.v4.media.session.PlaybackStateCompat
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi18.buildRccMetadata(android.os.Bundle):android.media.RemoteControlClient$MetadataEditor
        // invoke: android.support.v4.media.session.PlaybackStateCompat.getActions():long
        // invoke: android.media.RemoteControlClient$MetadataEditor.addEditableKey(int):void
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getLong(java.lang.String):long
        // invoke: android.media.RemoteControlClient$MetadataEditor.putLong(int, long):android.media.RemoteControlClient$MetadataEditor
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.media.MediaMetadataEditor.putObject(int, java.lang.Object):android.media.MediaMetadataEditor
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.media.MediaMetadataEditor.putObject(int, java.lang.Object):android.media.MediaMetadataEditor
    }
    getRccTransportControlFlagsFromActions(long):int {
        // registers=7, insnsUnits=16, instructions=9, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi18.getRccTransportControlFlagsFromActions(long):int
    }
    public setCallback(android.support.v4.media.session.MediaSessionCompat$Callback, android.os.Handler):void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // type-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi19$1
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi19->mRcc:android.media.RemoteControlClient
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi19->mRcc:android.media.RemoteControlClient
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi18.setCallback(android.support.v4.media.session.MediaSessionCompat$Callback, android.os.Handler):void
        // invoke: android.media.RemoteControlClient.setMetadataUpdateListener(android.media.RemoteControlClient$OnMetadataUpdateListener):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi19$1.<init>(android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi19):void
        // invoke: android.media.RemoteControlClient.setMetadataUpdateListener(android.media.RemoteControlClient$OnMetadataUpdateListener):void
    }
}
