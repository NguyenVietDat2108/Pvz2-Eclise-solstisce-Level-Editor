package androidx.media;
// SourceFile: AudioAttributesCompat.java from classes.dex
public class AudioAttributesCompat implements androidx.versionedparcelable.VersionedParcelable {
    static final java.lang.String AUDIO_ATTRIBUTES_CONTENT_TYPE;
    static final java.lang.String AUDIO_ATTRIBUTES_FLAGS;
    static final java.lang.String AUDIO_ATTRIBUTES_FRAMEWORKS;
    static final java.lang.String AUDIO_ATTRIBUTES_LEGACY_STREAM_TYPE;
    static final java.lang.String AUDIO_ATTRIBUTES_USAGE;
    public static final int CONTENT_TYPE_MOVIE;
    public static final int CONTENT_TYPE_MUSIC;
    public static final int CONTENT_TYPE_SONIFICATION;
    public static final int CONTENT_TYPE_SPEECH;
    public static final int CONTENT_TYPE_UNKNOWN;
    static final int FLAG_ALL;
    static final int FLAG_ALL_PUBLIC;
    public static final int FLAG_AUDIBILITY_ENFORCED;
    static final int FLAG_BEACON;
    static final int FLAG_BYPASS_INTERRUPTION_POLICY;
    static final int FLAG_BYPASS_MUTE;
    static final int FLAG_DEEP_BUFFER;
    public static final int FLAG_HW_AV_SYNC;
    static final int FLAG_HW_HOTWORD;
    static final int FLAG_LOW_LATENCY;
    static final int FLAG_SCO;
    static final int FLAG_SECURE;
    static final int INVALID_STREAM_TYPE;
    private static final int[] SDK_USAGES;
    private static final int SUPPRESSIBLE_CALL;
    private static final int SUPPRESSIBLE_NOTIFICATION;
    private static final android.util.SparseIntArray SUPPRESSIBLE_USAGES;
    private static final java.lang.String TAG;
    public static final int USAGE_ALARM;
    public static final int USAGE_ASSISTANCE_ACCESSIBILITY;
    public static final int USAGE_ASSISTANCE_NAVIGATION_GUIDANCE;
    public static final int USAGE_ASSISTANCE_SONIFICATION;
    public static final int USAGE_ASSISTANT;
    public static final int USAGE_GAME;
    public static final int USAGE_MEDIA;
    public static final int USAGE_NOTIFICATION;
    public static final int USAGE_NOTIFICATION_COMMUNICATION_DELAYED;
    public static final int USAGE_NOTIFICATION_COMMUNICATION_INSTANT;
    public static final int USAGE_NOTIFICATION_COMMUNICATION_REQUEST;
    public static final int USAGE_NOTIFICATION_EVENT;
    public static final int USAGE_NOTIFICATION_RINGTONE;
    public static final int USAGE_UNKNOWN;
    private static final int USAGE_VIRTUAL_SOURCE;
    public static final int USAGE_VOICE_COMMUNICATION;
    public static final int USAGE_VOICE_COMMUNICATION_SIGNALLING;
    static boolean sForceLegacyBehavior;
    androidx.media.AudioAttributesImpl mImpl;

    static <clinit>():void {
        // registers=4, insnsUnits=82, instructions=22, tries=0
        // type-ref: android.util.SparseIntArray
        // type-ref: int[]
        // field-ref: androidx.media.AudioAttributesCompat->SUPPRESSIBLE_USAGES:android.util.SparseIntArray
        // field-ref: androidx.media.AudioAttributesCompat->SDK_USAGES:int[]
        // invoke: android.util.SparseIntArray.<init>():void
        // invoke: android.util.SparseIntArray.put(int, int):void
        // invoke: android.util.SparseIntArray.put(int, int):void
        // invoke: android.util.SparseIntArray.put(int, int):void
        // invoke: android.util.SparseIntArray.put(int, int):void
        // invoke: android.util.SparseIntArray.put(int, int):void
        // invoke: android.util.SparseIntArray.put(int, int):void
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(androidx.media.AudioAttributesImpl):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.media.AudioAttributesCompat->mImpl:androidx.media.AudioAttributesImpl
        // invoke: java.lang.Object.<init>():void
    }
    public static fromBundle(android.os.Bundle):androidx.media.AudioAttributesCompat {
        // registers=3, insnsUnits=26, instructions=15, tries=0
        // type-ref: androidx.media.AudioAttributesCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.media.AudioAttributesImplApi21.fromBundle(android.os.Bundle):androidx.media.AudioAttributesImpl
        // invoke: androidx.media.AudioAttributesImplBase.fromBundle(android.os.Bundle):androidx.media.AudioAttributesImpl
        // invoke: androidx.media.AudioAttributesCompat.<init>(androidx.media.AudioAttributesImpl):void
    }
    public static setForceLegacyBehavior(boolean):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.AudioAttributesCompat->sForceLegacyBehavior:boolean
    }
    static toVolumeStreamType(boolean, int, int):int {
        // registers=6, insnsUnits=114, instructions=47, tries=0
        // const-string: "Unknown usage value "
        // const-string: " in audio attributes"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static toVolumeStreamType(boolean, androidx.media.AudioAttributesCompat):int {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: androidx.media.AudioAttributesCompat.getFlags():int
        // invoke: androidx.media.AudioAttributesCompat.getUsage():int
        // invoke: androidx.media.AudioAttributesCompat.toVolumeStreamType(boolean, int, int):int
    }
    static usageForStreamType(int):int {
        // registers=2, insnsUnits=50, instructions=20, tries=0
    }
    static usageToString(int):java.lang.String {
        // registers=3, insnsUnits=108, instructions=42, tries=0
        // const-string: "unknown usage "
        // const-string: "USAGE_ASSISTANT"
        // const-string: "USAGE_GAME"
        // const-string: "USAGE_ASSISTANCE_SONIFICATION"
        // const-string: "USAGE_ASSISTANCE_NAVIGATION_GUIDANCE"
        // const-string: "USAGE_ASSISTANCE_ACCESSIBILITY"
        // const-string: "USAGE_NOTIFICATION_EVENT"
        // const-string: "USAGE_NOTIFICATION_COMMUNICATION_DELAYED"
        // const-string: "USAGE_NOTIFICATION_COMMUNICATION_INSTANT"
        // const-string: "USAGE_NOTIFICATION_COMMUNICATION_REQUEST"
        // const-string: "USAGE_NOTIFICATION_RINGTONE"
        // const-string: "USAGE_NOTIFICATION"
        // const-string: "USAGE_ALARM"
        // const-string: "USAGE_VOICE_COMMUNICATION_SIGNALLING"
        // const-string: "USAGE_VOICE_COMMUNICATION"
        // const-string: "USAGE_MEDIA"
        // const-string: "USAGE_UNKNOWN"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static wrap(java.lang.Object):androidx.media.AudioAttributesCompat {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // type-ref: androidx.media.AudioAttributesImplApi21
        // type-ref: android.media.AudioAttributes
        // type-ref: androidx.media.AudioAttributesCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.media.AudioAttributesCompat->sForceLegacyBehavior:boolean
        // field-ref: androidx.media.AudioAttributesCompat->mImpl:androidx.media.AudioAttributesImpl
        // invoke: androidx.media.AudioAttributesImplApi21.<init>(android.media.AudioAttributes):void
        // invoke: androidx.media.AudioAttributesCompat.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=25, instructions=15, tries=0
        // type-ref: androidx.media.AudioAttributesCompat
        // type-ref: androidx.media.AudioAttributesCompat
        // field-ref: androidx.media.AudioAttributesCompat->mImpl:androidx.media.AudioAttributesImpl
        // field-ref: androidx.media.AudioAttributesCompat->mImpl:androidx.media.AudioAttributesImpl
        // field-ref: androidx.media.AudioAttributesCompat->mImpl:androidx.media.AudioAttributesImpl
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public getContentType():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.AudioAttributesCompat->mImpl:androidx.media.AudioAttributesImpl
        // invoke: androidx.media.AudioAttributesImpl.getContentType():int
    }
    public getFlags():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.AudioAttributesCompat->mImpl:androidx.media.AudioAttributesImpl
        // invoke: androidx.media.AudioAttributesImpl.getFlags():int
    }
    public getLegacyStreamType():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.AudioAttributesCompat->mImpl:androidx.media.AudioAttributesImpl
        // invoke: androidx.media.AudioAttributesImpl.getLegacyStreamType():int
    }
    getRawLegacyStreamType():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.AudioAttributesCompat->mImpl:androidx.media.AudioAttributesImpl
        // invoke: androidx.media.AudioAttributesImpl.getRawLegacyStreamType():int
    }
    public getUsage():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.AudioAttributesCompat->mImpl:androidx.media.AudioAttributesImpl
        // invoke: androidx.media.AudioAttributesImpl.getUsage():int
    }
    public getVolumeControlStream():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.AudioAttributesCompat->mImpl:androidx.media.AudioAttributesImpl
        // invoke: androidx.media.AudioAttributesImpl.getVolumeControlStream():int
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.AudioAttributesCompat->mImpl:androidx.media.AudioAttributesImpl
        // invoke: java.lang.Object.hashCode():int
    }
    public toBundle():android.os.Bundle {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.AudioAttributesCompat->mImpl:androidx.media.AudioAttributesImpl
        // invoke: androidx.media.AudioAttributesImpl.toBundle():android.os.Bundle
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.AudioAttributesCompat->mImpl:androidx.media.AudioAttributesImpl
        // invoke: java.lang.Object.toString():java.lang.String
    }
    public unwrap():java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.AudioAttributesCompat->mImpl:androidx.media.AudioAttributesImpl
        // invoke: androidx.media.AudioAttributesImpl.getAudioAttributes():java.lang.Object
    }
}
