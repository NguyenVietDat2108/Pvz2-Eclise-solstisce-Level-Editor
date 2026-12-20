package androidx.versionedparcelable;
// SourceFile: ParcelImpl.java from classes.dex
public class ParcelImpl implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final androidx.versionedparcelable.VersionedParcelable mParcel;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.versionedparcelable.ParcelImpl$1
        // field-ref: androidx.versionedparcelable.ParcelImpl->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.versionedparcelable.ParcelImpl$1.<init>():void
    }
    protected <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: androidx.versionedparcelable.VersionedParcelParcel
        // field-ref: androidx.versionedparcelable.ParcelImpl->mParcel:androidx.versionedparcelable.VersionedParcelable
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.versionedparcelable.VersionedParcelParcel.<init>(android.os.Parcel):void
        // invoke: androidx.versionedparcelable.VersionedParcelParcel.readVersionedParcelable():androidx.versionedparcelable.VersionedParcelable
    }
    public <init>(androidx.versionedparcelable.VersionedParcelable):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.versionedparcelable.ParcelImpl->mParcel:androidx.versionedparcelable.VersionedParcelable
        // invoke: java.lang.Object.<init>():void
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getVersionedParcel():androidx.versionedparcelable.VersionedParcelable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.versionedparcelable.ParcelImpl->mParcel:androidx.versionedparcelable.VersionedParcelable
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.versionedparcelable.VersionedParcelParcel
        // field-ref: androidx.versionedparcelable.ParcelImpl->mParcel:androidx.versionedparcelable.VersionedParcelable
        // invoke: androidx.versionedparcelable.VersionedParcelParcel.<init>(android.os.Parcel):void
        // invoke: androidx.versionedparcelable.VersionedParcelParcel.writeVersionedParcelable(androidx.versionedparcelable.VersionedParcelable):void
    }
}
