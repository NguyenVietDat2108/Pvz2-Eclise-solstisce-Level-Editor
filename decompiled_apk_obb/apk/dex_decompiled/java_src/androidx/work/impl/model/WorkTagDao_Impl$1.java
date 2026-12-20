package androidx.work.impl.model;
// SourceFile: WorkTagDao_Impl.java from classes.dex
class WorkTagDao_Impl$1 extends androidx.room.EntityInsertionAdapter {
    final androidx.work.impl.model.WorkTagDao_Impl this$0;

    <init>(androidx.work.impl.model.WorkTagDao_Impl, androidx.room.RoomDatabase):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.model.WorkTagDao_Impl$1->this$0:androidx.work.impl.model.WorkTagDao_Impl
        // invoke: androidx.room.EntityInsertionAdapter.<init>(androidx.room.RoomDatabase):void
    }
    public bind(androidx.sqlite.db.SupportSQLiteStatement, androidx.work.impl.model.WorkTag):void {
        // registers=5, insnsUnits=29, instructions=15, tries=0
        // field-ref: androidx.work.impl.model.WorkTag->tag:java.lang.String
        // field-ref: androidx.work.impl.model.WorkTag->tag:java.lang.String
        // field-ref: androidx.work.impl.model.WorkTag->workSpecId:java.lang.String
        // field-ref: androidx.work.impl.model.WorkTag->workSpecId:java.lang.String
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindString(int, java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindString(int, java.lang.String):void
    }
    public bind(androidx.sqlite.db.SupportSQLiteStatement, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.impl.model.WorkTag
        // invoke: androidx.work.impl.model.WorkTagDao_Impl$1.bind(androidx.sqlite.db.SupportSQLiteStatement, androidx.work.impl.model.WorkTag):void
    }
    public createQuery():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "INSERT OR IGNORE INTO `WorkTag` (`tag`,`work_spec_id`) VALUES (?,?)"
    }
}
