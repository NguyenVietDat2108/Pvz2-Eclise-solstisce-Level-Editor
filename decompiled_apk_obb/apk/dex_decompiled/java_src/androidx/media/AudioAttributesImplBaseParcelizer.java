package androidx.media;
// SourceFile: AudioAttributesImplBaseParcelizer.java from classes.dex
public final class AudioAttributesImplBaseParcelizer {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static read(androidx.versionedparcelable.VersionedParcel):androidx.media.AudioAttributesImplBase {
        // registers=4, insnsUnits=42, instructions=23, tries=0
        // type-ref: androidx.media.AudioAttributesImplBase
        // field-ref: androidx.media.AudioAttributesImplBase->mUsage:int
        // field-ref: androidx.media.AudioAttributesImplBase->mUsage:int
        // field-ref: androidx.media.AudioAttributesImplBase->mContentType:int
        // field-ref: androidx.media.AudioAttributesImplBase->mContentType:int
        // field-ref: androidx.media.AudioAttributesImplBase->mFlags:int
        // field-ref: androidx.media.AudioAttributesImplBase->mFlags:int
        // field-ref: androidx.media.AudioAttributesImplBase->mLegacyStream:int
        // field-ref: androidx.media.AudioAttributesImplBase->mLegacyStream:int
        // invoke: androidx.media.AudioAttributesImplBase.<init>():void
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt(int, int):int
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt(int, int):int
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt(int, int):int
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt(int, int):int
    }
    public static write(androidx.media.AudioAttributesImplBase, androidx.versionedparcelable.VersionedParcel):void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // field-ref: androidx.media.AudioAttributesImplBase->mUsage:int
        // field-ref: androidx.media.AudioAttributesImplBase->mContentType:int
        // field-ref: androidx.media.AudioAttributesImplBase->mFlags:int
        // field-ref: androidx.media.AudioAttributesImplBase->mLegacyStream:int
        // invoke: androidx.versionedparcelable.VersionedParcel.setSerializationFlags(boolean, boolean):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int, int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int, int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int, int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int, int):void
    }
}
