package androidx.work.impl.model;
// SourceFile: WorkProgressDao_Impl.java from classes.dex
class WorkProgressDao_Impl$1 extends androidx.room.EntityInsertionAdapter {
    final androidx.work.impl.model.WorkProgressDao_Impl this$0;

    <init>(androidx.work.impl.model.WorkProgressDao_Impl, androidx.room.RoomDatabase):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl$1->this$0:androidx.work.impl.model.WorkProgressDao_Impl
        // invoke: androidx.room.EntityInsertionAdapter.<init>(androidx.room.RoomDatabase):void
    }
    public bind(androidx.sqlite.db.SupportSQLiteStatement, androidx.work.impl.model.WorkProgress):void {
        // registers=5, insnsUnits=31, instructions=16, tries=0
        // field-ref: androidx.work.impl.model.WorkProgress->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.model.WorkProgress->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.model.WorkProgress->mProgress:androidx.work.Data
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindString(int, java.lang.String):void
        // invoke: androidx.work.Data.toByteArrayInternal(androidx.work.Data):byte[]
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindBlob(int, byte[]):void
    }
    public bind(androidx.sqlite.db.SupportSQLiteStatement, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.impl.model.WorkProgress
        // invoke: androidx.work.impl.model.WorkProgressDao_Impl$1.bind(androidx.sqlite.db.SupportSQLiteStatement, androidx.work.impl.model.WorkProgress):void
    }
    public createQuery():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "INSERT OR REPLACE INTO `WorkProgress` (`work_spec_id`,`progress`) VALUES (?,?)"
    }
}
