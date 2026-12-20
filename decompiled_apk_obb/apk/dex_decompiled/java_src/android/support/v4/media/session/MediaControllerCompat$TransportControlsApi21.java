package android.support.v4.media.session;
// SourceFile: MediaControllerCompat.java from classes.dex
class MediaControllerCompat$TransportControlsApi21 extends android.support.v4.media.session.MediaControllerCompat$TransportControls {
    protected final java.lang.Object mControlsObj;

    public <init>(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21->mControlsObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompat$TransportControls.<init>():void
    }
    public fastForward():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21->mControlsObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$TransportControls.fastForward(java.lang.Object):void
    }
    public pause():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21->mControlsObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$TransportControls.pause(java.lang.Object):void
    }
    public play():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21->mControlsObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$TransportControls.play(java.lang.Object):void
    }
    public playFromMediaId(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21->mControlsObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$TransportControls.playFromMediaId(java.lang.Object, java.lang.String, android.os.Bundle):void
    }
    public playFromSearch(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21->mControlsObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$TransportControls.playFromSearch(java.lang.Object, java.lang.String, android.os.Bundle):void
    }
    public playFromUri(android.net.Uri, android.os.Bundle):void {
        // registers=5, insnsUnits=39, instructions=18, tries=0
        // const-string: "android.support.v4.media.session.action.ARGUMENT_URI"
        // const-string: "android.support.v4.media.session.action.ARGUMENT_EXTRAS"
        // const-string: "android.support.v4.media.session.action.PLAY_FROM_URI"
        // const-string: "You must specify a non-empty Uri for playFromUri."
        // type-ref: android.os.Bundle
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.net.Uri->EMPTY:android.net.Uri
        // invoke: android.net.Uri.equals(java.lang.Object):boolean
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21.sendCustomAction(java.lang.String, android.os.Bundle):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public prepare():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "android.support.v4.media.session.action.PREPARE"
        // invoke: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21.sendCustomAction(java.lang.String, android.os.Bundle):void
    }
    public prepareFromMediaId(java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=21, instructions=9, tries=0
        // const-string: "android.support.v4.media.session.action.ARGUMENT_MEDIA_ID"
        // const-string: "android.support.v4.media.session.action.ARGUMENT_EXTRAS"
        // const-string: "android.support.v4.media.session.action.PREPARE_FROM_MEDIA_ID"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21.sendCustomAction(java.lang.String, android.os.Bundle):void
    }
    public prepareFromSearch(java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=21, instructions=9, tries=0
        // const-string: "android.support.v4.media.session.action.ARGUMENT_QUERY"
        // const-string: "android.support.v4.media.session.action.ARGUMENT_EXTRAS"
        // const-string: "android.support.v4.media.session.action.PREPARE_FROM_SEARCH"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21.sendCustomAction(java.lang.String, android.os.Bundle):void
    }
    public prepareFromUri(android.net.Uri, android.os.Bundle):void {
        // registers=5, insnsUnits=21, instructions=9, tries=0
        // const-string: "android.support.v4.media.session.action.ARGUMENT_URI"
        // const-string: "android.support.v4.media.session.action.ARGUMENT_EXTRAS"
        // const-string: "android.support.v4.media.session.action.PREPARE_FROM_URI"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21.sendCustomAction(java.lang.String, android.os.Bundle):void
    }
    public rewind():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21->mControlsObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$TransportControls.rewind(java.lang.Object):void
    }
    public seekTo(long):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21->mControlsObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$TransportControls.seekTo(java.lang.Object, long):void
    }
    public sendCustomAction(android.support.v4.media.session.PlaybackStateCompat$CustomAction, android.os.Bundle):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21->mControlsObj:java.lang.Object
        // invoke: android.support.v4.media.session.PlaybackStateCompat$CustomAction.getAction():java.lang.String
        // invoke: android.support.v4.media.session.MediaControllerCompat.validateCustomAction(java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.session.PlaybackStateCompat$CustomAction.getAction():java.lang.String
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$TransportControls.sendCustomAction(java.lang.Object, java.lang.String, android.os.Bundle):void
    }
    public sendCustomAction(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21->mControlsObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompat.validateCustomAction(java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$TransportControls.sendCustomAction(java.lang.Object, java.lang.String, android.os.Bundle):void
    }
    public setCaptioningEnabled(boolean):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // const-string: "android.support.v4.media.session.action.ARGUMENT_CAPTIONING_ENABLED"
        // const-string: "android.support.v4.media.session.action.SET_CAPTIONING_ENABLED"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21.sendCustomAction(java.lang.String, android.os.Bundle):void
    }
    public setRating(android.support.v4.media.RatingCompat):void {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21->mControlsObj:java.lang.Object
        // invoke: android.support.v4.media.RatingCompat.getRating():java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$TransportControls.setRating(java.lang.Object, java.lang.Object):void
    }
    public setRating(android.support.v4.media.RatingCompat, android.os.Bundle):void {
        // registers=5, insnsUnits=21, instructions=9, tries=0
        // const-string: "android.support.v4.media.session.action.ARGUMENT_RATING"
        // const-string: "android.support.v4.media.session.action.ARGUMENT_EXTRAS"
        // const-string: "android.support.v4.media.session.action.SET_RATING"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21.sendCustomAction(java.lang.String, android.os.Bundle):void
    }
    public setRepeatMode(int):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // const-string: "android.support.v4.media.session.action.ARGUMENT_REPEAT_MODE"
        // const-string: "android.support.v4.media.session.action.SET_REPEAT_MODE"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21.sendCustomAction(java.lang.String, android.os.Bundle):void
    }
    public setShuffleMode(int):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // const-string: "android.support.v4.media.session.action.ARGUMENT_SHUFFLE_MODE"
        // const-string: "android.support.v4.media.session.action.SET_SHUFFLE_MODE"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21.sendCustomAction(java.lang.String, android.os.Bundle):void
    }
    public skipToNext():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21->mControlsObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$TransportControls.skipToNext(java.lang.Object):void
    }
    public skipToPrevious():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21->mControlsObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$TransportControls.skipToPrevious(java.lang.Object):void
    }
    public skipToQueueItem(long):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21->mControlsObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$TransportControls.skipToQueueItem(java.lang.Object, long):void
    }
    public stop():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21->mControlsObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$TransportControls.stop(java.lang.Object):void
    }
}
