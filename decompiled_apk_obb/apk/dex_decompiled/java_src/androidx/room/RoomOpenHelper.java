package androidx.room;
// SourceFile: RoomOpenHelper.java from classes.dex
public class RoomOpenHelper extends androidx.sqlite.db.SupportSQLiteOpenHelper$Callback {
    private androidx.room.DatabaseConfiguration mConfiguration;
    private final androidx.room.RoomOpenHelper$Delegate mDelegate;
    private final java.lang.String mIdentityHash;
    private final java.lang.String mLegacyHash;

    public <init>(androidx.room.DatabaseConfiguration, androidx.room.RoomOpenHelper$Delegate, java.lang.String):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // const-string: ""
        // invoke: androidx.room.RoomOpenHelper.<init>(androidx.room.DatabaseConfiguration, androidx.room.RoomOpenHelper$Delegate, java.lang.String, java.lang.String):void
    }
    public <init>(androidx.room.DatabaseConfiguration, androidx.room.RoomOpenHelper$Delegate, java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.room.RoomOpenHelper$Delegate->version:int
        // field-ref: androidx.room.RoomOpenHelper->mConfiguration:androidx.room.DatabaseConfiguration
        // field-ref: androidx.room.RoomOpenHelper->mDelegate:androidx.room.RoomOpenHelper$Delegate
        // field-ref: androidx.room.RoomOpenHelper->mIdentityHash:java.lang.String
        // field-ref: androidx.room.RoomOpenHelper->mLegacyHash:java.lang.String
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Callback.<init>(int):void
    }
    private checkIdentity(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=5, insnsUnits=106, instructions=52, tries=1
        // const-string: "SELECT identity_hash FROM room_master_table WHERE id = 42 LIMIT 1"
        // const-string: "Room cannot verify the data integrity. Looks like you've changed schema but forgot to update the version number. You can simply fix this by increasing the version number."
        // const-string: "Pre-packaged database has an invalid schema: "
        // type-ref: androidx.sqlite.db.SimpleSQLiteQuery
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.room.RoomOpenHelper->mIdentityHash:java.lang.String
        // field-ref: androidx.room.RoomOpenHelper->mLegacyHash:java.lang.String
        // field-ref: androidx.room.RoomOpenHelper->mDelegate:androidx.room.RoomOpenHelper$Delegate
        // field-ref: androidx.room.RoomOpenHelper$ValidationResult->isValid:boolean
        // field-ref: androidx.room.RoomOpenHelper->mDelegate:androidx.room.RoomOpenHelper$Delegate
        // field-ref: androidx.room.RoomOpenHelper$ValidationResult->expectedFoundMsg:java.lang.String
        // invoke: androidx.room.RoomOpenHelper.hasRoomMasterTable(androidx.sqlite.db.SupportSQLiteDatabase):boolean
        // invoke: androidx.sqlite.db.SimpleSQLiteQuery.<init>(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.query(androidx.sqlite.db.SupportSQLiteQuery):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.close():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomOpenHelper$Delegate.onValidateSchema(androidx.sqlite.db.SupportSQLiteDatabase):androidx.room.RoomOpenHelper$ValidationResult
        // invoke: androidx.room.RoomOpenHelper$Delegate.onPostMigrate(androidx.sqlite.db.SupportSQLiteDatabase):void
        // invoke: androidx.room.RoomOpenHelper.updateIdentity(androidx.sqlite.db.SupportSQLiteDatabase):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private createMasterTableIfNotExists(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)"
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
    }
    private static hasEmptySchema(androidx.sqlite.db.SupportSQLiteDatabase):boolean {
        // registers=3, insnsUnits=29, instructions=16, tries=1
        // const-string: "SELECT count(*) FROM sqlite_master WHERE name != 'android_metadata'"
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.query(java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    private static hasRoomMasterTable(androidx.sqlite.db.SupportSQLiteDatabase):boolean {
        // registers=3, insnsUnits=29, instructions=16, tries=1
        // const-string: "SELECT 1 FROM sqlite_master WHERE type = 'table' AND name='room_master_table'"
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.query(java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    private updateIdentity(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: androidx.room.RoomOpenHelper->mIdentityHash:java.lang.String
        // invoke: androidx.room.RoomOpenHelper.createMasterTableIfNotExists(androidx.sqlite.db.SupportSQLiteDatabase):void
        // invoke: androidx.room.RoomMasterTable.createInsertQuery(java.lang.String):java.lang.String
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
    }
    public onConfigure(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Callback.onConfigure(androidx.sqlite.db.SupportSQLiteDatabase):void
    }
    public onCreate(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=5, insnsUnits=56, instructions=26, tries=0
        // const-string: "Pre-packaged database has an invalid schema: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.room.RoomOpenHelper->mDelegate:androidx.room.RoomOpenHelper$Delegate
        // field-ref: androidx.room.RoomOpenHelper->mDelegate:androidx.room.RoomOpenHelper$Delegate
        // field-ref: androidx.room.RoomOpenHelper$ValidationResult->isValid:boolean
        // field-ref: androidx.room.RoomOpenHelper$ValidationResult->expectedFoundMsg:java.lang.String
        // field-ref: androidx.room.RoomOpenHelper->mDelegate:androidx.room.RoomOpenHelper$Delegate
        // invoke: androidx.room.RoomOpenHelper.hasEmptySchema(androidx.sqlite.db.SupportSQLiteDatabase):boolean
        // invoke: androidx.room.RoomOpenHelper$Delegate.createAllTables(androidx.sqlite.db.SupportSQLiteDatabase):void
        // invoke: androidx.room.RoomOpenHelper$Delegate.onValidateSchema(androidx.sqlite.db.SupportSQLiteDatabase):androidx.room.RoomOpenHelper$ValidationResult
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.room.RoomOpenHelper.updateIdentity(androidx.sqlite.db.SupportSQLiteDatabase):void
        // invoke: androidx.room.RoomOpenHelper$Delegate.onCreate(androidx.sqlite.db.SupportSQLiteDatabase):void
    }
    public onDowngrade(androidx.sqlite.db.SupportSQLiteDatabase, int, int):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.room.RoomOpenHelper.onUpgrade(androidx.sqlite.db.SupportSQLiteDatabase, int, int):void
    }
    public onOpen(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.room.RoomOpenHelper->mDelegate:androidx.room.RoomOpenHelper$Delegate
        // field-ref: androidx.room.RoomOpenHelper->mConfiguration:androidx.room.DatabaseConfiguration
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Callback.onOpen(androidx.sqlite.db.SupportSQLiteDatabase):void
        // invoke: androidx.room.RoomOpenHelper.checkIdentity(androidx.sqlite.db.SupportSQLiteDatabase):void
        // invoke: androidx.room.RoomOpenHelper$Delegate.onOpen(androidx.sqlite.db.SupportSQLiteDatabase):void
    }
    public onUpgrade(androidx.sqlite.db.SupportSQLiteDatabase, int, int):void {
        // registers=6, insnsUnits=143, instructions=67, tries=0
        // const-string: "Migration didn't properly handle: "
        // const-string: "A migration from "
        // const-string: " to "
        // const-string: " was required but not found. Please provide the necessary Migration path via RoomDatabase.Builder.addMigration(Migration ...) or allow for destructive migrations via one of the RoomDatabase.Builder.fallbackToDestructiveMigration* methods."
        // type-ref: androidx.room.migration.Migration
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.room.RoomOpenHelper->mConfiguration:androidx.room.DatabaseConfiguration
        // field-ref: androidx.room.DatabaseConfiguration->migrationContainer:androidx.room.RoomDatabase$MigrationContainer
        // field-ref: androidx.room.RoomOpenHelper->mDelegate:androidx.room.RoomOpenHelper$Delegate
        // field-ref: androidx.room.RoomOpenHelper->mDelegate:androidx.room.RoomOpenHelper$Delegate
        // field-ref: androidx.room.RoomOpenHelper$ValidationResult->isValid:boolean
        // field-ref: androidx.room.RoomOpenHelper->mDelegate:androidx.room.RoomOpenHelper$Delegate
        // field-ref: androidx.room.RoomOpenHelper$ValidationResult->expectedFoundMsg:java.lang.String
        // field-ref: androidx.room.RoomOpenHelper->mConfiguration:androidx.room.DatabaseConfiguration
        // field-ref: androidx.room.RoomOpenHelper->mDelegate:androidx.room.RoomOpenHelper$Delegate
        // field-ref: androidx.room.RoomOpenHelper->mDelegate:androidx.room.RoomOpenHelper$Delegate
        // invoke: androidx.room.RoomDatabase$MigrationContainer.findMigrationPath(int, int):java.util.List
        // invoke: androidx.room.RoomOpenHelper$Delegate.onPreMigrate(androidx.sqlite.db.SupportSQLiteDatabase):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.room.migration.Migration.migrate(androidx.sqlite.db.SupportSQLiteDatabase):void
        // invoke: androidx.room.RoomOpenHelper$Delegate.onValidateSchema(androidx.sqlite.db.SupportSQLiteDatabase):androidx.room.RoomOpenHelper$ValidationResult
        // invoke: androidx.room.RoomOpenHelper$Delegate.onPostMigrate(androidx.sqlite.db.SupportSQLiteDatabase):void
        // invoke: androidx.room.RoomOpenHelper.updateIdentity(androidx.sqlite.db.SupportSQLiteDatabase):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.room.DatabaseConfiguration.isMigrationRequired(int, int):boolean
        // invoke: androidx.room.RoomOpenHelper$Delegate.dropAllTables(androidx.sqlite.db.SupportSQLiteDatabase):void
        // invoke: androidx.room.RoomOpenHelper$Delegate.createAllTables(androidx.sqlite.db.SupportSQLiteDatabase):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
