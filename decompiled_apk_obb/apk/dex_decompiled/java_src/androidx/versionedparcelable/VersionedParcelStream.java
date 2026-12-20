package androidx.versionedparcelable;
// SourceFile: VersionedParcelStream.java from classes.dex
class VersionedParcelStream extends androidx.versionedparcelable.VersionedParcel {
    private static final int TYPE_BOOLEAN;
    private static final int TYPE_BOOLEAN_ARRAY;
    private static final int TYPE_DOUBLE;
    private static final int TYPE_DOUBLE_ARRAY;
    private static final int TYPE_FLOAT;
    private static final int TYPE_FLOAT_ARRAY;
    private static final int TYPE_INT;
    private static final int TYPE_INT_ARRAY;
    private static final int TYPE_LONG;
    private static final int TYPE_LONG_ARRAY;
    private static final int TYPE_NULL;
    private static final int TYPE_STRING;
    private static final int TYPE_STRING_ARRAY;
    private static final int TYPE_SUB_BUNDLE;
    private static final int TYPE_SUB_PERSISTABLE_BUNDLE;
    private static final java.nio.charset.Charset UTF_16;
    int mCount;
    private java.io.DataInputStream mCurrentInput;
    private java.io.DataOutputStream mCurrentOutput;
    private androidx.versionedparcelable.VersionedParcelStream$FieldBuffer mFieldBuffer;
    private int mFieldId;
    int mFieldSize;
    private boolean mIgnoreParcelables;
    private final java.io.DataInputStream mMasterInput;
    private final java.io.DataOutputStream mMasterOutput;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "UTF-16"
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->UTF_16:java.nio.charset.Charset
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
    }
    public <init>(java.io.InputStream, java.io.OutputStream):void {
        // registers=9, insnsUnits=22, instructions=11, tries=0
        // type-ref: androidx.collection.ArrayMap
        // type-ref: androidx.collection.ArrayMap
        // type-ref: androidx.collection.ArrayMap
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.<init>(java.io.InputStream, java.io.OutputStream, androidx.collection.ArrayMap, androidx.collection.ArrayMap, androidx.collection.ArrayMap):void
    }
    private <init>(java.io.InputStream, java.io.OutputStream, androidx.collection.ArrayMap, androidx.collection.ArrayMap, androidx.collection.ArrayMap):void {
        // registers=6, insnsUnits=42, instructions=22, tries=0
        // type-ref: java.io.DataInputStream
        // type-ref: androidx.versionedparcelable.VersionedParcelStream$1
        // type-ref: java.io.DataOutputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCount:int
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mFieldId:int
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mFieldSize:int
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mMasterInput:java.io.DataInputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mMasterOutput:java.io.DataOutputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentInput:java.io.DataInputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentOutput:java.io.DataOutputStream
        // invoke: androidx.versionedparcelable.VersionedParcel.<init>(androidx.collection.ArrayMap, androidx.collection.ArrayMap, androidx.collection.ArrayMap):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream$1.<init>(androidx.versionedparcelable.VersionedParcelStream, java.io.InputStream):void
        // invoke: java.io.DataInputStream.<init>(java.io.InputStream):void
        // invoke: java.io.DataOutputStream.<init>(java.io.OutputStream):void
    }
    private readObject(int, java.lang.String, android.os.Bundle):void {
        // registers=6, insnsUnits=184, instructions=73, tries=0
        // const-string: "Unknown type "
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.readFloatArray():float[]
        // invoke: android.os.Bundle.putFloatArray(java.lang.String, float[]):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.readFloat():float
        // invoke: android.os.Bundle.putFloat(java.lang.String, float):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.readLongArray():long[]
        // invoke: android.os.Bundle.putLongArray(java.lang.String, long[]):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.readLong():long
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.readIntArray():int[]
        // invoke: android.os.Bundle.putIntArray(java.lang.String, int[]):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.readInt():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.readDoubleArray():double[]
        // invoke: android.os.Bundle.putDoubleArray(java.lang.String, double[]):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.readDouble():double
        // invoke: android.os.Bundle.putDouble(java.lang.String, double):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.readBooleanArray():boolean[]
        // invoke: android.os.Bundle.putBooleanArray(java.lang.String, boolean[]):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.readBoolean():boolean
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.readArray(java.lang.Object[]):java.lang.Object[]
        // invoke: android.os.Bundle.putStringArray(java.lang.String, java.lang.String[]):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.readString():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.readBundle():android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.readBundle():android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
    }
    private writeObject(java.lang.Object):void {
        // registers=5, insnsUnits=262, instructions=123, tries=0
        // const-string: "Unsupported type "
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: boolean[]
        // type-ref: boolean[]
        // type-ref: boolean[]
        // type-ref: java.lang.Double
        // type-ref: java.lang.Double
        // type-ref: double[]
        // type-ref: double[]
        // type-ref: double[]
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: long[]
        // type-ref: long[]
        // type-ref: long[]
        // type-ref: java.lang.Float
        // type-ref: java.lang.Float
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeBundle(android.os.Bundle):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeString(java.lang.String):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeArray(java.lang.Object[]):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeInt(int):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeBoolean(boolean):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeBooleanArray(boolean[]):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeInt(int):void
        // invoke: java.lang.Double.doubleValue():double
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeDouble(double):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeDoubleArray(double[]):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeInt(int):void
        // invoke: java.lang.Integer.intValue():int
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeIntArray(int[]):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeInt(int):void
        // invoke: java.lang.Long.longValue():long
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeLong(long):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeLongArray(long[]):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeInt(int):void
        // invoke: java.lang.Float.floatValue():float
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeFloat(float):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeFloatArray(float[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public closeField():void {
        // registers=3, insnsUnits=29, instructions=16, tries=1
        // type-ref: androidx.versionedparcelable.VersionedParcel$ParcelException
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mFieldBuffer:androidx.versionedparcelable.VersionedParcelStream$FieldBuffer
        // field-ref: androidx.versionedparcelable.VersionedParcelStream$FieldBuffer->mOutput:java.io.ByteArrayOutputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mFieldBuffer:androidx.versionedparcelable.VersionedParcelStream$FieldBuffer
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mFieldBuffer:androidx.versionedparcelable.VersionedParcelStream$FieldBuffer
        // invoke: java.io.ByteArrayOutputStream.size():int
        // invoke: androidx.versionedparcelable.VersionedParcelStream$FieldBuffer.flushField():void
        // invoke: androidx.versionedparcelable.VersionedParcel$ParcelException.<init>(java.lang.Throwable):void
    }
    protected createSubParcel():androidx.versionedparcelable.VersionedParcel {
        // registers=8, insnsUnits=17, instructions=9, tries=0
        // type-ref: androidx.versionedparcelable.VersionedParcelStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentInput:java.io.DataInputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentOutput:java.io.DataOutputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mReadCache:androidx.collection.ArrayMap
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mWriteCache:androidx.collection.ArrayMap
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mParcelizerCache:androidx.collection.ArrayMap
        // invoke: androidx.versionedparcelable.VersionedParcelStream.<init>(java.io.InputStream, java.io.OutputStream, androidx.collection.ArrayMap, androidx.collection.ArrayMap, androidx.collection.ArrayMap):void
    }
    public isStream():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public readBoolean():boolean {
        // registers=3, insnsUnits=14, instructions=8, tries=1
        // type-ref: androidx.versionedparcelable.VersionedParcel$ParcelException
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentInput:java.io.DataInputStream
        // invoke: java.io.DataInputStream.readBoolean():boolean
        // invoke: androidx.versionedparcelable.VersionedParcel$ParcelException.<init>(java.lang.Throwable):void
    }
    public readBundle():android.os.Bundle {
        // registers=6, insnsUnits=31, instructions=17, tries=0
        // type-ref: android.os.Bundle
        // invoke: androidx.versionedparcelable.VersionedParcelStream.readInt():int
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.readString():java.lang.String
        // invoke: androidx.versionedparcelable.VersionedParcelStream.readInt():int
        // invoke: androidx.versionedparcelable.VersionedParcelStream.readObject(int, java.lang.String, android.os.Bundle):void
    }
    public readByteArray():byte[] {
        // registers=3, insnsUnits=25, instructions=14, tries=1
        // type-ref: byte[]
        // type-ref: androidx.versionedparcelable.VersionedParcel$ParcelException
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentInput:java.io.DataInputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentInput:java.io.DataInputStream
        // invoke: java.io.DataInputStream.readInt():int
        // invoke: java.io.DataInputStream.readFully(byte[]):void
        // invoke: androidx.versionedparcelable.VersionedParcel$ParcelException.<init>(java.lang.Throwable):void
    }
    protected readCharSequence():java.lang.CharSequence {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public readDouble():double {
        // registers=3, insnsUnits=14, instructions=8, tries=1
        // type-ref: androidx.versionedparcelable.VersionedParcel$ParcelException
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentInput:java.io.DataInputStream
        // invoke: java.io.DataInputStream.readDouble():double
        // invoke: androidx.versionedparcelable.VersionedParcel$ParcelException.<init>(java.lang.Throwable):void
    }
    public readField(int):boolean {
        // registers=6, insnsUnits=68, instructions=38, tries=1
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mFieldId:int
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCount:int
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mFieldSize:int
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mMasterInput:java.io.DataInputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mFieldSize:int
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mMasterInput:java.io.DataInputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCount:int
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mMasterInput:java.io.DataInputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mFieldId:int
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mFieldSize:int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.String.compareTo(java.lang.String):int
        // invoke: java.io.DataInputStream.skip(long):long
        // invoke: java.io.DataInputStream.readInt():int
        // invoke: java.io.DataInputStream.readInt():int
    }
    public readFloat():float {
        // registers=3, insnsUnits=14, instructions=8, tries=1
        // type-ref: androidx.versionedparcelable.VersionedParcel$ParcelException
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentInput:java.io.DataInputStream
        // invoke: java.io.DataInputStream.readFloat():float
        // invoke: androidx.versionedparcelable.VersionedParcel$ParcelException.<init>(java.lang.Throwable):void
    }
    public readInt():int {
        // registers=3, insnsUnits=14, instructions=8, tries=1
        // type-ref: androidx.versionedparcelable.VersionedParcel$ParcelException
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentInput:java.io.DataInputStream
        // invoke: java.io.DataInputStream.readInt():int
        // invoke: androidx.versionedparcelable.VersionedParcel$ParcelException.<init>(java.lang.Throwable):void
    }
    public readLong():long {
        // registers=3, insnsUnits=14, instructions=8, tries=1
        // type-ref: androidx.versionedparcelable.VersionedParcel$ParcelException
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentInput:java.io.DataInputStream
        // invoke: java.io.DataInputStream.readLong():long
        // invoke: androidx.versionedparcelable.VersionedParcel$ParcelException.<init>(java.lang.Throwable):void
    }
    public readParcelable():android.os.Parcelable {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public readString():java.lang.String {
        // registers=4, insnsUnits=32, instructions=17, tries=1
        // type-ref: byte[]
        // type-ref: java.lang.String
        // type-ref: androidx.versionedparcelable.VersionedParcel$ParcelException
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentInput:java.io.DataInputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentInput:java.io.DataInputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->UTF_16:java.nio.charset.Charset
        // invoke: java.io.DataInputStream.readInt():int
        // invoke: java.io.DataInputStream.readFully(byte[]):void
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
        // invoke: androidx.versionedparcelable.VersionedParcel$ParcelException.<init>(java.lang.Throwable):void
    }
    public readStrongBinder():android.os.IBinder {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public setOutputField(int):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: androidx.versionedparcelable.VersionedParcelStream$FieldBuffer
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mMasterOutput:java.io.DataOutputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mFieldBuffer:androidx.versionedparcelable.VersionedParcelStream$FieldBuffer
        // field-ref: androidx.versionedparcelable.VersionedParcelStream$FieldBuffer->mDataStream:java.io.DataOutputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentOutput:java.io.DataOutputStream
        // invoke: androidx.versionedparcelable.VersionedParcelStream.closeField():void
        // invoke: androidx.versionedparcelable.VersionedParcelStream$FieldBuffer.<init>(int, java.io.DataOutputStream):void
    }
    public setSerializationFlags(boolean, boolean):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "Serialization of this object is not allowed"
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mIgnoreParcelables:boolean
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public writeBoolean(boolean):void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // type-ref: androidx.versionedparcelable.VersionedParcel$ParcelException
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentOutput:java.io.DataOutputStream
        // invoke: java.io.DataOutputStream.writeBoolean(boolean):void
        // invoke: androidx.versionedparcelable.VersionedParcel$ParcelException.<init>(java.lang.Throwable):void
    }
    public writeBundle(android.os.Bundle):void {
        // registers=5, insnsUnits=58, instructions=30, tries=1
        // type-ref: java.lang.String
        // type-ref: androidx.versionedparcelable.VersionedParcel$ParcelException
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentOutput:java.io.DataOutputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentOutput:java.io.DataOutputStream
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.size():int
        // invoke: java.io.DataOutputStream.writeInt(int):void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeString(java.lang.String):void
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeObject(java.lang.Object):void
        // invoke: java.io.DataOutputStream.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel$ParcelException.<init>(java.lang.Throwable):void
    }
    public writeByteArray(byte[]):void {
        // registers=4, insnsUnits=28, instructions=15, tries=1
        // type-ref: androidx.versionedparcelable.VersionedParcel$ParcelException
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentOutput:java.io.DataOutputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentOutput:java.io.DataOutputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentOutput:java.io.DataOutputStream
        // invoke: java.io.DataOutputStream.writeInt(int):void
        // invoke: java.io.DataOutputStream.write(byte[]):void
        // invoke: java.io.DataOutputStream.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel$ParcelException.<init>(java.lang.Throwable):void
    }
    public writeByteArray(byte[], int, int):void {
        // registers=5, insnsUnits=27, instructions=14, tries=1
        // type-ref: androidx.versionedparcelable.VersionedParcel$ParcelException
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentOutput:java.io.DataOutputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentOutput:java.io.DataOutputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentOutput:java.io.DataOutputStream
        // invoke: java.io.DataOutputStream.writeInt(int):void
        // invoke: java.io.DataOutputStream.write(byte[], int, int):void
        // invoke: java.io.DataOutputStream.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel$ParcelException.<init>(java.lang.Throwable):void
    }
    protected writeCharSequence(java.lang.CharSequence):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "CharSequence cannot be written to an OutputStream"
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mIgnoreParcelables:boolean
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public writeDouble(double):void {
        // registers=4, insnsUnits=13, instructions=7, tries=1
        // type-ref: androidx.versionedparcelable.VersionedParcel$ParcelException
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentOutput:java.io.DataOutputStream
        // invoke: java.io.DataOutputStream.writeDouble(double):void
        // invoke: androidx.versionedparcelable.VersionedParcel$ParcelException.<init>(java.lang.Throwable):void
    }
    public writeFloat(float):void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // type-ref: androidx.versionedparcelable.VersionedParcel$ParcelException
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentOutput:java.io.DataOutputStream
        // invoke: java.io.DataOutputStream.writeFloat(float):void
        // invoke: androidx.versionedparcelable.VersionedParcel$ParcelException.<init>(java.lang.Throwable):void
    }
    public writeInt(int):void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // type-ref: androidx.versionedparcelable.VersionedParcel$ParcelException
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentOutput:java.io.DataOutputStream
        // invoke: java.io.DataOutputStream.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel$ParcelException.<init>(java.lang.Throwable):void
    }
    public writeLong(long):void {
        // registers=4, insnsUnits=13, instructions=7, tries=1
        // type-ref: androidx.versionedparcelable.VersionedParcel$ParcelException
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentOutput:java.io.DataOutputStream
        // invoke: java.io.DataOutputStream.writeLong(long):void
        // invoke: androidx.versionedparcelable.VersionedParcel$ParcelException.<init>(java.lang.Throwable):void
    }
    public writeParcelable(android.os.Parcelable):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "Parcelables cannot be written to an OutputStream"
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mIgnoreParcelables:boolean
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public writeString(java.lang.String):void {
        // registers=4, insnsUnits=34, instructions=18, tries=1
        // type-ref: androidx.versionedparcelable.VersionedParcel$ParcelException
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->UTF_16:java.nio.charset.Charset
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentOutput:java.io.DataOutputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentOutput:java.io.DataOutputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mCurrentOutput:java.io.DataOutputStream
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: java.io.DataOutputStream.writeInt(int):void
        // invoke: java.io.DataOutputStream.write(byte[]):void
        // invoke: java.io.DataOutputStream.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel$ParcelException.<init>(java.lang.Throwable):void
    }
    public writeStrongBinder(android.os.IBinder):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "Binders cannot be written to an OutputStream"
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mIgnoreParcelables:boolean
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public writeStrongInterface(android.os.IInterface):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "Binders cannot be written to an OutputStream"
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.versionedparcelable.VersionedParcelStream->mIgnoreParcelables:boolean
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
}
