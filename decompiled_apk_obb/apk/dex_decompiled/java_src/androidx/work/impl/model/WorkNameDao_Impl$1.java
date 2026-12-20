package androidx.work.impl.model;
// SourceFile: WorkNameDao_Impl.java from classes.dex
class WorkNameDao_Impl$1 extends androidx.room.EntityInsertionAdapter {
    final androidx.work.impl.model.WorkNameDao_Impl this$0;

    <init>(androidx.work.impl.model.WorkNameDao_Impl, androidx.room.RoomDatabase):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.model.WorkNameDao_Impl$1->this$0:androidx.work.impl.model.WorkNameDao_Impl
        // invoke: androidx.room.EntityInsertionAdapter.<init>(androidx.room.RoomDatabase):void
    }
    public bind(androidx.sqlite.db.SupportSQLiteStatement, androidx.work.impl.model.WorkName):void {
        // registers=5, insnsUnits=29, instructions=15, tries=0
        // field-ref: androidx.work.impl.model.WorkName->name:java.lang.String
        // field-ref: androidx.work.impl.model.WorkName->name:java.lang.String
        // field-ref: androidx.work.impl.model.WorkName->workSpecId:java.lang.String
        // field-ref: androidx.work.impl.model.WorkName->workSpecId:java.lang.String
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindString(int, java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindString(int, java.lang.String):void
    }
    public bind(androidx.sqlite.db.SupportSQLiteStatement, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.impl.model.WorkName
        // invoke: androidx.work.impl.model.WorkNameDao_Impl$1.bind(androidx.sqlite.db.SupportSQLiteStatement, androidx.work.impl.model.WorkName):void
    }
    public createQuery():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "INSERT OR IGNORE INTO `WorkName` (`name`,`work_spec_id`) VALUES (?,?)"
    }
}
