package androidx.work;
// SourceFile: Data.java from classes.dex
public final class Data {
    public static final androidx.work.Data EMPTY;
    public static final int MAX_DATA_BYTES;
    private static final java.lang.String TAG;
    java.util.Map mValues;

    static <clinit>():void {
        // registers=1, insnsUnits=20, instructions=10, tries=0
        // const-string: "Data"
        // type-ref: androidx.work.Data$Builder
        // field-ref: androidx.work.Data->TAG:java.lang.String
        // field-ref: androidx.work.Data->EMPTY:androidx.work.Data
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
        // invoke: androidx.work.Data$Builder.<init>():void
        // invoke: androidx.work.Data$Builder.build():androidx.work.Data
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(androidx.work.Data):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.HashMap
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>(java.util.Map):void
    }
    public <init>(java.util.Map):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>(java.util.Map):void
    }
    public static convertPrimitiveBooleanArray(boolean[]):java.lang.Boolean[] {
        // registers=4, insnsUnits=19, instructions=12, tries=0
        // type-ref: java.lang.Boolean[]
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public static convertPrimitiveByteArray(byte[]):java.lang.Byte[] {
        // registers=4, insnsUnits=19, instructions=12, tries=0
        // type-ref: java.lang.Byte[]
        // invoke: java.lang.Byte.valueOf(byte):java.lang.Byte
    }
    public static convertPrimitiveDoubleArray(double[]):java.lang.Double[] {
        // registers=5, insnsUnits=19, instructions=12, tries=0
        // type-ref: java.lang.Double[]
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    public static convertPrimitiveFloatArray(float[]):java.lang.Float[] {
        // registers=4, insnsUnits=19, instructions=12, tries=0
        // type-ref: java.lang.Float[]
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    public static convertPrimitiveIntArray(int[]):java.lang.Integer[] {
        // registers=4, insnsUnits=19, instructions=12, tries=0
        // type-ref: java.lang.Integer[]
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public static convertPrimitiveLongArray(long[]):java.lang.Long[] {
        // registers=5, insnsUnits=19, instructions=12, tries=0
        // type-ref: java.lang.Long[]
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public static convertToPrimitiveArray(java.lang.Byte[]):byte[] {
        // registers=4, insnsUnits=19, instructions=12, tries=0
        // type-ref: byte[]
        // invoke: java.lang.Byte.byteValue():byte
    }
    public static convertToPrimitiveArray(java.lang.Double[]):double[] {
        // registers=5, insnsUnits=19, instructions=12, tries=0
        // type-ref: double[]
        // invoke: java.lang.Double.doubleValue():double
    }
    public static convertToPrimitiveArray(java.lang.Float[]):float[] {
        // registers=4, insnsUnits=19, instructions=12, tries=0
        // type-ref: float[]
        // invoke: java.lang.Float.floatValue():float
    }
    public static convertToPrimitiveArray(java.lang.Integer[]):int[] {
        // registers=4, insnsUnits=19, instructions=12, tries=0
        // type-ref: int[]
        // invoke: java.lang.Integer.intValue():int
    }
    public static convertToPrimitiveArray(java.lang.Long[]):long[] {
        // registers=5, insnsUnits=19, instructions=12, tries=0
        // type-ref: long[]
        // invoke: java.lang.Long.longValue():long
    }
    public static convertToPrimitiveArray(java.lang.Boolean[]):boolean[] {
        // registers=4, insnsUnits=19, instructions=12, tries=0
        // type-ref: boolean[]
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static fromByteArray(byte[]):androidx.work.Data {
        // registers=8, insnsUnits=138, instructions=77, tries=9
        // const-string: "Error in Data#fromByteArray: "
        // const-string: "Data cannot occupy more than 10240 bytes when serialized"
        // type-ref: java.util.HashMap
        // type-ref: java.io.ByteArrayInputStream
        // type-ref: java.io.ObjectInputStream
        // type-ref: androidx.work.Data
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.work.Data->TAG:java.lang.String
        // field-ref: androidx.work.Data->TAG:java.lang.String
        // field-ref: androidx.work.Data->TAG:java.lang.String
        // field-ref: androidx.work.Data->TAG:java.lang.String
        // field-ref: androidx.work.Data->TAG:java.lang.String
        // field-ref: androidx.work.Data->TAG:java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.io.ByteArrayInputStream.<init>(byte[]):void
        // invoke: java.io.ObjectInputStream.<init>(java.io.InputStream):void
        // invoke: java.io.ObjectInputStream.readInt():int
        // invoke: java.io.ObjectInputStream.readUTF():java.lang.String
        // invoke: java.io.ObjectInputStream.readObject():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.io.ObjectInputStream.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.ByteArrayInputStream.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.ObjectInputStream.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.ByteArrayInputStream.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.work.Data.<init>(java.util.Map):void
        // invoke: java.io.ObjectInputStream.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.ByteArrayInputStream.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static toByteArrayInternal(androidx.work.Data):byte[] {
        // registers=6, insnsUnits=166, instructions=88, tries=9
        // const-string: "Error in Data#toByteArray: "
        // const-string: "Data cannot occupy more than 10240 bytes when serialized"
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: java.io.ObjectOutputStream
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // field-ref: androidx.work.Data->TAG:java.lang.String
        // field-ref: androidx.work.Data->TAG:java.lang.String
        // field-ref: androidx.work.Data->TAG:java.lang.String
        // field-ref: androidx.work.Data->TAG:java.lang.String
        // field-ref: androidx.work.Data->TAG:java.lang.String
        // field-ref: androidx.work.Data->TAG:java.lang.String
        // field-ref: androidx.work.Data->TAG:java.lang.String
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.io.ObjectOutputStream.<init>(java.io.OutputStream):void
        // invoke: androidx.work.Data.size():int
        // invoke: java.io.ObjectOutputStream.writeInt(int):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.io.ObjectOutputStream.writeUTF(java.lang.String):void
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.io.ObjectOutputStream.writeObject(java.lang.Object):void
        // invoke: java.io.ObjectOutputStream.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.ByteArrayOutputStream.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.ByteArrayOutputStream.size():int
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: java.io.ObjectOutputStream.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.ByteArrayOutputStream.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.ObjectOutputStream.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.ByteArrayOutputStream.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public equals(java.lang.Object):boolean {
        // registers=8, insnsUnits=104, instructions=59, tries=0
        // type-ref: androidx.work.Data
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.equals(java.lang.Object):boolean
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Arrays.deepEquals(java.lang.Object[], java.lang.Object[]):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public getBoolean(java.lang.String, boolean):boolean {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public getBooleanArray(java.lang.String):boolean[] {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // type-ref: java.lang.Boolean[]
        // type-ref: java.lang.Boolean[]
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.work.Data.convertToPrimitiveArray(java.lang.Boolean[]):boolean[]
    }
    public getByte(java.lang.String, byte):byte {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Byte
        // type-ref: java.lang.Byte
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Byte.byteValue():byte
    }
    public getByteArray(java.lang.String):byte[] {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // type-ref: java.lang.Byte[]
        // type-ref: java.lang.Byte[]
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.work.Data.convertToPrimitiveArray(java.lang.Byte[]):byte[]
    }
    public getDouble(java.lang.String, double):double {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Double
        // type-ref: java.lang.Double
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Double.doubleValue():double
    }
    public getDoubleArray(java.lang.String):double[] {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // type-ref: java.lang.Double[]
        // type-ref: java.lang.Double[]
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.work.Data.convertToPrimitiveArray(java.lang.Double[]):double[]
    }
    public getFloat(java.lang.String, float):float {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Float
        // type-ref: java.lang.Float
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Float.floatValue():float
    }
    public getFloatArray(java.lang.String):float[] {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // type-ref: java.lang.Float[]
        // type-ref: java.lang.Float[]
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.work.Data.convertToPrimitiveArray(java.lang.Float[]):float[]
    }
    public getInt(java.lang.String, int):int {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    public getIntArray(java.lang.String):int[] {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // type-ref: java.lang.Integer[]
        // type-ref: java.lang.Integer[]
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.work.Data.convertToPrimitiveArray(java.lang.Integer[]):int[]
    }
    public getKeyValueMap():java.util.Map {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
    }
    public getLong(java.lang.String, long):long {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.longValue():long
    }
    public getLongArray(java.lang.String):long[] {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // type-ref: java.lang.Long[]
        // type-ref: java.lang.Long[]
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.work.Data.convertToPrimitiveArray(java.lang.Long[]):long[]
    }
    public getString(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public getStringArray(java.lang.String):java.lang.String[] {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public hasKeyWithValueOfType(java.lang.String, java.lang.Class):boolean {
        // registers=4, insnsUnits=22, instructions=13, tries=0
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
    }
    public hashCode():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: java.util.Map.hashCode():int
    }
    public size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: java.util.Map.size():int
    }
    public toByteArray():byte[] {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.work.Data.toByteArrayInternal(androidx.work.Data):byte[]
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=84, instructions=40, tries=0
        // const-string: "Data {"
        // const-string: " : "
        // const-string: ", "
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
