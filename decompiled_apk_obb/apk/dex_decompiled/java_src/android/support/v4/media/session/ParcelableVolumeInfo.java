package android.support.v4.media.session;
// SourceFile: ParcelableVolumeInfo.java from classes.dex
public class ParcelableVolumeInfo implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public int audioStream;
    public int controlType;
    public int currentVolume;
    public int maxVolume;
    public int volumeType;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.support.v4.media.session.ParcelableVolumeInfo$1
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->CREATOR:android.os.Parcelable$Creator
        // invoke: android.support.v4.media.session.ParcelableVolumeInfo$1.<init>():void
    }
    public <init>(int, int, int, int, int):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->volumeType:int
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->audioStream:int
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->controlType:int
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->maxVolume:int
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->currentVolume:int
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->volumeType:int
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->controlType:int
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->maxVolume:int
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->currentVolume:int
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->audioStream:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=26, instructions=11, tries=0
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->volumeType:int
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->controlType:int
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->maxVolume:int
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->currentVolume:int
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->audioStream:int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
}
