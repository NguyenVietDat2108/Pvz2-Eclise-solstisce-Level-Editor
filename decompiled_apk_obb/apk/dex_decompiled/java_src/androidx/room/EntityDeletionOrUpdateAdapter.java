package androidx.room;
// SourceFile: EntityDeletionOrUpdateAdapter.java from classes.dex
public abstract class EntityDeletionOrUpdateAdapter extends androidx.room.SharedSQLiteStatement {
    public <init>(androidx.room.RoomDatabase):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.room.SharedSQLiteStatement.<init>(androidx.room.RoomDatabase):void
    }
    protected abstract bind(androidx.sqlite.db.SupportSQLiteStatement, java.lang.Object):void {
    }
    protected abstract createQuery():java.lang.String {
    }
    public final handle(java.lang.Object):int {
        // registers=3, insnsUnits=20, instructions=10, tries=1
        // invoke: androidx.room.EntityDeletionOrUpdateAdapter.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: androidx.room.EntityDeletionOrUpdateAdapter.bind(androidx.sqlite.db.SupportSQLiteStatement, java.lang.Object):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeUpdateDelete():int
        // invoke: androidx.room.EntityDeletionOrUpdateAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.EntityDeletionOrUpdateAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
    public final handleMultiple(java.lang.Iterable):int {
        // registers=5, insnsUnits=39, instructions=22, tries=1
        // invoke: androidx.room.EntityDeletionOrUpdateAdapter.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.room.EntityDeletionOrUpdateAdapter.bind(androidx.sqlite.db.SupportSQLiteStatement, java.lang.Object):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeUpdateDelete():int
        // invoke: androidx.room.EntityDeletionOrUpdateAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.EntityDeletionOrUpdateAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
    public final handleMultiple(java.lang.Object[]):int {
        // registers=7, insnsUnits=33, instructions=20, tries=1
        // invoke: androidx.room.EntityDeletionOrUpdateAdapter.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: androidx.room.EntityDeletionOrUpdateAdapter.bind(androidx.sqlite.db.SupportSQLiteStatement, java.lang.Object):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeUpdateDelete():int
        // invoke: androidx.room.EntityDeletionOrUpdateAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.EntityDeletionOrUpdateAdapter.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
}
