package androidx.work.impl.model;
// SourceFile: WorkSpecDao_Impl.java from classes.dex
class WorkSpecDao_Impl$8 extends androidx.room.SharedSQLiteStatement {
    final androidx.work.impl.model.WorkSpecDao_Impl this$0;

    <init>(androidx.work.impl.model.WorkSpecDao_Impl, androidx.room.RoomDatabase):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl$8->this$0:androidx.work.impl.model.WorkSpecDao_Impl
        // invoke: androidx.room.SharedSQLiteStatement.<init>(androidx.room.RoomDatabase):void
    }
    public createQuery():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "UPDATE workspec SET schedule_requested_at=-1 WHERE state NOT IN (2, 3, 5)"
    }
}
