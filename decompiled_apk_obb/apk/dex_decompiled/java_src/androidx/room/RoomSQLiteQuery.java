package androidx.room;
// SourceFile: RoomSQLiteQuery.java from classes.dex
public class RoomSQLiteQuery implements androidx.sqlite.db.SupportSQLiteQuery, androidx.sqlite.db.SupportSQLiteProgram {
    private static final int BLOB;
    static final int DESIRED_POOL_SIZE;
    private static final int DOUBLE;
    private static final int LONG;
    private static final int NULL;
    static final int POOL_LIMIT;
    private static final int STRING;
    static final java.util.TreeMap sQueryPool;
    int mArgCount;
    private final int[] mBindingTypes;
    final byte[][] mBlobBindings;
    final int mCapacity;
    final double[] mDoubleBindings;
    final long[] mLongBindings;
    private java.lang.String mQuery;
    final java.lang.String[] mStringBindings;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.TreeMap
        // field-ref: androidx.room.RoomSQLiteQuery->sQueryPool:java.util.TreeMap
        // invoke: java.util.TreeMap.<init>():void
    }
    private <init>(int):void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // type-ref: int[]
        // type-ref: long[]
        // type-ref: double[]
        // type-ref: java.lang.String[]
        // type-ref: byte[][]
        // field-ref: androidx.room.RoomSQLiteQuery->mCapacity:int
        // field-ref: androidx.room.RoomSQLiteQuery->mBindingTypes:int[]
        // field-ref: androidx.room.RoomSQLiteQuery->mLongBindings:long[]
        // field-ref: androidx.room.RoomSQLiteQuery->mDoubleBindings:double[]
        // field-ref: androidx.room.RoomSQLiteQuery->mStringBindings:java.lang.String[]
        // field-ref: androidx.room.RoomSQLiteQuery->mBlobBindings:byte[][]
        // invoke: java.lang.Object.<init>():void
    }
    public static acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery {
        // registers=5, insnsUnits=44, instructions=24, tries=2
        // type-ref: androidx.room.RoomSQLiteQuery
        // type-ref: androidx.room.RoomSQLiteQuery
        // field-ref: androidx.room.RoomSQLiteQuery->sQueryPool:java.util.TreeMap
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.TreeMap.ceilingEntry(java.lang.Object):java.util.Map$Entry
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.TreeMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.room.RoomSQLiteQuery.init(java.lang.String, int):void
        // invoke: androidx.room.RoomSQLiteQuery.<init>(int):void
        // invoke: androidx.room.RoomSQLiteQuery.init(java.lang.String, int):void
    }
    public static copyFrom(androidx.sqlite.db.SupportSQLiteQuery):androidx.room.RoomSQLiteQuery {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // type-ref: androidx.room.RoomSQLiteQuery$1
        // invoke: androidx.sqlite.db.SupportSQLiteQuery.getSql():java.lang.String
        // invoke: androidx.sqlite.db.SupportSQLiteQuery.getArgCount():int
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery$1.<init>(androidx.room.RoomSQLiteQuery):void
        // invoke: androidx.sqlite.db.SupportSQLiteQuery.bindTo(androidx.sqlite.db.SupportSQLiteProgram):void
    }
    private static prunePoolLocked():void {
        // registers=3, insnsUnits=37, instructions=19, tries=0
        // field-ref: androidx.room.RoomSQLiteQuery->sQueryPool:java.util.TreeMap
        // invoke: java.util.TreeMap.size():int
        // invoke: java.util.TreeMap.size():int
        // invoke: java.util.TreeMap.descendingKeySet():java.util.NavigableSet
        // invoke: java.util.NavigableSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.remove():void
    }
    public bindBlob(int, byte[]):void {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.room.RoomSQLiteQuery->mBindingTypes:int[]
        // field-ref: androidx.room.RoomSQLiteQuery->mBlobBindings:byte[][]
    }
    public bindDouble(int, double):void {
        // registers=6, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.room.RoomSQLiteQuery->mBindingTypes:int[]
        // field-ref: androidx.room.RoomSQLiteQuery->mDoubleBindings:double[]
    }
    public bindLong(int, long):void {
        // registers=6, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.room.RoomSQLiteQuery->mBindingTypes:int[]
        // field-ref: androidx.room.RoomSQLiteQuery->mLongBindings:long[]
    }
    public bindNull(int):void {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.room.RoomSQLiteQuery->mBindingTypes:int[]
    }
    public bindString(int, java.lang.String):void {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.room.RoomSQLiteQuery->mBindingTypes:int[]
        // field-ref: androidx.room.RoomSQLiteQuery->mStringBindings:java.lang.String[]
    }
    public bindTo(androidx.sqlite.db.SupportSQLiteProgram):void {
        // registers=7, insnsUnits=64, instructions=36, tries=0
        // field-ref: androidx.room.RoomSQLiteQuery->mArgCount:int
        // field-ref: androidx.room.RoomSQLiteQuery->mBindingTypes:int[]
        // field-ref: androidx.room.RoomSQLiteQuery->mBlobBindings:byte[][]
        // field-ref: androidx.room.RoomSQLiteQuery->mStringBindings:java.lang.String[]
        // field-ref: androidx.room.RoomSQLiteQuery->mDoubleBindings:double[]
        // field-ref: androidx.room.RoomSQLiteQuery->mLongBindings:long[]
        // invoke: androidx.sqlite.db.SupportSQLiteProgram.bindBlob(int, byte[]):void
        // invoke: androidx.sqlite.db.SupportSQLiteProgram.bindString(int, java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteProgram.bindDouble(int, double):void
        // invoke: androidx.sqlite.db.SupportSQLiteProgram.bindLong(int, long):void
        // invoke: androidx.sqlite.db.SupportSQLiteProgram.bindNull(int):void
    }
    public clearBindings():void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.room.RoomSQLiteQuery->mBindingTypes:int[]
        // field-ref: androidx.room.RoomSQLiteQuery->mStringBindings:java.lang.String[]
        // field-ref: androidx.room.RoomSQLiteQuery->mBlobBindings:byte[][]
        // field-ref: androidx.room.RoomSQLiteQuery->mQuery:java.lang.String
        // invoke: java.util.Arrays.fill(int[], int):void
        // invoke: java.util.Arrays.fill(java.lang.Object[], java.lang.Object):void
        // invoke: java.util.Arrays.fill(java.lang.Object[], java.lang.Object):void
    }
    public close():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public copyArgumentsFrom(androidx.room.RoomSQLiteQuery):void {
        // registers=6, insnsUnits=43, instructions=20, tries=0
        // field-ref: androidx.room.RoomSQLiteQuery->mBindingTypes:int[]
        // field-ref: androidx.room.RoomSQLiteQuery->mBindingTypes:int[]
        // field-ref: androidx.room.RoomSQLiteQuery->mLongBindings:long[]
        // field-ref: androidx.room.RoomSQLiteQuery->mLongBindings:long[]
        // field-ref: androidx.room.RoomSQLiteQuery->mStringBindings:java.lang.String[]
        // field-ref: androidx.room.RoomSQLiteQuery->mStringBindings:java.lang.String[]
        // field-ref: androidx.room.RoomSQLiteQuery->mBlobBindings:byte[][]
        // field-ref: androidx.room.RoomSQLiteQuery->mBlobBindings:byte[][]
        // field-ref: androidx.room.RoomSQLiteQuery->mDoubleBindings:double[]
        // field-ref: androidx.room.RoomSQLiteQuery->mDoubleBindings:double[]
        // invoke: androidx.room.RoomSQLiteQuery.getArgCount():int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public getArgCount():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.room.RoomSQLiteQuery->mArgCount:int
    }
    public getSql():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.room.RoomSQLiteQuery->mQuery:java.lang.String
    }
    init(java.lang.String, int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.room.RoomSQLiteQuery->mQuery:java.lang.String
        // field-ref: androidx.room.RoomSQLiteQuery->mArgCount:int
    }
    public release():void {
        // registers=3, insnsUnits=20, instructions=12, tries=1
        // field-ref: androidx.room.RoomSQLiteQuery->sQueryPool:java.util.TreeMap
        // field-ref: androidx.room.RoomSQLiteQuery->mCapacity:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.TreeMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.RoomSQLiteQuery.prunePoolLocked():void
    }
}
