package androidx.work.impl.model;
// SourceFile: SystemIdInfoDao_Impl.java from classes.dex
class SystemIdInfoDao_Impl$1 extends androidx.room.EntityInsertionAdapter {
    final androidx.work.impl.model.SystemIdInfoDao_Impl this$0;

    <init>(androidx.work.impl.model.SystemIdInfoDao_Impl, androidx.room.RoomDatabase):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl$1->this$0:androidx.work.impl.model.SystemIdInfoDao_Impl
        // invoke: androidx.room.EntityInsertionAdapter.<init>(androidx.room.RoomDatabase):void
    }
    public bind(androidx.sqlite.db.SupportSQLiteStatement, androidx.work.impl.model.SystemIdInfo):void {
        // registers=6, insnsUnits=22, instructions=12, tries=0
        // field-ref: androidx.work.impl.model.SystemIdInfo->workSpecId:java.lang.String
        // field-ref: androidx.work.impl.model.SystemIdInfo->workSpecId:java.lang.String
        // field-ref: androidx.work.impl.model.SystemIdInfo->systemId:int
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindString(int, java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
    }
    public bind(androidx.sqlite.db.SupportSQLiteStatement, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.impl.model.SystemIdInfo
        // invoke: androidx.work.impl.model.SystemIdInfoDao_Impl$1.bind(androidx.sqlite.db.SupportSQLiteStatement, androidx.work.impl.model.SystemIdInfo):void
    }
    public createQuery():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "INSERT OR REPLACE INTO `SystemIdInfo` (`work_spec_id`,`system_id`) VALUES (?,?)"
    }
}
