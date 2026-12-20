package android.support.v4.media.session;
// SourceFile: MediaControllerCompat.java from classes.dex
public final class MediaControllerCompat$PlaybackInfo {
    public static final int PLAYBACK_TYPE_LOCAL;
    public static final int PLAYBACK_TYPE_REMOTE;
    private final int mAudioStream;
    private final int mCurrentVolume;
    private final int mMaxVolume;
    private final int mPlaybackType;
    private final int mVolumeControl;

    <init>(int, int, int, int, int):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$PlaybackInfo->mPlaybackType:int
        // field-ref: android.support.v4.media.session.MediaControllerCompat$PlaybackInfo->mAudioStream:int
        // field-ref: android.support.v4.media.session.MediaControllerCompat$PlaybackInfo->mVolumeControl:int
        // field-ref: android.support.v4.media.session.MediaControllerCompat$PlaybackInfo->mMaxVolume:int
        // field-ref: android.support.v4.media.session.MediaControllerCompat$PlaybackInfo->mCurrentVolume:int
        // invoke: java.lang.Object.<init>():void
    }
    public getAudioStream():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$PlaybackInfo->mAudioStream:int
    }
    public getCurrentVolume():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$PlaybackInfo->mCurrentVolume:int
    }
    public getMaxVolume():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$PlaybackInfo->mMaxVolume:int
    }
    public getPlaybackType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$PlaybackInfo->mPlaybackType:int
    }
    public getVolumeControl():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$PlaybackInfo->mVolumeControl:int
    }
}
