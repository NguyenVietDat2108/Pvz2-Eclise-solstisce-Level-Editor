package androidx.work.impl;
// SourceFile: WorkDatabase.java from classes.dex
public abstract class WorkDatabase extends androidx.room.RoomDatabase {
    private static final java.lang.String PRUNE_SQL_FORMAT_PREFIX;
    private static final java.lang.String PRUNE_SQL_FORMAT_SUFFIX;
    private static final long PRUNE_THRESHOLD_MILLIS;

    static <clinit>():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: java.util.concurrent.TimeUnit->DAYS:java.util.concurrent.TimeUnit
        // field-ref: androidx.work.impl.WorkDatabase->PRUNE_THRESHOLD_MILLIS:long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.room.RoomDatabase.<init>():void
    }
    public static create(android.content.Context, java.util.concurrent.Executor, boolean):androidx.work.impl.WorkDatabase {
        // registers=8, insnsUnits=184, instructions=93, tries=0
        // type-ref: androidx.work.impl.WorkDatabase
        // type-ref: androidx.work.impl.WorkDatabase$1
        // type-ref: androidx.room.migration.Migration[]
        // type-ref: androidx.room.migration.Migration[]
        // type-ref: androidx.work.impl.WorkDatabaseMigrations$RescheduleMigration
        // type-ref: androidx.room.migration.Migration[]
        // type-ref: androidx.room.migration.Migration[]
        // type-ref: androidx.room.migration.Migration[]
        // type-ref: androidx.work.impl.WorkDatabaseMigrations$RescheduleMigration
        // type-ref: androidx.room.migration.Migration[]
        // type-ref: androidx.room.migration.Migration[]
        // type-ref: androidx.room.migration.Migration[]
        // type-ref: androidx.room.migration.Migration[]
        // type-ref: androidx.work.impl.WorkDatabaseMigrations$WorkMigration9To10
        // type-ref: androidx.room.migration.Migration[]
        // type-ref: androidx.work.impl.WorkDatabaseMigrations$RescheduleMigration
        // type-ref: androidx.room.migration.Migration[]
        // type-ref: androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkDatabaseMigrations->MIGRATION_1_2:androidx.room.migration.Migration
        // field-ref: androidx.work.impl.WorkDatabaseMigrations->MIGRATION_3_4:androidx.room.migration.Migration
        // field-ref: androidx.work.impl.WorkDatabaseMigrations->MIGRATION_4_5:androidx.room.migration.Migration
        // field-ref: androidx.work.impl.WorkDatabaseMigrations->MIGRATION_6_7:androidx.room.migration.Migration
        // field-ref: androidx.work.impl.WorkDatabaseMigrations->MIGRATION_7_8:androidx.room.migration.Migration
        // field-ref: androidx.work.impl.WorkDatabaseMigrations->MIGRATION_8_9:androidx.room.migration.Migration
        // field-ref: androidx.work.impl.WorkDatabaseMigrations->MIGRATION_11_12:androidx.room.migration.Migration
        // invoke: androidx.room.Room.inMemoryDatabaseBuilder(android.content.Context, java.lang.Class):androidx.room.RoomDatabase$Builder
        // invoke: androidx.room.RoomDatabase$Builder.allowMainThreadQueries():androidx.room.RoomDatabase$Builder
        // invoke: androidx.work.impl.WorkDatabasePathHelper.getWorkDatabaseName():java.lang.String
        // invoke: androidx.room.Room.databaseBuilder(android.content.Context, java.lang.Class, java.lang.String):androidx.room.RoomDatabase$Builder
        // invoke: androidx.work.impl.WorkDatabase$1.<init>(android.content.Context):void
        // invoke: androidx.room.RoomDatabase$Builder.openHelperFactory(androidx.sqlite.db.SupportSQLiteOpenHelper$Factory):androidx.room.RoomDatabase$Builder
        // invoke: androidx.room.RoomDatabase$Builder.setQueryExecutor(java.util.concurrent.Executor):androidx.room.RoomDatabase$Builder
        // invoke: androidx.work.impl.WorkDatabase.generateCleanupCallback():androidx.room.RoomDatabase$Callback
        // invoke: androidx.room.RoomDatabase$Builder.addCallback(androidx.room.RoomDatabase$Callback):androidx.room.RoomDatabase$Builder
        // invoke: androidx.room.RoomDatabase$Builder.addMigrations(androidx.room.migration.Migration[]):androidx.room.RoomDatabase$Builder
        // invoke: androidx.work.impl.WorkDatabaseMigrations$RescheduleMigration.<init>(android.content.Context, int, int):void
        // invoke: androidx.room.RoomDatabase$Builder.addMigrations(androidx.room.migration.Migration[]):androidx.room.RoomDatabase$Builder
        // invoke: androidx.room.RoomDatabase$Builder.addMigrations(androidx.room.migration.Migration[]):androidx.room.RoomDatabase$Builder
        // invoke: androidx.room.RoomDatabase$Builder.addMigrations(androidx.room.migration.Migration[]):androidx.room.RoomDatabase$Builder
        // invoke: androidx.work.impl.WorkDatabaseMigrations$RescheduleMigration.<init>(android.content.Context, int, int):void
        // invoke: androidx.room.RoomDatabase$Builder.addMigrations(androidx.room.migration.Migration[]):androidx.room.RoomDatabase$Builder
        // invoke: androidx.room.RoomDatabase$Builder.addMigrations(androidx.room.migration.Migration[]):androidx.room.RoomDatabase$Builder
        // invoke: androidx.room.RoomDatabase$Builder.addMigrations(androidx.room.migration.Migration[]):androidx.room.RoomDatabase$Builder
        // invoke: androidx.room.RoomDatabase$Builder.addMigrations(androidx.room.migration.Migration[]):androidx.room.RoomDatabase$Builder
        // invoke: androidx.work.impl.WorkDatabaseMigrations$WorkMigration9To10.<init>(android.content.Context):void
        // invoke: androidx.room.RoomDatabase$Builder.addMigrations(androidx.room.migration.Migration[]):androidx.room.RoomDatabase$Builder
        // invoke: androidx.work.impl.WorkDatabaseMigrations$RescheduleMigration.<init>(android.content.Context, int, int):void
        // invoke: androidx.room.RoomDatabase$Builder.addMigrations(androidx.room.migration.Migration[]):androidx.room.RoomDatabase$Builder
        // invoke: androidx.room.RoomDatabase$Builder.addMigrations(androidx.room.migration.Migration[]):androidx.room.RoomDatabase$Builder
        // invoke: androidx.room.RoomDatabase$Builder.fallbackToDestructiveMigration():androidx.room.RoomDatabase$Builder
        // invoke: androidx.room.RoomDatabase$Builder.build():androidx.room.RoomDatabase
    }
    static generateCleanupCallback():androidx.room.RoomDatabase$Callback {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.impl.WorkDatabase$2
        // invoke: androidx.work.impl.WorkDatabase$2.<init>():void
    }
    static getPruneDate():long {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.work.impl.WorkDatabase->PRUNE_THRESHOLD_MILLIS:long
        // invoke: java.lang.System.currentTimeMillis():long
    }
    static getPruneSQL():java.lang.String {
        // registers=3, insnsUnits=27, instructions=12, tries=0
        // const-string: "DELETE FROM workspec WHERE state IN (2, 3, 5) AND (period_start_time + minimum_retention_duration) < "
        // const-string: " AND (SELECT COUNT(*)=0 FROM dependency WHERE     prerequisite_id=id AND     work_spec_id NOT IN         (SELECT id FROM workspec WHERE state IN (2, 3, 5)))"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.work.impl.WorkDatabase.getPruneDate():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public abstract dependencyDao():androidx.work.impl.model.DependencyDao {
    }
    public abstract preferenceDao():androidx.work.impl.model.PreferenceDao {
    }
    public abstract rawWorkInfoDao():androidx.work.impl.model.RawWorkInfoDao {
    }
    public abstract systemIdInfoDao():androidx.work.impl.model.SystemIdInfoDao {
    }
    public abstract workNameDao():androidx.work.impl.model.WorkNameDao {
    }
    public abstract workProgressDao():androidx.work.impl.model.WorkProgressDao {
    }
    public abstract workSpecDao():androidx.work.impl.model.WorkSpecDao {
    }
    public abstract workTagDao():androidx.work.impl.model.WorkTagDao {
    }
}
