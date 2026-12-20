package androidx.work.impl.model;
// SourceFile: SystemIdInfoDao_Impl.java from classes.dex
class SystemIdInfoDao_Impl$2 extends androidx.room.SharedSQLiteStatement {
    final androidx.work.impl.model.SystemIdInfoDao_Impl this$0;

    <init>(androidx.work.impl.model.SystemIdInfoDao_Impl, androidx.room.RoomDatabase):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl$2->this$0:androidx.work.impl.model.SystemIdInfoDao_Impl
        // invoke: androidx.room.SharedSQLiteStatement.<init>(androidx.room.RoomDatabase):void
    }
    public createQuery():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "DELETE FROM SystemIdInfo where work_spec_id=?"
    }
}
