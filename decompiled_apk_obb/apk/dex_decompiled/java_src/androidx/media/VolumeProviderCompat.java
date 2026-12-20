package androidx.media;
// SourceFile: VolumeProviderCompat.java from classes.dex
public abstract class VolumeProviderCompat {
    public static final int VOLUME_CONTROL_ABSOLUTE;
    public static final int VOLUME_CONTROL_FIXED;
    public static final int VOLUME_CONTROL_RELATIVE;
    private androidx.media.VolumeProviderCompat$Callback mCallback;
    private final int mControlType;
    private int mCurrentVolume;
    private final int mMaxVolume;
    private java.lang.Object mVolumeProviderObj;

    public <init>(int, int, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.media.VolumeProviderCompat->mControlType:int
        // field-ref: androidx.media.VolumeProviderCompat->mMaxVolume:int
        // field-ref: androidx.media.VolumeProviderCompat->mCurrentVolume:int
        // invoke: java.lang.Object.<init>():void
    }
    public final getCurrentVolume():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.VolumeProviderCompat->mCurrentVolume:int
    }
    public final getMaxVolume():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.VolumeProviderCompat->mMaxVolume:int
    }
    public final getVolumeControl():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.VolumeProviderCompat->mControlType:int
    }
    public getVolumeProvider():java.lang.Object {
        // registers=5, insnsUnits=30, instructions=15, tries=0
        // type-ref: androidx.media.VolumeProviderCompat$1
        // field-ref: androidx.media.VolumeProviderCompat->mVolumeProviderObj:java.lang.Object
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.media.VolumeProviderCompat->mControlType:int
        // field-ref: androidx.media.VolumeProviderCompat->mMaxVolume:int
        // field-ref: androidx.media.VolumeProviderCompat->mCurrentVolume:int
        // field-ref: androidx.media.VolumeProviderCompat->mVolumeProviderObj:java.lang.Object
        // field-ref: androidx.media.VolumeProviderCompat->mVolumeProviderObj:java.lang.Object
        // invoke: androidx.media.VolumeProviderCompat$1.<init>(androidx.media.VolumeProviderCompat):void
        // invoke: androidx.media.VolumeProviderCompatApi21.createVolumeProvider(int, int, int, androidx.media.VolumeProviderCompatApi21$Delegate):java.lang.Object
    }
    public onAdjustVolume(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onSetVolumeTo(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setCallback(androidx.media.VolumeProviderCompat$Callback):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.VolumeProviderCompat->mCallback:androidx.media.VolumeProviderCompat$Callback
    }
    public final setCurrentVolume(int):void {
        // registers=5, insnsUnits=25, instructions=12, tries=0
        // field-ref: androidx.media.VolumeProviderCompat->mCurrentVolume:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.media.VolumeProviderCompat->mCallback:androidx.media.VolumeProviderCompat$Callback
        // invoke: androidx.media.VolumeProviderCompat.getVolumeProvider():java.lang.Object
        // invoke: androidx.media.VolumeProviderCompatApi21.setCurrentVolume(java.lang.Object, int):void
        // invoke: androidx.media.VolumeProviderCompat$Callback.onVolumeChanged(androidx.media.VolumeProviderCompat):void
    }
}
