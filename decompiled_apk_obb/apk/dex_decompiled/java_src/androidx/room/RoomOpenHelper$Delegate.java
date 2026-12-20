package androidx.room;
// SourceFile: RoomOpenHelper.java from classes.dex
public abstract class RoomOpenHelper$Delegate {
    public final int version;

    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.room.RoomOpenHelper$Delegate->version:int
        // invoke: java.lang.Object.<init>():void
    }
    protected abstract createAllTables(androidx.sqlite.db.SupportSQLiteDatabase):void {
    }
    protected abstract dropAllTables(androidx.sqlite.db.SupportSQLiteDatabase):void {
    }
    protected abstract onCreate(androidx.sqlite.db.SupportSQLiteDatabase):void {
    }
    protected abstract onOpen(androidx.sqlite.db.SupportSQLiteDatabase):void {
    }
    protected onPostMigrate(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    protected onPreMigrate(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    protected onValidateSchema(androidx.sqlite.db.SupportSQLiteDatabase):androidx.room.RoomOpenHelper$ValidationResult {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: androidx.room.RoomOpenHelper$ValidationResult
        // invoke: androidx.room.RoomOpenHelper$Delegate.validateMigration(androidx.sqlite.db.SupportSQLiteDatabase):void
        // invoke: androidx.room.RoomOpenHelper$ValidationResult.<init>(boolean, java.lang.String):void
    }
    protected validateMigration(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "validateMigration is deprecated"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
