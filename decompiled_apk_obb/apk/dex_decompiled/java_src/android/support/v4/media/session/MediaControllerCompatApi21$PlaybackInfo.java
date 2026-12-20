package android.support.v4.media.session;
// SourceFile: MediaControllerCompatApi21.java from classes.dex
public class MediaControllerCompatApi21$PlaybackInfo {
    private static final int FLAG_SCO;
    private static final int STREAM_BLUETOOTH_SCO;
    private static final int STREAM_SYSTEM_ENFORCED;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getAudioAttributes(java.lang.Object):android.media.AudioAttributes {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.MediaController$PlaybackInfo
        // invoke: android.media.session.MediaController$PlaybackInfo.getAudioAttributes():android.media.AudioAttributes
    }
    public static getCurrentVolume(java.lang.Object):int {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.MediaController$PlaybackInfo
        // invoke: android.media.session.MediaController$PlaybackInfo.getCurrentVolume():int
    }
    public static getLegacyAudioStream(java.lang.Object):int {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$PlaybackInfo.getAudioAttributes(java.lang.Object):android.media.AudioAttributes
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$PlaybackInfo.toLegacyStreamType(android.media.AudioAttributes):int
    }
    public static getMaxVolume(java.lang.Object):int {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.MediaController$PlaybackInfo
        // invoke: android.media.session.MediaController$PlaybackInfo.getMaxVolume():int
    }
    public static getPlaybackType(java.lang.Object):int {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.MediaController$PlaybackInfo
        // invoke: android.media.session.MediaController$PlaybackInfo.getPlaybackType():int
    }
    public static getVolumeControl(java.lang.Object):int {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.MediaController$PlaybackInfo
        // invoke: android.media.session.MediaController$PlaybackInfo.getVolumeControl():int
    }
    private static toLegacyStreamType(android.media.AudioAttributes):int {
        // registers=4, insnsUnits=66, instructions=31, tries=0
        // invoke: android.media.AudioAttributes.getFlags():int
        // invoke: android.media.AudioAttributes.getFlags():int
        // invoke: android.media.AudioAttributes.getUsage():int
    }
}
