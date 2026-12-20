package android.support.v4.media.session;
// SourceFile: MediaSessionCompat.java from classes.dex
public final class MediaSessionCompat$ResultReceiverWrapper implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    android.os.ResultReceiver mResultReceiver;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.support.v4.media.session.MediaSessionCompat$ResultReceiverWrapper$1
        // field-ref: android.support.v4.media.session.MediaSessionCompat$ResultReceiverWrapper->CREATOR:android.os.Parcelable$Creator
        // invoke: android.support.v4.media.session.MediaSessionCompat$ResultReceiverWrapper$1.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.os.ResultReceiver
        // field-ref: android.os.ResultReceiver->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.support.v4.media.session.MediaSessionCompat$ResultReceiverWrapper->mResultReceiver:android.os.ResultReceiver
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
    }
    public <init>(android.os.ResultReceiver):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$ResultReceiverWrapper->mResultReceiver:android.os.ResultReceiver
        // invoke: java.lang.Object.<init>():void
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$ResultReceiverWrapper->mResultReceiver:android.os.ResultReceiver
        // invoke: android.os.ResultReceiver.writeToParcel(android.os.Parcel, int):void
    }
}
