package androidx.versionedparcelable;
// SourceFile: VersionedParcel.java from classes.dex
public abstract class VersionedParcel {
    private static final int EX_BAD_PARCELABLE;
    private static final int EX_ILLEGAL_ARGUMENT;
    private static final int EX_ILLEGAL_STATE;
    private static final int EX_NETWORK_MAIN_THREAD;
    private static final int EX_NULL_POINTER;
    private static final int EX_PARCELABLE;
    private static final int EX_SECURITY;
    private static final int EX_UNSUPPORTED_OPERATION;
    private static final java.lang.String TAG;
    private static final int TYPE_BINDER;
    private static final int TYPE_FLOAT;
    private static final int TYPE_INTEGER;
    private static final int TYPE_PARCELABLE;
    private static final int TYPE_SERIALIZABLE;
    private static final int TYPE_STRING;
    private static final int TYPE_VERSIONED_PARCELABLE;
    protected final androidx.collection.ArrayMap mParcelizerCache;
    protected final androidx.collection.ArrayMap mReadCache;
    protected final androidx.collection.ArrayMap mWriteCache;

    public <init>(androidx.collection.ArrayMap, androidx.collection.ArrayMap, androidx.collection.ArrayMap):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcel->mReadCache:androidx.collection.ArrayMap
        // field-ref: androidx.versionedparcelable.VersionedParcel->mWriteCache:androidx.collection.ArrayMap
        // field-ref: androidx.versionedparcelable.VersionedParcel->mParcelizerCache:androidx.collection.ArrayMap
        // invoke: java.lang.Object.<init>():void
    }
    private createException(int, java.lang.String):java.lang.Exception {
        // registers=6, insnsUnits=106, instructions=40, tries=0
        // const-string: "Unknown exception code: "
        // const-string: " msg "
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.SecurityException
        // type-ref: android.os.BadParcelableException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.NullPointerException
        // type-ref: java.lang.IllegalStateException
        // type-ref: android.os.NetworkOnMainThreadException
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.Exception
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: java.lang.SecurityException.<init>(java.lang.String):void
        // invoke: android.os.BadParcelableException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: android.os.NetworkOnMainThreadException.<init>():void
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
        // invoke: androidx.versionedparcelable.VersionedParcel.readParcelable():android.os.Parcelable
    }
    private findParcelClass(java.lang.Class):java.lang.Class {
        // registers=6, insnsUnits=59, instructions=31, tries=0
        // const-string: "%s.%sParcelizer"
        // type-ref: java.lang.Class
        // type-ref: java.lang.Object[]
        // field-ref: androidx.versionedparcelable.VersionedParcel->mParcelizerCache:androidx.collection.ArrayMap
        // field-ref: androidx.versionedparcelable.VersionedParcel->mParcelizerCache:androidx.collection.ArrayMap
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.getPackage():java.lang.Package
        // invoke: java.lang.Package.getName():java.lang.String
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.Class.forName(java.lang.String, boolean, java.lang.ClassLoader):java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private getReadMethod(java.lang.String):java.lang.reflect.Method {
        // registers=6, insnsUnits=41, instructions=21, tries=0
        // const-string: "read"
        // type-ref: androidx.versionedparcelable.VersionedParcel
        // type-ref: java.lang.reflect.Method
        // type-ref: java.lang.Class[]
        // field-ref: androidx.versionedparcelable.VersionedParcel->mReadCache:androidx.collection.ArrayMap
        // field-ref: androidx.versionedparcelable.VersionedParcel->mReadCache:androidx.collection.ArrayMap
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.Class.forName(java.lang.String, boolean, java.lang.ClassLoader):java.lang.Class
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    protected static getRootCause(java.lang.Throwable):java.lang.Throwable {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // invoke: java.lang.Throwable.getCause():java.lang.Throwable
        // invoke: java.lang.Throwable.getCause():java.lang.Throwable
    }
    private getType(java.lang.Object):int {
        // registers=4, insnsUnits=74, instructions=42, tries=0
        // const-string: " cannot be VersionedParcelled"
        // type-ref: java.lang.String
        // type-ref: android.os.Parcelable
        // type-ref: androidx.versionedparcelable.VersionedParcelable
        // type-ref: java.io.Serializable
        // type-ref: android.os.IBinder
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Float
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private getWriteMethod(java.lang.Class):java.lang.reflect.Method {
        // registers=6, insnsUnits=48, instructions=25, tries=0
        // const-string: "write"
        // type-ref: java.lang.reflect.Method
        // type-ref: java.lang.Class[]
        // type-ref: androidx.versionedparcelable.VersionedParcel
        // field-ref: androidx.versionedparcelable.VersionedParcel->mWriteCache:androidx.collection.ArrayMap
        // field-ref: androidx.versionedparcelable.VersionedParcel->mWriteCache:androidx.collection.ArrayMap
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.versionedparcelable.VersionedParcel.findParcelClass(java.lang.Class):java.lang.Class
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private readCollection(java.util.Collection):java.util.Collection {
        // registers=5, insnsUnits=94, instructions=52, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt():int
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt():int
        // invoke: androidx.versionedparcelable.VersionedParcel.readStrongBinder():android.os.IBinder
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readString():java.lang.String
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readSerializable():java.io.Serializable
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readParcelable():android.os.Parcelable
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readVersionedParcelable():androidx.versionedparcelable.VersionedParcelable
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    private readException(int, java.lang.String):java.lang.Exception {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.createException(int, java.lang.String):java.lang.Exception
    }
    private readExceptionCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt():int
    }
    private writeCollection(java.util.Collection):void {
        // registers=3, insnsUnits=206, instructions=93, tries=0
        // type-ref: java.lang.Float
        // type-ref: java.lang.Integer
        // type-ref: android.os.IBinder
        // type-ref: java.lang.String
        // type-ref: java.io.Serializable
        // type-ref: android.os.Parcelable
        // type-ref: androidx.versionedparcelable.VersionedParcelable
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: java.util.Collection.size():int
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.versionedparcelable.VersionedParcel.getType(java.lang.Object):int
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Float.floatValue():float
        // invoke: androidx.versionedparcelable.VersionedParcel.writeFloat(float):void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.versionedparcelable.VersionedParcel.writeStrongBinder(android.os.IBinder):void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.versionedparcelable.VersionedParcel.writeString(java.lang.String):void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.versionedparcelable.VersionedParcel.writeSerializable(java.io.Serializable):void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.versionedparcelable.VersionedParcel.writeParcelable(android.os.Parcelable):void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.versionedparcelable.VersionedParcel.writeVersionedParcelable(androidx.versionedparcelable.VersionedParcelable):void
    }
    private writeCollection(java.util.Collection, int):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeCollection(java.util.Collection):void
    }
    private writeSerializable(java.io.Serializable):void {
        // registers=6, insnsUnits=71, instructions=32, tries=1
        // const-string: "VersionedParcelable encountered IOException writing serializable object (name = "
        // const-string: ")"
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: java.io.ObjectOutputStream
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.versionedparcelable.VersionedParcel.writeString(java.lang.String):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: androidx.versionedparcelable.VersionedParcel.writeString(java.lang.String):void
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.io.ObjectOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.io.ObjectOutputStream.writeObject(java.lang.Object):void
        // invoke: java.io.ObjectOutputStream.close():void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: androidx.versionedparcelable.VersionedParcel.writeByteArray(byte[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    private writeVersionedParcelableCreator(androidx.versionedparcelable.VersionedParcelable):void {
        // registers=5, insnsUnits=48, instructions=23, tries=1
        // const-string: " does not have a Parcelizer"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: androidx.versionedparcelable.VersionedParcel.findParcelClass(java.lang.Class):java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: androidx.versionedparcelable.VersionedParcel.writeString(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    protected abstract closeField():void {
    }
    protected abstract createSubParcel():androidx.versionedparcelable.VersionedParcel {
    }
    public isStream():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected readArray(java.lang.Object[]):java.lang.Object[] {
        // registers=6, insnsUnits=103, instructions=56, tries=0
        // type-ref: java.util.ArrayList
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt():int
        // invoke: androidx.versionedparcelable.VersionedParcel.readStrongBinder():android.os.IBinder
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readString():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readSerializable():java.io.Serializable
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readParcelable():android.os.Parcelable
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readVersionedParcelable():androidx.versionedparcelable.VersionedParcelable
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
    }
    public readArray(java.lang.Object[], int):java.lang.Object[] {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readArray(java.lang.Object[]):java.lang.Object[]
    }
    protected abstract readBoolean():boolean {
    }
    public readBoolean(boolean, int):boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readBoolean():boolean
    }
    protected readBooleanArray():boolean[] {
        // registers=6, insnsUnits=29, instructions=19, tries=0
        // type-ref: boolean[]
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt():int
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt():int
    }
    public readBooleanArray(boolean[], int):boolean[] {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readBooleanArray():boolean[]
    }
    protected abstract readBundle():android.os.Bundle {
    }
    public readBundle(android.os.Bundle, int):android.os.Bundle {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readBundle():android.os.Bundle
    }
    public readByte(byte, int):byte {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt():int
    }
    protected abstract readByteArray():byte[] {
    }
    public readByteArray(byte[], int):byte[] {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readByteArray():byte[]
    }
    public readCharArray(char[], int):char[] {
        // registers=5, insnsUnits=31, instructions=19, tries=0
        // type-ref: char[]
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt():int
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt():int
    }
    protected abstract readCharSequence():java.lang.CharSequence {
    }
    public readCharSequence(java.lang.CharSequence, int):java.lang.CharSequence {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readCharSequence():java.lang.CharSequence
    }
    protected abstract readDouble():double {
    }
    public readDouble(double, int):double {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readDouble():double
    }
    protected readDoubleArray():double[] {
        // registers=6, insnsUnits=23, instructions=14, tries=0
        // type-ref: double[]
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt():int
        // invoke: androidx.versionedparcelable.VersionedParcel.readDouble():double
    }
    public readDoubleArray(double[], int):double[] {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readDoubleArray():double[]
    }
    public readException(java.lang.Exception, int):java.lang.Exception {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readExceptionCode():int
        // invoke: androidx.versionedparcelable.VersionedParcel.readString():java.lang.String
        // invoke: androidx.versionedparcelable.VersionedParcel.readException(int, java.lang.String):java.lang.Exception
    }
    protected abstract readField(int):boolean {
    }
    protected abstract readFloat():float {
    }
    public readFloat(float, int):float {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readFloat():float
    }
    protected readFloatArray():float[] {
        // registers=5, insnsUnits=23, instructions=14, tries=0
        // type-ref: float[]
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt():int
        // invoke: androidx.versionedparcelable.VersionedParcel.readFloat():float
    }
    public readFloatArray(float[], int):float[] {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readFloatArray():float[]
    }
    protected readFromParcel(java.lang.String, androidx.versionedparcelable.VersionedParcel):androidx.versionedparcelable.VersionedParcelable {
        // registers=6, insnsUnits=69, instructions=39, tries=1
        // const-string: "VersionedParcel encountered ClassNotFoundException"
        // const-string: "VersionedParcel encountered NoSuchMethodException"
        // const-string: "VersionedParcel encountered InvocationTargetException"
        // const-string: "VersionedParcel encountered IllegalAccessException"
        // type-ref: java.lang.Object[]
        // type-ref: androidx.versionedparcelable.VersionedParcelable
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // invoke: androidx.versionedparcelable.VersionedParcel.getReadMethod(java.lang.String):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.reflect.InvocationTargetException.getCause():java.lang.Throwable
        // invoke: java.lang.reflect.InvocationTargetException.getCause():java.lang.Throwable
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    protected abstract readInt():int {
    }
    public readInt(int, int):int {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt():int
    }
    protected readIntArray():int[] {
        // registers=5, insnsUnits=23, instructions=14, tries=0
        // type-ref: int[]
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt():int
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt():int
    }
    public readIntArray(int[], int):int[] {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readIntArray():int[]
    }
    public readList(java.util.List, int):java.util.List {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.versionedparcelable.VersionedParcel.readCollection(java.util.Collection):java.util.Collection
    }
    protected abstract readLong():long {
    }
    public readLong(long, int):long {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readLong():long
    }
    protected readLongArray():long[] {
        // registers=6, insnsUnits=23, instructions=14, tries=0
        // type-ref: long[]
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt():int
        // invoke: androidx.versionedparcelable.VersionedParcel.readLong():long
    }
    public readLongArray(long[], int):long[] {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readLongArray():long[]
    }
    public readMap(java.util.Map, int):java.util.Map {
        // registers=8, insnsUnits=57, instructions=29, tries=0
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt():int
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.versionedparcelable.VersionedParcel.readCollection(java.util.Collection):java.util.Collection
        // invoke: androidx.versionedparcelable.VersionedParcel.readCollection(java.util.Collection):java.util.Collection
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    protected abstract readParcelable():android.os.Parcelable {
    }
    public readParcelable(android.os.Parcelable, int):android.os.Parcelable {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readParcelable():android.os.Parcelable
    }
    protected readSerializable():java.io.Serializable {
        // registers=7, insnsUnits=85, instructions=40, tries=1
        // const-string: ")"
        // const-string: "VersionedParcelable encountered ClassNotFoundException reading a Serializable object (name = "
        // const-string: "VersionedParcelable encountered IOException reading a Serializable object (name = "
        // type-ref: java.io.ByteArrayInputStream
        // type-ref: androidx.versionedparcelable.VersionedParcel$1
        // type-ref: java.io.Serializable
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.versionedparcelable.VersionedParcel.readString():java.lang.String
        // invoke: androidx.versionedparcelable.VersionedParcel.readByteArray():byte[]
        // invoke: java.io.ByteArrayInputStream.<init>(byte[]):void
        // invoke: androidx.versionedparcelable.VersionedParcel$1.<init>(androidx.versionedparcelable.VersionedParcel, java.io.InputStream):void
        // invoke: java.io.ObjectInputStream.readObject():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public readSet(java.util.Set, int):java.util.Set {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: androidx.collection.ArraySet
        // type-ref: java.util.Set
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.collection.ArraySet.<init>():void
        // invoke: androidx.versionedparcelable.VersionedParcel.readCollection(java.util.Collection):java.util.Collection
    }
    public readSize(android.util.Size, int):android.util.Size {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // type-ref: android.util.Size
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readBoolean():boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt():int
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt():int
        // invoke: android.util.Size.<init>(int, int):void
    }
    public readSizeF(android.util.SizeF, int):android.util.SizeF {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // type-ref: android.util.SizeF
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readBoolean():boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readFloat():float
        // invoke: androidx.versionedparcelable.VersionedParcel.readFloat():float
        // invoke: android.util.SizeF.<init>(float, float):void
    }
    public readSparseBooleanArray(android.util.SparseBooleanArray, int):android.util.SparseBooleanArray {
        // registers=6, insnsUnits=38, instructions=21, tries=0
        // type-ref: android.util.SparseBooleanArray
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt():int
        // invoke: android.util.SparseBooleanArray.<init>(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.readInt():int
        // invoke: androidx.versionedparcelable.VersionedParcel.readBoolean():boolean
        // invoke: android.util.SparseBooleanArray.put(int, boolean):void
    }
    protected abstract readString():java.lang.String {
    }
    public readString(java.lang.String, int):java.lang.String {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readString():java.lang.String
    }
    protected abstract readStrongBinder():android.os.IBinder {
    }
    public readStrongBinder(android.os.IBinder, int):android.os.IBinder {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readStrongBinder():android.os.IBinder
    }
    protected readVersionedParcelable():androidx.versionedparcelable.VersionedParcelable {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readString():java.lang.String
        // invoke: androidx.versionedparcelable.VersionedParcel.createSubParcel():androidx.versionedparcelable.VersionedParcel
        // invoke: androidx.versionedparcelable.VersionedParcel.readFromParcel(java.lang.String, androidx.versionedparcelable.VersionedParcel):androidx.versionedparcelable.VersionedParcelable
    }
    public readVersionedParcelable(androidx.versionedparcelable.VersionedParcelable, int):androidx.versionedparcelable.VersionedParcelable {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.readField(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readVersionedParcelable():androidx.versionedparcelable.VersionedParcelable
    }
    protected abstract setOutputField(int):void {
    }
    public setSerializationFlags(boolean, boolean):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    protected writeArray(java.lang.Object[]):void {
        // registers=6, insnsUnits=100, instructions=54, tries=0
        // type-ref: android.os.IBinder
        // type-ref: java.lang.String
        // type-ref: java.io.Serializable
        // type-ref: android.os.Parcelable
        // type-ref: androidx.versionedparcelable.VersionedParcelable
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.getType(java.lang.Object):int
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeStrongBinder(android.os.IBinder):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeString(java.lang.String):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeSerializable(java.io.Serializable):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeParcelable(android.os.Parcelable):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeVersionedParcelable(androidx.versionedparcelable.VersionedParcelable):void
    }
    public writeArray(java.lang.Object[], int):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeArray(java.lang.Object[]):void
    }
    protected abstract writeBoolean(boolean):void {
    }
    public writeBoolean(boolean, int):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeBoolean(boolean):void
    }
    protected writeBooleanArray(boolean[]):void {
        // registers=5, insnsUnits=22, instructions=12, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
    }
    public writeBooleanArray(boolean[], int):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeBooleanArray(boolean[]):void
    }
    protected abstract writeBundle(android.os.Bundle):void {
    }
    public writeBundle(android.os.Bundle, int):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeBundle(android.os.Bundle):void
    }
    public writeByte(byte, int):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
    }
    protected abstract writeByteArray(byte[]):void {
    }
    public writeByteArray(byte[], int):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeByteArray(byte[]):void
    }
    protected abstract writeByteArray(byte[], int, int):void {
    }
    public writeByteArray(byte[], int, int, int):void {
        // registers=5, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeByteArray(byte[], int, int):void
    }
    public writeCharArray(char[], int):void {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
    }
    protected abstract writeCharSequence(java.lang.CharSequence):void {
    }
    public writeCharSequence(java.lang.CharSequence, int):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeCharSequence(java.lang.CharSequence):void
    }
    protected abstract writeDouble(double):void {
    }
    public writeDouble(double, int):void {
        // registers=4, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeDouble(double):void
    }
    protected writeDoubleArray(double[]):void {
        // registers=6, insnsUnits=22, instructions=12, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeDouble(double):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
    }
    public writeDoubleArray(double[], int):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeDoubleArray(double[]):void
    }
    public writeException(java.lang.Exception, int):void {
        // registers=6, insnsUnits=110, instructions=62, tries=0
        // type-ref: android.os.Parcelable
        // type-ref: android.os.Parcelable
        // type-ref: java.lang.SecurityException
        // type-ref: android.os.BadParcelableException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.NullPointerException
        // type-ref: java.lang.IllegalStateException
        // type-ref: android.os.NetworkOnMainThreadException
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: android.os.Parcelable
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeNoException():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: androidx.versionedparcelable.VersionedParcel.writeString(java.lang.String):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeParcelable(android.os.Parcelable):void
    }
    protected abstract writeFloat(float):void {
    }
    public writeFloat(float, int):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeFloat(float):void
    }
    protected writeFloatArray(float[]):void {
        // registers=5, insnsUnits=22, instructions=12, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeFloat(float):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
    }
    public writeFloatArray(float[], int):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeFloatArray(float[]):void
    }
    protected abstract writeInt(int):void {
    }
    public writeInt(int, int):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
    }
    protected writeIntArray(int[]):void {
        // registers=5, insnsUnits=22, instructions=12, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
    }
    public writeIntArray(int[], int):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeIntArray(int[]):void
    }
    public writeList(java.util.List, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.writeCollection(java.util.Collection, int):void
    }
    protected abstract writeLong(long):void {
    }
    public writeLong(long, int):void {
        // registers=4, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeLong(long):void
    }
    protected writeLongArray(long[]):void {
        // registers=6, insnsUnits=22, instructions=12, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeLong(long):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
    }
    public writeLongArray(long[], int):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeLongArray(long[]):void
    }
    public writeMap(java.util.Map, int):void {
        // registers=6, insnsUnits=72, instructions=34, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Map$Entry
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: java.util.Map.size():int
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.writeCollection(java.util.Collection):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeCollection(java.util.Collection):void
    }
    protected writeNoException():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
    }
    protected abstract writeParcelable(android.os.Parcelable):void {
    }
    public writeParcelable(android.os.Parcelable, int):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeParcelable(android.os.Parcelable):void
    }
    public writeSerializable(java.io.Serializable, int):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeSerializable(java.io.Serializable):void
    }
    public writeSet(java.util.Set, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.writeCollection(java.util.Collection, int):void
    }
    public writeSize(android.util.Size, int):void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeBoolean(boolean):void
        // invoke: android.util.Size.getWidth():int
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: android.util.Size.getHeight():int
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
    }
    public writeSizeF(android.util.SizeF, int):void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeBoolean(boolean):void
        // invoke: android.util.SizeF.getWidth():float
        // invoke: androidx.versionedparcelable.VersionedParcel.writeFloat(float):void
        // invoke: android.util.SizeF.getHeight():float
        // invoke: androidx.versionedparcelable.VersionedParcel.writeFloat(float):void
    }
    public writeSparseBooleanArray(android.util.SparseBooleanArray, int):void {
        // registers=5, insnsUnits=38, instructions=19, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: android.util.SparseBooleanArray.size():int
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: android.util.SparseBooleanArray.keyAt(int):int
        // invoke: androidx.versionedparcelable.VersionedParcel.writeInt(int):void
        // invoke: android.util.SparseBooleanArray.valueAt(int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.writeBoolean(boolean):void
    }
    protected abstract writeString(java.lang.String):void {
    }
    public writeString(java.lang.String, int):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeString(java.lang.String):void
    }
    protected abstract writeStrongBinder(android.os.IBinder):void {
    }
    public writeStrongBinder(android.os.IBinder, int):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeStrongBinder(android.os.IBinder):void
    }
    protected abstract writeStrongInterface(android.os.IInterface):void {
    }
    public writeStrongInterface(android.os.IInterface, int):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeStrongInterface(android.os.IInterface):void
    }
    protected writeToParcel(androidx.versionedparcelable.VersionedParcelable, androidx.versionedparcelable.VersionedParcel):void {
        // registers=7, insnsUnits=73, instructions=41, tries=1
        // const-string: "VersionedParcel encountered ClassNotFoundException"
        // const-string: "VersionedParcel encountered NoSuchMethodException"
        // const-string: "VersionedParcel encountered InvocationTargetException"
        // const-string: "VersionedParcel encountered IllegalAccessException"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: androidx.versionedparcelable.VersionedParcel.getWriteMethod(java.lang.Class):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.reflect.InvocationTargetException.getCause():java.lang.Throwable
        // invoke: java.lang.reflect.InvocationTargetException.getCause():java.lang.Throwable
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    protected writeVersionedParcelable(androidx.versionedparcelable.VersionedParcelable):void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.writeString(java.lang.String):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeVersionedParcelableCreator(androidx.versionedparcelable.VersionedParcelable):void
        // invoke: androidx.versionedparcelable.VersionedParcel.createSubParcel():androidx.versionedparcelable.VersionedParcel
        // invoke: androidx.versionedparcelable.VersionedParcel.writeToParcel(androidx.versionedparcelable.VersionedParcelable, androidx.versionedparcelable.VersionedParcel):void
        // invoke: androidx.versionedparcelable.VersionedParcel.closeField():void
    }
    public writeVersionedParcelable(androidx.versionedparcelable.VersionedParcelable, int):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.versionedparcelable.VersionedParcel.setOutputField(int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeVersionedParcelable(androidx.versionedparcelable.VersionedParcelable):void
    }
}
