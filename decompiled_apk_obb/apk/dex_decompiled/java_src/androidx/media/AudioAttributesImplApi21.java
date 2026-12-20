package androidx.media;
// SourceFile: AudioAttributesImplApi21.java from classes.dex
class AudioAttributesImplApi21 implements androidx.media.AudioAttributesImpl {
    private static final java.lang.String TAG;
    static java.lang.reflect.Method sAudioAttributesToLegacyStreamType;
    android.media.AudioAttributes mAudioAttributes;
    int mLegacyStreamType;

    <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.AudioAttributesImplApi21->mLegacyStreamType:int
        // invoke: java.lang.Object.<init>():void
    }
    <init>(android.media.AudioAttributes):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.media.AudioAttributesImplApi21.<init>(android.media.AudioAttributes, int):void
    }
    <init>(android.media.AudioAttributes, int):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.media.AudioAttributesImplApi21->mLegacyStreamType:int
        // field-ref: androidx.media.AudioAttributesImplApi21->mAudioAttributes:android.media.AudioAttributes
        // field-ref: androidx.media.AudioAttributesImplApi21->mLegacyStreamType:int
        // invoke: java.lang.Object.<init>():void
    }
    public static fromBundle(android.os.Bundle):androidx.media.AudioAttributesImpl {
        // registers=4, insnsUnits=28, instructions=16, tries=0
        // const-string: "androidx.media.audio_attrs.FRAMEWORKS"
        // const-string: "androidx.media.audio_attrs.LEGACY_STREAM_TYPE"
        // type-ref: android.media.AudioAttributes
        // type-ref: androidx.media.AudioAttributesImplApi21
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: androidx.media.AudioAttributesImplApi21.<init>(android.media.AudioAttributes, int):void
    }
    static getAudioAttributesToLegacyStreamTypeMethod():java.lang.reflect.Method {
        // registers=5, insnsUnits=27, instructions=16, tries=1
        // const-string: "toLegacyStreamType"
        // type-ref: android.media.AudioAttributes
        // type-ref: java.lang.Class[]
        // type-ref: android.media.AudioAttributes
        // field-ref: androidx.media.AudioAttributesImplApi21->sAudioAttributesToLegacyStreamType:java.lang.reflect.Method
        // field-ref: androidx.media.AudioAttributesImplApi21->sAudioAttributesToLegacyStreamType:java.lang.reflect.Method
        // field-ref: androidx.media.AudioAttributesImplApi21->sAudioAttributesToLegacyStreamType:java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: androidx.media.AudioAttributesImplApi21
        // type-ref: androidx.media.AudioAttributesImplApi21
        // field-ref: androidx.media.AudioAttributesImplApi21->mAudioAttributes:android.media.AudioAttributes
        // field-ref: androidx.media.AudioAttributesImplApi21->mAudioAttributes:android.media.AudioAttributes
        // invoke: android.media.AudioAttributes.equals(java.lang.Object):boolean
    }
    public getAudioAttributes():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.AudioAttributesImplApi21->mAudioAttributes:android.media.AudioAttributes
    }
    public getContentType():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.AudioAttributesImplApi21->mAudioAttributes:android.media.AudioAttributes
        // invoke: android.media.AudioAttributes.getContentType():int
    }
    public getFlags():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.AudioAttributesImplApi21->mAudioAttributes:android.media.AudioAttributes
        // invoke: android.media.AudioAttributes.getFlags():int
    }
    public getLegacyStreamType():int {
        // registers=8, insnsUnits=83, instructions=43, tries=1
        // const-string: "AudioAttributesCompat21"
        // const-string: "No AudioAttributes#toLegacyStreamType() on API: "
        // const-string: "getLegacyStreamType() failed on API: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Integer
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.media.AudioAttributesImplApi21->mLegacyStreamType:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.media.AudioAttributesImplApi21->mAudioAttributes:android.media.AudioAttributes
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.media.AudioAttributesImplApi21.getAudioAttributesToLegacyStreamTypeMethod():java.lang.reflect.Method
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getRawLegacyStreamType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.AudioAttributesImplApi21->mLegacyStreamType:int
    }
    public getUsage():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.AudioAttributesImplApi21->mAudioAttributes:android.media.AudioAttributes
        // invoke: android.media.AudioAttributes.getUsage():int
    }
    public getVolumeControlStream():int {
        // registers=4, insnsUnits=27, instructions=15, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.media.AudioAttributesImplApi21->mAudioAttributes:android.media.AudioAttributes
        // invoke: android.media.AudioAttributes.getVolumeControlStream():int
        // invoke: androidx.media.AudioAttributesImplApi21.getFlags():int
        // invoke: androidx.media.AudioAttributesImplApi21.getUsage():int
        // invoke: androidx.media.AudioAttributesCompat.toVolumeStreamType(boolean, int, int):int
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.AudioAttributesImplApi21->mAudioAttributes:android.media.AudioAttributes
        // invoke: android.media.AudioAttributes.hashCode():int
    }
    public toBundle():android.os.Bundle {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // const-string: "androidx.media.audio_attrs.FRAMEWORKS"
        // const-string: "androidx.media.audio_attrs.LEGACY_STREAM_TYPE"
        // type-ref: android.os.Bundle
        // field-ref: androidx.media.AudioAttributesImplApi21->mAudioAttributes:android.media.AudioAttributes
        // field-ref: androidx.media.AudioAttributesImplApi21->mLegacyStreamType:int
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "AudioAttributesCompat: audioattributes="
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.media.AudioAttributesImplApi21->mAudioAttributes:android.media.AudioAttributes
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
