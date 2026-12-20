package androidx.room;
// SourceFile: EntityInsertionAdapter.java from classes.dex
public abstract class EntityInsertionAdapter extends androidx.room.SharedSQLiteStatement {
    public <init>(androidx.room.RoomDatabase):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.room.SharedSQLiteStatement.<init>(androidx.room.RoomDatabase):void
    }
    protected abstract bind(androidx.sqlite.db.SupportSQLiteStatement, java.lang.Object):void {
    }
    public final insert(java.lang.Iterable):void {
        // registers=4, insnsUnits=36, instructions=19, tries=1
        // invoke: androidx.room.EntityInsertionAdapter.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.room.EntityInsertionAdapter.bind(androidx.sqlite.db.SupportSQLiteStatement, java.lang.Object):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeInsert():long
        // invoke: androidx.room.EntityInsertionAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.EntityInsertionAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
    public final insert(java.lang.Object):void {
        // registers=3, insnsUnits=19, instructions=9, tries=1
        // invoke: androidx.room.EntityInsertionAdapter.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: androidx.room.EntityInsertionAdapter.bind(androidx.sqlite.db.SupportSQLiteStatement, java.lang.Object):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeInsert():long
        // invoke: androidx.room.EntityInsertionAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.EntityInsertionAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
    public final insert(java.lang.Object[]):void {
        // registers=6, insnsUnits=30, instructions=17, tries=1
        // invoke: androidx.room.EntityInsertionAdapter.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: androidx.room.EntityInsertionAdapter.bind(androidx.sqlite.db.SupportSQLiteStatement, java.lang.Object):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeInsert():long
        // invoke: androidx.room.EntityInsertionAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.EntityInsertionAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
    public final insertAndReturnId(java.lang.Object):long {
        // registers=5, insnsUnits=20, instructions=10, tries=1
        // invoke: androidx.room.EntityInsertionAdapter.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: androidx.room.EntityInsertionAdapter.bind(androidx.sqlite.db.SupportSQLiteStatement, java.lang.Object):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeInsert():long
        // invoke: androidx.room.EntityInsertionAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.EntityInsertionAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
    public final insertAndReturnIdsArray(java.util.Collection):long[] {
        // registers=7, insnsUnits=48, instructions=26, tries=1
        // type-ref: long[]
        // invoke: androidx.room.EntityInsertionAdapter.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.room.EntityInsertionAdapter.bind(androidx.sqlite.db.SupportSQLiteStatement, java.lang.Object):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeInsert():long
        // invoke: androidx.room.EntityInsertionAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.EntityInsertionAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
    public final insertAndReturnIdsArray(java.lang.Object[]):long[] {
        // registers=9, insnsUnits=39, instructions=23, tries=1
        // type-ref: long[]
        // invoke: androidx.room.EntityInsertionAdapter.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: androidx.room.EntityInsertionAdapter.bind(androidx.sqlite.db.SupportSQLiteStatement, java.lang.Object):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeInsert():long
        // invoke: androidx.room.EntityInsertionAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.EntityInsertionAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
    public final insertAndReturnIdsArrayBox(java.util.Collection):java.lang.Long[] {
        // registers=7, insnsUnits=52, instructions=28, tries=1
        // type-ref: java.lang.Long[]
        // invoke: androidx.room.EntityInsertionAdapter.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.room.EntityInsertionAdapter.bind(androidx.sqlite.db.SupportSQLiteStatement, java.lang.Object):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeInsert():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: androidx.room.EntityInsertionAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.EntityInsertionAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
    public final insertAndReturnIdsArrayBox(java.lang.Object[]):java.lang.Long[] {
        // registers=9, insnsUnits=43, instructions=25, tries=1
        // type-ref: java.lang.Long[]
        // invoke: androidx.room.EntityInsertionAdapter.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: androidx.room.EntityInsertionAdapter.bind(androidx.sqlite.db.SupportSQLiteStatement, java.lang.Object):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeInsert():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: androidx.room.EntityInsertionAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.EntityInsertionAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
    public final insertAndReturnIdsList(java.util.Collection):java.util.List {
        // registers=7, insnsUnits=56, instructions=29, tries=1
        // type-ref: java.util.ArrayList
        // invoke: androidx.room.EntityInsertionAdapter.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: java.util.Collection.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.room.EntityInsertionAdapter.bind(androidx.sqlite.db.SupportSQLiteStatement, java.lang.Object):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeInsert():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.List.add(int, java.lang.Object):void
        // invoke: androidx.room.EntityInsertionAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.EntityInsertionAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
    public final insertAndReturnIdsList(java.lang.Object[]):java.util.List {
        // registers=9, insnsUnits=47, instructions=26, tries=1
        // type-ref: java.util.ArrayList
        // invoke: androidx.room.EntityInsertionAdapter.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: androidx.room.EntityInsertionAdapter.bind(androidx.sqlite.db.SupportSQLiteStatement, java.lang.Object):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeInsert():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.List.add(int, java.lang.Object):void
        // invoke: androidx.room.EntityInsertionAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.EntityInsertionAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
}
