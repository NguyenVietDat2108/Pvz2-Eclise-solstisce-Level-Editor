package android.support.v4.media.session;
// SourceFile: MediaSessionCompat.java from classes.dex
class MediaSessionCompat$MediaSessionImplBase$1 extends androidx.media.VolumeProviderCompat$Callback {
    final android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase this$0;

    <init>(android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$1->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // invoke: androidx.media.VolumeProviderCompat$Callback.<init>():void
    }
    public onVolumeChanged(androidx.media.VolumeProviderCompat):void {
        // registers=9, insnsUnits=39, instructions=20, tries=0
        // type-ref: android.support.v4.media.session.ParcelableVolumeInfo
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$1->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mVolumeProvider:androidx.media.VolumeProviderCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$1->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mVolumeType:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$1->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLocalStream:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$1->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // invoke: androidx.media.VolumeProviderCompat.getVolumeControl():int
        // invoke: androidx.media.VolumeProviderCompat.getMaxVolume():int
        // invoke: androidx.media.VolumeProviderCompat.getCurrentVolume():int
        // invoke: android.support.v4.media.session.ParcelableVolumeInfo.<init>(int, int, int, int, int):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.sendVolumeInfoChanged(android.support.v4.media.session.ParcelableVolumeInfo):void
    }
}
