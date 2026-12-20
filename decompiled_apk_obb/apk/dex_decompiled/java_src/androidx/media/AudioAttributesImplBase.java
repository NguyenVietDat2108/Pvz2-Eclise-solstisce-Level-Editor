package androidx.media;
// SourceFile: AudioAttributesImplBase.java from classes.dex
class AudioAttributesImplBase implements androidx.media.AudioAttributesImpl {
    int mContentType;
    int mFlags;
    int mLegacyStream;
    int mUsage;

    <init>():void {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.media.AudioAttributesImplBase->mUsage:int
        // field-ref: androidx.media.AudioAttributesImplBase->mContentType:int
        // field-ref: androidx.media.AudioAttributesImplBase->mFlags:int
        // field-ref: androidx.media.AudioAttributesImplBase->mLegacyStream:int
        // invoke: java.lang.Object.<init>():void
    }
    <init>(int, int, int, int):void {
        // registers=6, insnsUnits=22, instructions=12, tries=0
        // field-ref: androidx.media.AudioAttributesImplBase->mUsage:int
        // field-ref: androidx.media.AudioAttributesImplBase->mContentType:int
        // field-ref: androidx.media.AudioAttributesImplBase->mFlags:int
        // field-ref: androidx.media.AudioAttributesImplBase->mLegacyStream:int
        // field-ref: androidx.media.AudioAttributesImplBase->mContentType:int
        // field-ref: androidx.media.AudioAttributesImplBase->mFlags:int
        // field-ref: androidx.media.AudioAttributesImplBase->mUsage:int
        // field-ref: androidx.media.AudioAttributesImplBase->mLegacyStream:int
        // invoke: java.lang.Object.<init>():void
    }
    public static fromBundle(android.os.Bundle):androidx.media.AudioAttributesImpl {
        // registers=6, insnsUnits=36, instructions=20, tries=0
        // const-string: "androidx.media.audio_attrs.USAGE"
        // const-string: "androidx.media.audio_attrs.CONTENT_TYPE"
        // const-string: "androidx.media.audio_attrs.FLAGS"
        // const-string: "androidx.media.audio_attrs.LEGACY_STREAM_TYPE"
        // type-ref: androidx.media.AudioAttributesImplBase
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: androidx.media.AudioAttributesImplBase.<init>(int, int, int, int):void
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=40, instructions=22, tries=0
        // type-ref: androidx.media.AudioAttributesImplBase
        // type-ref: androidx.media.AudioAttributesImplBase
        // field-ref: androidx.media.AudioAttributesImplBase->mContentType:int
        // field-ref: androidx.media.AudioAttributesImplBase->mFlags:int
        // field-ref: androidx.media.AudioAttributesImplBase->mUsage:int
        // field-ref: androidx.media.AudioAttributesImplBase->mLegacyStream:int
        // field-ref: androidx.media.AudioAttributesImplBase->mLegacyStream:int
        // invoke: androidx.media.AudioAttributesImplBase.getContentType():int
        // invoke: androidx.media.AudioAttributesImplBase.getFlags():int
        // invoke: androidx.media.AudioAttributesImplBase.getUsage():int
    }
    public getAudioAttributes():java.lang.Object {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getContentType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.AudioAttributesImplBase->mContentType:int
    }
    public getFlags():int {
        // registers=4, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.media.AudioAttributesImplBase->mFlags:int
        // invoke: androidx.media.AudioAttributesImplBase.getLegacyStreamType():int
    }
    public getLegacyStreamType():int {
        // registers=4, insnsUnits=16, instructions=10, tries=0
        // field-ref: androidx.media.AudioAttributesImplBase->mLegacyStream:int
        // field-ref: androidx.media.AudioAttributesImplBase->mFlags:int
        // field-ref: androidx.media.AudioAttributesImplBase->mUsage:int
        // invoke: androidx.media.AudioAttributesCompat.toVolumeStreamType(boolean, int, int):int
    }
    public getRawLegacyStreamType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.AudioAttributesImplBase->mLegacyStream:int
    }
    public getUsage():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.AudioAttributesImplBase->mUsage:int
    }
    public getVolumeControlStream():int {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.media.AudioAttributesImplBase->mFlags:int
        // field-ref: androidx.media.AudioAttributesImplBase->mUsage:int
        // invoke: androidx.media.AudioAttributesCompat.toVolumeStreamType(boolean, int, int):int
    }
    public hashCode():int {
        // registers=4, insnsUnits=44, instructions=25, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: androidx.media.AudioAttributesImplBase->mContentType:int
        // field-ref: androidx.media.AudioAttributesImplBase->mFlags:int
        // field-ref: androidx.media.AudioAttributesImplBase->mUsage:int
        // field-ref: androidx.media.AudioAttributesImplBase->mLegacyStream:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Arrays.hashCode(java.lang.Object[]):int
    }
    public toBundle():android.os.Bundle {
        // registers=4, insnsUnits=37, instructions=17, tries=0
        // const-string: "androidx.media.audio_attrs.USAGE"
        // const-string: "androidx.media.audio_attrs.CONTENT_TYPE"
        // const-string: "androidx.media.audio_attrs.FLAGS"
        // const-string: "androidx.media.audio_attrs.LEGACY_STREAM_TYPE"
        // type-ref: android.os.Bundle
        // field-ref: androidx.media.AudioAttributesImplBase->mUsage:int
        // field-ref: androidx.media.AudioAttributesImplBase->mContentType:int
        // field-ref: androidx.media.AudioAttributesImplBase->mFlags:int
        // field-ref: androidx.media.AudioAttributesImplBase->mLegacyStream:int
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=74, instructions=33, tries=0
        // const-string: "AudioAttributesCompat:"
        // const-string: " stream="
        // const-string: " derived"
        // const-string: " usage="
        // const-string: " content="
        // const-string: " flags=0x"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.media.AudioAttributesImplBase->mLegacyStream:int
        // field-ref: androidx.media.AudioAttributesImplBase->mLegacyStream:int
        // field-ref: androidx.media.AudioAttributesImplBase->mUsage:int
        // field-ref: androidx.media.AudioAttributesImplBase->mContentType:int
        // field-ref: androidx.media.AudioAttributesImplBase->mFlags:int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.media.AudioAttributesCompat.usageToString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.String.toUpperCase():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
