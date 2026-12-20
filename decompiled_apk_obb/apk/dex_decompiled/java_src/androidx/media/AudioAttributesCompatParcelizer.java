package androidx.media;
// SourceFile: AudioAttributesCompatParcelizer.java from classes.dex
public final class AudioAttributesCompatParcelizer {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static read(androidx.versionedparcelable.VersionedParcel):androidx.media.AudioAttributesCompat {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // type-ref: androidx.media.AudioAttributesCompat
        // type-ref: androidx.media.AudioAttributesImpl
        // field-ref: androidx.media.AudioAttributesCompat->mImpl:androidx.media.AudioAttributesImpl
        // field-ref: androidx.media.AudioAttributesCompat->mImpl:androidx.media.AudioAttributesImpl
        // invoke: androidx.media.AudioAttributesCompat.<init>():void
        // invoke: androidx.versionedparcelable.VersionedParcel.readVersionedParcelable(androidx.versionedparcelable.VersionedParcelable, int):androidx.versionedparcelable.VersionedParcelable
    }
    public static write(androidx.media.AudioAttributesCompat, androidx.versionedparcelable.VersionedParcel):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.media.AudioAttributesCompat->mImpl:androidx.media.AudioAttributesImpl
        // invoke: androidx.versionedparcelable.VersionedParcel.setSerializationFlags(boolean, boolean):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeVersionedParcelable(androidx.versionedparcelable.VersionedParcelable, int):void
    }
}
