package androidx.work;
// SourceFile: Data.java from classes.dex
public final class Data$Builder {
    private java.util.Map mValues;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public build():androidx.work.Data {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.work.Data
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // invoke: androidx.work.Data.<init>(java.util.Map):void
        // invoke: androidx.work.Data.toByteArrayInternal(androidx.work.Data):byte[]
    }
    public put(java.lang.String, java.lang.Object):androidx.work.Data$Builder {
        // registers=6, insnsUnits=195, instructions=99, tries=0
        // const-string: "Key %s has invalid type %s"
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Byte
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Long
        // type-ref: java.lang.Float
        // type-ref: java.lang.Double
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean[]
        // type-ref: java.lang.Byte[]
        // type-ref: java.lang.Integer[]
        // type-ref: java.lang.Long[]
        // type-ref: java.lang.Float[]
        // type-ref: java.lang.Double[]
        // type-ref: java.lang.String[]
        // type-ref: boolean[]
        // type-ref: boolean[]
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: long[]
        // type-ref: long[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: double[]
        // type-ref: double[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: androidx.work.Data.convertPrimitiveBooleanArray(boolean[]):java.lang.Boolean[]
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.work.Data.convertPrimitiveByteArray(byte[]):java.lang.Byte[]
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.work.Data.convertPrimitiveIntArray(int[]):java.lang.Integer[]
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.work.Data.convertPrimitiveLongArray(long[]):java.lang.Long[]
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.work.Data.convertPrimitiveFloatArray(float[]):java.lang.Float[]
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.work.Data.convertPrimitiveDoubleArray(double[]):java.lang.Double[]
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public putAll(androidx.work.Data):androidx.work.Data$Builder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.Data->mValues:java.util.Map
        // invoke: androidx.work.Data$Builder.putAll(java.util.Map):androidx.work.Data$Builder
    }
    public putAll(java.util.Map):androidx.work.Data$Builder {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.work.Data$Builder.put(java.lang.String, java.lang.Object):androidx.work.Data$Builder
    }
    public putBoolean(java.lang.String, boolean):androidx.work.Data$Builder {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public putBooleanArray(java.lang.String, boolean[]):androidx.work.Data$Builder {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // invoke: androidx.work.Data.convertPrimitiveBooleanArray(boolean[]):java.lang.Boolean[]
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public putByte(java.lang.String, byte):androidx.work.Data$Builder {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // invoke: java.lang.Byte.valueOf(byte):java.lang.Byte
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public putByteArray(java.lang.String, byte[]):androidx.work.Data$Builder {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // invoke: androidx.work.Data.convertPrimitiveByteArray(byte[]):java.lang.Byte[]
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public putDouble(java.lang.String, double):androidx.work.Data$Builder {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public putDoubleArray(java.lang.String, double[]):androidx.work.Data$Builder {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // invoke: androidx.work.Data.convertPrimitiveDoubleArray(double[]):java.lang.Double[]
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public putFloat(java.lang.String, float):androidx.work.Data$Builder {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public putFloatArray(java.lang.String, float[]):androidx.work.Data$Builder {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // invoke: androidx.work.Data.convertPrimitiveFloatArray(float[]):java.lang.Float[]
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public putInt(java.lang.String, int):androidx.work.Data$Builder {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public putIntArray(java.lang.String, int[]):androidx.work.Data$Builder {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // invoke: androidx.work.Data.convertPrimitiveIntArray(int[]):java.lang.Integer[]
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public putLong(java.lang.String, long):androidx.work.Data$Builder {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public putLongArray(java.lang.String, long[]):androidx.work.Data$Builder {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // invoke: androidx.work.Data.convertPrimitiveLongArray(long[]):java.lang.Long[]
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public putString(java.lang.String, java.lang.String):androidx.work.Data$Builder {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public putStringArray(java.lang.String, java.lang.String[]):androidx.work.Data$Builder {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.Data$Builder->mValues:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
