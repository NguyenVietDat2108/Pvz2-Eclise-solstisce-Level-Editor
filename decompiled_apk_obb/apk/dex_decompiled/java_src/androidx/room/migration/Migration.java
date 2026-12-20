package androidx.room.migration;
// SourceFile: Migration.java from classes.dex
public abstract class Migration {
    public final int endVersion;
    public final int startVersion;

    public <init>(int, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.room.migration.Migration->startVersion:int
        // field-ref: androidx.room.migration.Migration->endVersion:int
        // invoke: java.lang.Object.<init>():void
    }
    public abstract migrate(androidx.sqlite.db.SupportSQLiteDatabase):void {
    }
}
