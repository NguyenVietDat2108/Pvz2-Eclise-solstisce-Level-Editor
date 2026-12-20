package androidx.versionedparcelable;
// SourceFile: VersionedParcelParcel.java from classes.dex
class VersionedParcelParcel extends androidx.versionedparcelable.VersionedParcel {
    private static final boolean DEBUG;
    private static final java.lang.String TAG;
    private int mCurrentField;
    private final int mEnd;
    private int mFieldId;
    private int mNextRead;
    private final int mOffset;
    private final android.os.Parcel mParcel;
    private final android.util.SparseIntArray mPositionLookup;
    private final java.lang.String mPrefix;

    <init>(android.os.Parcel):void {
        // registers=10, insnsUnits=31, instructions=15, tries=0
        // const-string: ""
        // type-ref: androidx.collection.ArrayMap
        // type-ref: androidx.collection.ArrayMap
        // type-ref: androidx.collection.ArrayMap
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.dataSize():int
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.versionedparcelable.VersionedParcelParcel.<init>(android.os.Parcel, int, int, java.lang.String, androidx.collection.ArrayMap, androidx.collection.ArrayMap, androidx.collection.ArrayMap):void
    }
    private <init>(android.os.Parcel, int, int, java.lang.String, androidx.collection.ArrayMap, androidx.collection.ArrayMap, androidx.collection.ArrayMap):void {
        // registers=8, insnsUnits=29, instructions=15, tries=0
        // type-ref: android.util.SparseIntArray
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mPositionLookup:android.util.SparseIntArray
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mCurrentField:int
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mNextRead:int
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mFieldId:int
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mOffset:int
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mEnd:int
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mNextRead:int
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mPrefix:java.lang.String
        // invoke: androidx.versionedparcelable.VersionedParcel.<init>(androidx.collection.ArrayMap, androidx.collection.ArrayMap, androidx.collection.ArrayMap):void
        // invoke: android.util.SparseIntArray.<init>():void
    }
    public closeField():void {
        // registers=5, insnsUnits=34, instructions=16, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mCurrentField:int
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mPositionLookup:android.util.SparseIntArray
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.util.SparseIntArray.get(int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    protected createSubParcel():androidx.versionedparcelable.VersionedParcel {
        // registers=10, insnsUnits=47, instructions=23, tries=0
        // const-string: "  "
        // type-ref: androidx.versionedparcelable.VersionedParcelParcel
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mNextRead:int
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mOffset:int
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mEnd:int
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mPrefix:java.lang.String
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mReadCache:androidx.collection.ArrayMap
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mWriteCache:androidx.collection.ArrayMap
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcelizerCache:androidx.collection.ArrayMap
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.versionedparcelable.VersionedParcelParcel.<init>(android.os.Parcel, int, int, java.lang.String, androidx.collection.ArrayMap, androidx.collection.ArrayMap, androidx.collection.ArrayMap):void
    }
    public readBoolean():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.os.Parcel.readInt():int
    }
    public readBundle():android.os.Bundle {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readBundle(java.lang.ClassLoader):android.os.Bundle
    }
    public readByteArray():byte[] {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // type-ref: byte[]
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readByteArray(byte[]):void
    }
    protected readCharSequence():java.lang.CharSequence {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.CharSequence
        // field-ref: android.text.TextUtils->CHAR_SEQUENCE_CREATOR:android.os.Parcelable$Creator
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
    }
    public readDouble():double {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.os.Parcel.readDouble():double
    }
    public readField(int):boolean {
        // registers=6, insnsUnits=62, instructions=35, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mNextRead:int
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mEnd:int
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mFieldId:int
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mNextRead:int
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mFieldId:int
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mNextRead:int
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mNextRead:int
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mFieldId:int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.String.compareTo(java.lang.String):int
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
    }
    public readFloat():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.os.Parcel.readFloat():float
    }
    public readInt():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.os.Parcel.readInt():int
    }
    public readLong():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.os.Parcel.readLong():long
    }
    public readParcelable():android.os.Parcelable {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readParcelable(java.lang.ClassLoader):android.os.Parcelable
    }
    public readString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.os.Parcel.readString():java.lang.String
    }
    public readStrongBinder():android.os.IBinder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
    }
    public setOutputField(int):void {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mCurrentField:int
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mPositionLookup:android.util.SparseIntArray
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: androidx.versionedparcelable.VersionedParcelParcel.closeField():void
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.util.SparseIntArray.put(int, int):void
        // invoke: androidx.versionedparcelable.VersionedParcelParcel.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcelParcel.writeInt(int):void
    }
    public writeBoolean(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.os.Parcel.writeInt(int):void
    }
    public writeBundle(android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.os.Parcel.writeBundle(android.os.Bundle):void
    }
    public writeByteArray(byte[]):void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
    public writeByteArray(byte[], int, int):void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeByteArray(byte[], int, int):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
    protected writeCharSequence(java.lang.CharSequence):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.text.TextUtils.writeToParcel(java.lang.CharSequence, android.os.Parcel, int):void
    }
    public writeDouble(double):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.os.Parcel.writeDouble(double):void
    }
    public writeFloat(float):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.os.Parcel.writeFloat(float):void
    }
    public writeInt(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.os.Parcel.writeInt(int):void
    }
    public writeLong(long):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.os.Parcel.writeLong(long):void
    }
    public writeParcelable(android.os.Parcelable):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.os.Parcel.writeParcelable(android.os.Parcelable, int):void
    }
    public writeString(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.os.Parcel.writeString(java.lang.String):void
    }
    public writeStrongBinder(android.os.IBinder):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
    }
    public writeStrongInterface(android.os.IInterface):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelParcel->mParcel:android.os.Parcel
        // invoke: android.os.Parcel.writeStrongInterface(android.os.IInterface):void
    }
}
