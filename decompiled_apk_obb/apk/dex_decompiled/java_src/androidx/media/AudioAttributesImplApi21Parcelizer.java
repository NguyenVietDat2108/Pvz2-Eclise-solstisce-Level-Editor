package androidx.media;
// SourceFile: AudioAttributesImplApi21Parcelizer.java from classes.dex
public final class AudioAttributesImplApi21Parcelizer {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static read(androidx.versionedparcelable.VersionedParcel):androidx.media.AudioAttributesImplApi21 {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // type-ref: androidx.media.AudioAttributesImplApi21
        // type-ref: android.media.AudioAttributes
        // field-ref: androidx.media.AudioAttributesImplApi21->mAudioAttributes:android.media.AudioAttributes
        // field-ref: androidx.media.AudioAttributesImplApi21->mAudioAttributes:android.media.AudioAttributes
        // field-ref: androidx.media.AudioAttributesImplApi21->mLegacyStreamType:int
        // field-ref: androidx.media.AudioAttributesImplApi21->mLegacyStreamType:int
        // invoke: androidx.media.AudioAttributesImplApi21.<init>():void
        // invoke: androidx.versionedparcelable.VersionedParcel.readParcelable(android.os.Parcelable, int):android.os.Parcelable
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt(int, int):int
    }
    public static write(androidx.media.AudioAttributesImplApi21, androidx.versionedparcelable.VersionedParcel):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.media.AudioAttributesImplApi21->mAudioAttributes:android.media.AudioAttributes
        // field-ref: androidx.media.AudioAttributesImplApi21->mLegacyStreamType:int
        // invoke: androidx.versionedparcelable.VersionedParcel.setSerializationFlags(boolean, boolean):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeParcelable(android.os.Parcelable, int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int, int):void
    }
}
