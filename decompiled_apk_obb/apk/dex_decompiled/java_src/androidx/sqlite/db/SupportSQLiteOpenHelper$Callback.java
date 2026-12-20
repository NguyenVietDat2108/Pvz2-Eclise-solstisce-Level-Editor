package androidx.sqlite.db;
// SourceFile: SupportSQLiteOpenHelper.java from classes.dex
public abstract class SupportSQLiteOpenHelper$Callback {
    private static final java.lang.String TAG;
    public final int version;

    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Callback->version:int
        // invoke: java.lang.Object.<init>():void
    }
    private deleteDatabaseFile(java.lang.String):void {
        // registers=5, insnsUnits=102, instructions=48, tries=3
        // const-string: ":memory:"
        // const-string: "deleting the database file: "
        // const-string: "SupportSQLite"
        // const-string: "Could not delete the database file "
        // const-string: "error while deleting corrupted database file"
        // const-string: "delete failed: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.deleteDatabase(java.io.File):boolean
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public onConfigure(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onCorruption(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=4, insnsUnits=121, instructions=61, tries=2
        // const-string: "Corruption reported by sqlite on database: "
        // const-string: "SupportSQLite"
        // type-ref: java.lang.StringBuilder
        // type-ref: android.util.Pair
        // type-ref: java.lang.String
        // type-ref: android.util.Pair
        // type-ref: java.lang.String
        // field-ref: android.util.Pair->second:java.lang.Object
        // field-ref: android.util.Pair->second:java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.isOpen():boolean
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.getPath():java.lang.String
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Callback.deleteDatabaseFile(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.getAttachedDbs():java.util.List
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.close():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Callback.deleteDatabaseFile(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.getPath():java.lang.String
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Callback.deleteDatabaseFile(java.lang.String):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Callback.deleteDatabaseFile(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.getPath():java.lang.String
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Callback.deleteDatabaseFile(java.lang.String):void
    }
    public abstract onCreate(androidx.sqlite.db.SupportSQLiteDatabase):void {
    }
    public onDowngrade(androidx.sqlite.db.SupportSQLiteDatabase, int, int):void {
        // registers=6, insnsUnits=31, instructions=13, tries=0
        // const-string: "Can't downgrade database from version "
        // const-string: " to "
        // type-ref: android.database.sqlite.SQLiteException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteException.<init>(java.lang.String):void
    }
    public onOpen(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public abstract onUpgrade(androidx.sqlite.db.SupportSQLiteDatabase, int, int):void {
    }
}
