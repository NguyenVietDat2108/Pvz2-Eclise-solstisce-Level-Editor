package androidx.room;
// SourceFile: DatabaseConfiguration.java from classes.dex
public class DatabaseConfiguration {
    public final boolean allowDestructiveMigrationOnDowngrade;
    public final boolean allowMainThreadQueries;
    public final java.util.List callbacks;
    public final android.content.Context context;
    public final java.lang.String copyFromAssetPath;
    public final java.io.File copyFromFile;
    public final androidx.room.RoomDatabase$JournalMode journalMode;
    private final java.util.Set mMigrationNotRequiredFrom;
    public final androidx.room.RoomDatabase$MigrationContainer migrationContainer;
    public final boolean multiInstanceInvalidation;
    public final java.lang.String name;
    public final java.util.concurrent.Executor queryExecutor;
    public final boolean requireMigration;
    public final androidx.sqlite.db.SupportSQLiteOpenHelper$Factory sqliteOpenHelperFactory;
    public final java.util.concurrent.Executor transactionExecutor;

    public <init>(android.content.Context, java.lang.String, androidx.sqlite.db.SupportSQLiteOpenHelper$Factory, androidx.room.RoomDatabase$MigrationContainer, java.util.List, boolean, androidx.room.RoomDatabase$JournalMode, java.util.concurrent.Executor, java.util.concurrent.Executor, boolean, boolean, boolean, java.util.Set):void {
        // registers=30, insnsUnits=34, instructions=18, tries=0
        // invoke: androidx.room.DatabaseConfiguration.<init>(android.content.Context, java.lang.String, androidx.sqlite.db.SupportSQLiteOpenHelper$Factory, androidx.room.RoomDatabase$MigrationContainer, java.util.List, boolean, androidx.room.RoomDatabase$JournalMode, java.util.concurrent.Executor, java.util.concurrent.Executor, boolean, boolean, boolean, java.util.Set, java.lang.String, java.io.File):void
    }
    public <init>(android.content.Context, java.lang.String, androidx.sqlite.db.SupportSQLiteOpenHelper$Factory, androidx.room.RoomDatabase$MigrationContainer, java.util.List, boolean, androidx.room.RoomDatabase$JournalMode, java.util.concurrent.Executor, java.util.concurrent.Executor, boolean, boolean, boolean, java.util.Set, java.lang.String, java.io.File):void {
        // registers=16, insnsUnits=34, instructions=17, tries=0
        // field-ref: androidx.room.DatabaseConfiguration->sqliteOpenHelperFactory:androidx.sqlite.db.SupportSQLiteOpenHelper$Factory
        // field-ref: androidx.room.DatabaseConfiguration->context:android.content.Context
        // field-ref: androidx.room.DatabaseConfiguration->name:java.lang.String
        // field-ref: androidx.room.DatabaseConfiguration->migrationContainer:androidx.room.RoomDatabase$MigrationContainer
        // field-ref: androidx.room.DatabaseConfiguration->callbacks:java.util.List
        // field-ref: androidx.room.DatabaseConfiguration->allowMainThreadQueries:boolean
        // field-ref: androidx.room.DatabaseConfiguration->journalMode:androidx.room.RoomDatabase$JournalMode
        // field-ref: androidx.room.DatabaseConfiguration->queryExecutor:java.util.concurrent.Executor
        // field-ref: androidx.room.DatabaseConfiguration->transactionExecutor:java.util.concurrent.Executor
        // field-ref: androidx.room.DatabaseConfiguration->multiInstanceInvalidation:boolean
        // field-ref: androidx.room.DatabaseConfiguration->requireMigration:boolean
        // field-ref: androidx.room.DatabaseConfiguration->allowDestructiveMigrationOnDowngrade:boolean
        // field-ref: androidx.room.DatabaseConfiguration->mMigrationNotRequiredFrom:java.util.Set
        // field-ref: androidx.room.DatabaseConfiguration->copyFromAssetPath:java.lang.String
        // field-ref: androidx.room.DatabaseConfiguration->copyFromFile:java.io.File
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(android.content.Context, java.lang.String, androidx.sqlite.db.SupportSQLiteOpenHelper$Factory, androidx.room.RoomDatabase$MigrationContainer, java.util.List, boolean, androidx.room.RoomDatabase$JournalMode, java.util.concurrent.Executor, boolean, java.util.Set):void {
        // registers=27, insnsUnits=32, instructions=18, tries=0
        // invoke: androidx.room.DatabaseConfiguration.<init>(android.content.Context, java.lang.String, androidx.sqlite.db.SupportSQLiteOpenHelper$Factory, androidx.room.RoomDatabase$MigrationContainer, java.util.List, boolean, androidx.room.RoomDatabase$JournalMode, java.util.concurrent.Executor, java.util.concurrent.Executor, boolean, boolean, boolean, java.util.Set, java.lang.String, java.io.File):void
    }
    public isMigrationRequired(int, int):boolean {
        // registers=5, insnsUnits=35, instructions=22, tries=0
        // field-ref: androidx.room.DatabaseConfiguration->allowDestructiveMigrationOnDowngrade:boolean
        // field-ref: androidx.room.DatabaseConfiguration->requireMigration:boolean
        // field-ref: androidx.room.DatabaseConfiguration->mMigrationNotRequiredFrom:java.util.Set
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public isMigrationRequiredFrom(int):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // invoke: androidx.room.DatabaseConfiguration.isMigrationRequired(int, int):boolean
    }
}
