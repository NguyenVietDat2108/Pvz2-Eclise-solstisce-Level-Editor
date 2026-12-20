package androidx.room;
// SourceFile: SharedSQLiteStatement.java from classes.dex
public abstract class SharedSQLiteStatement {
    private final androidx.room.RoomDatabase mDatabase;
    private final java.util.concurrent.atomic.AtomicBoolean mLock;
    private androidx.sqlite.db.SupportSQLiteStatement mStmt;

    public <init>(androidx.room.RoomDatabase):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.room.SharedSQLiteStatement->mLock:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.room.SharedSQLiteStatement->mDatabase:androidx.room.RoomDatabase
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
    }
    private createNewStatement():androidx.sqlite.db.SupportSQLiteStatement {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.room.SharedSQLiteStatement->mDatabase:androidx.room.RoomDatabase
        // invoke: androidx.room.SharedSQLiteStatement.createQuery():java.lang.String
        // invoke: androidx.room.RoomDatabase.compileStatement(java.lang.String):androidx.sqlite.db.SupportSQLiteStatement
    }
    private getStmt(boolean):androidx.sqlite.db.SupportSQLiteStatement {
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // field-ref: androidx.room.SharedSQLiteStatement->mStmt:androidx.sqlite.db.SupportSQLiteStatement
        // field-ref: androidx.room.SharedSQLiteStatement->mStmt:androidx.sqlite.db.SupportSQLiteStatement
        // field-ref: androidx.room.SharedSQLiteStatement->mStmt:androidx.sqlite.db.SupportSQLiteStatement
        // invoke: androidx.room.SharedSQLiteStatement.createNewStatement():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: androidx.room.SharedSQLiteStatement.createNewStatement():androidx.sqlite.db.SupportSQLiteStatement
    }
    public acquire():androidx.sqlite.db.SupportSQLiteStatement {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: androidx.room.SharedSQLiteStatement->mLock:java.util.concurrent.atomic.AtomicBoolean
        // invoke: androidx.room.SharedSQLiteStatement.assertNotMainThread():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: androidx.room.SharedSQLiteStatement.getStmt(boolean):androidx.sqlite.db.SupportSQLiteStatement
    }
    protected assertNotMainThread():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.room.SharedSQLiteStatement->mDatabase:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomDatabase.assertNotMainThread():void
    }
    protected abstract createQuery():java.lang.String {
    }
    public release(androidx.sqlite.db.SupportSQLiteStatement):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.room.SharedSQLiteStatement->mStmt:androidx.sqlite.db.SupportSQLiteStatement
        // field-ref: androidx.room.SharedSQLiteStatement->mLock:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
}
