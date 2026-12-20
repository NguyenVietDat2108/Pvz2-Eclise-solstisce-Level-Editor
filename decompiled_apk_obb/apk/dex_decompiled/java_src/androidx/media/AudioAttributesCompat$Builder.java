package androidx.media;
// SourceFile: AudioAttributesCompat.java from classes.dex
public class AudioAttributesCompat$Builder {
    private int mContentType;
    private int mFlags;
    private int mLegacyStream;
    private int mUsage;

    public <init>():void {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mUsage:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mContentType:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mFlags:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mLegacyStream:int
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(androidx.media.AudioAttributesCompat):void {
        // registers=3, insnsUnits=38, instructions=20, tries=0
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mUsage:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mContentType:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mFlags:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mLegacyStream:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mUsage:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mContentType:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mFlags:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mLegacyStream:int
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.media.AudioAttributesCompat.getUsage():int
        // invoke: androidx.media.AudioAttributesCompat.getContentType():int
        // invoke: androidx.media.AudioAttributesCompat.getFlags():int
        // invoke: androidx.media.AudioAttributesCompat.getRawLegacyStreamType():int
    }
    public build():androidx.media.AudioAttributesCompat {
        // registers=6, insnsUnits=72, instructions=35, tries=0
        // type-ref: android.media.AudioAttributes$Builder
        // type-ref: androidx.media.AudioAttributesImplApi21
        // type-ref: androidx.media.AudioAttributesImplBase
        // type-ref: androidx.media.AudioAttributesCompat
        // field-ref: androidx.media.AudioAttributesCompat->sForceLegacyBehavior:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mContentType:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mFlags:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mUsage:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mLegacyStream:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mLegacyStream:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mContentType:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mFlags:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mUsage:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mLegacyStream:int
        // invoke: android.media.AudioAttributes$Builder.<init>():void
        // invoke: android.media.AudioAttributes$Builder.setContentType(int):android.media.AudioAttributes$Builder
        // invoke: android.media.AudioAttributes$Builder.setFlags(int):android.media.AudioAttributes$Builder
        // invoke: android.media.AudioAttributes$Builder.setUsage(int):android.media.AudioAttributes$Builder
        // invoke: android.media.AudioAttributes$Builder.setLegacyStreamType(int):android.media.AudioAttributes$Builder
        // invoke: android.media.AudioAttributes$Builder.build():android.media.AudioAttributes
        // invoke: androidx.media.AudioAttributesImplApi21.<init>(android.media.AudioAttributes, int):void
        // invoke: androidx.media.AudioAttributesImplBase.<init>(int, int, int, int):void
        // invoke: androidx.media.AudioAttributesCompat.<init>(androidx.media.AudioAttributesImpl):void
    }
    public setContentType(int):androidx.media.AudioAttributesCompat$Builder {
        // registers=3, insnsUnits=21, instructions=14, tries=0
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mUsage:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mContentType:int
    }
    public setFlags(int):androidx.media.AudioAttributesCompat$Builder {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mFlags:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mFlags:int
    }
    setInternalLegacyStreamType(int):androidx.media.AudioAttributesCompat$Builder {
        // registers=5, insnsUnits=108, instructions=47, tries=0
        // const-string: "Invalid stream type "
        // const-string: " for AudioAttributesCompat"
        // const-string: "AudioAttributesCompat"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mContentType:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mContentType:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mContentType:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mFlags:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mFlags:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mContentType:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mFlags:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mFlags:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mContentType:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mContentType:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mContentType:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mContentType:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mContentType:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mContentType:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mUsage:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: androidx.media.AudioAttributesCompat.usageForStreamType(int):int
    }
    public setLegacyStreamType(int):androidx.media.AudioAttributesCompat$Builder {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // const-string: "STREAM_ACCESSIBILITY is not a legacy stream type that was used for audio playback"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mLegacyStream:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.media.AudioAttributesCompat$Builder.setInternalLegacyStreamType(int):androidx.media.AudioAttributesCompat$Builder
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setUsage(int):androidx.media.AudioAttributesCompat$Builder {
        // registers=4, insnsUnits=66, instructions=16, tries=0
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mUsage:int
        // field-ref: androidx.media.AudioAttributesCompat->sForceLegacyBehavior:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mUsage:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mUsage:int
        // field-ref: androidx.media.AudioAttributesCompat$Builder->mUsage:int
    }
}
