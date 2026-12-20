package androidx.sqlite.db;
// SourceFile: SimpleSQLiteQuery.java from classes.dex
public final class SimpleSQLiteQuery implements androidx.sqlite.db.SupportSQLiteQuery {
    private final java.lang.Object[] mBindArgs;
    private final java.lang.String mQuery;

    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.sqlite.db.SimpleSQLiteQuery.<init>(java.lang.String, java.lang.Object[]):void
    }
    public <init>(java.lang.String, java.lang.Object[]):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.SimpleSQLiteQuery->mQuery:java.lang.String
        // field-ref: androidx.sqlite.db.SimpleSQLiteQuery->mBindArgs:java.lang.Object[]
        // invoke: java.lang.Object.<init>():void
    }
    private static bind(androidx.sqlite.db.SupportSQLiteProgram, int, java.lang.Object):void {
        // registers=5, insnsUnits=176, instructions=86, tries=0
        // const-string: "Cannot bind "
        // const-string: " at index "
        // const-string: " Supported types: null, byte[], float, double, long, int, short, byte, string"
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: java.lang.Float
        // type-ref: java.lang.Float
        // type-ref: java.lang.Double
        // type-ref: java.lang.Double
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Short
        // type-ref: java.lang.Short
        // type-ref: java.lang.Byte
        // type-ref: java.lang.Byte
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.sqlite.db.SupportSQLiteProgram.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteProgram.bindBlob(int, byte[]):void
        // invoke: java.lang.Float.floatValue():float
        // invoke: androidx.sqlite.db.SupportSQLiteProgram.bindDouble(int, double):void
        // invoke: java.lang.Double.doubleValue():double
        // invoke: androidx.sqlite.db.SupportSQLiteProgram.bindDouble(int, double):void
        // invoke: java.lang.Long.longValue():long
        // invoke: androidx.sqlite.db.SupportSQLiteProgram.bindLong(int, long):void
        // invoke: java.lang.Integer.intValue():int
        // invoke: androidx.sqlite.db.SupportSQLiteProgram.bindLong(int, long):void
        // invoke: java.lang.Short.shortValue():short
        // invoke: androidx.sqlite.db.SupportSQLiteProgram.bindLong(int, long):void
        // invoke: java.lang.Byte.byteValue():byte
        // invoke: androidx.sqlite.db.SupportSQLiteProgram.bindLong(int, long):void
        // invoke: androidx.sqlite.db.SupportSQLiteProgram.bindString(int, java.lang.String):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: androidx.sqlite.db.SupportSQLiteProgram.bindLong(int, long):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static bind(androidx.sqlite.db.SupportSQLiteProgram, java.lang.Object[]):void {
        // registers=5, insnsUnits=16, instructions=10, tries=0
        // invoke: androidx.sqlite.db.SimpleSQLiteQuery.bind(androidx.sqlite.db.SupportSQLiteProgram, int, java.lang.Object):void
    }
    public bindTo(androidx.sqlite.db.SupportSQLiteProgram):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.SimpleSQLiteQuery->mBindArgs:java.lang.Object[]
        // invoke: androidx.sqlite.db.SimpleSQLiteQuery.bind(androidx.sqlite.db.SupportSQLiteProgram, java.lang.Object[]):void
    }
    public getArgCount():int {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: androidx.sqlite.db.SimpleSQLiteQuery->mBindArgs:java.lang.Object[]
    }
    public getSql():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.sqlite.db.SimpleSQLiteQuery->mQuery:java.lang.String
    }
}
