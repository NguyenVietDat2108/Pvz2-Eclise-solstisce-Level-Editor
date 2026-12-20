package androidx.work.impl;
// SourceFile: WorkDatabasePathHelper.java from classes.dex
public class WorkDatabasePathHelper {
    private static final java.lang.String[] DATABASE_EXTRA_FILES;
    private static final java.lang.String TAG;
    private static final java.lang.String WORK_DATABASE_NAME;

    static <clinit>():void {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // const-string: "WrkDbPathHelper"
        // const-string: "-journal"
        // const-string: "-shm"
        // const-string: "-wal"
        // type-ref: java.lang.String[]
        // field-ref: androidx.work.impl.WorkDatabasePathHelper->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkDatabasePathHelper->DATABASE_EXTRA_FILES:java.lang.String[]
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getDatabasePath(android.content.Context):java.io.File {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // const-string: "androidx.work.workdb"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.work.impl.WorkDatabasePathHelper.getDefaultDatabasePath(android.content.Context):java.io.File
        // invoke: androidx.work.impl.WorkDatabasePathHelper.getNoBackupPath(android.content.Context, java.lang.String):java.io.File
    }
    public static getDefaultDatabasePath(android.content.Context):java.io.File {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "androidx.work.workdb"
        // invoke: android.content.Context.getDatabasePath(java.lang.String):java.io.File
    }
    private static getNoBackupPath(android.content.Context, java.lang.String):java.io.File {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.io.File
        // invoke: android.content.Context.getNoBackupFilesDir():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
    }
    public static getWorkDatabaseName():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // const-string: "androidx.work.workdb"
    }
    public static migrateDatabase(android.content.Context):void {
        // registers=10, insnsUnits=141, instructions=72, tries=0
        // const-string: "Migrating WorkDatabase to the no-backup directory"
        // const-string: "Over-writing contents of %s"
        // const-string: "Migrated %s to %s"
        // const-string: "Renaming %s to %s failed"
        // type-ref: java.lang.Throwable[]
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.impl.WorkDatabasePathHelper->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkDatabasePathHelper->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkDatabasePathHelper->TAG:java.lang.String
        // invoke: androidx.work.impl.WorkDatabasePathHelper.getDefaultDatabasePath(android.content.Context):java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkDatabasePathHelper.migrationPaths(android.content.Context):java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.exists():boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.warning(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.io.File.renameTo(java.io.File):boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
    public static migrationPaths(android.content.Context):java.util.Map {
        // registers=11, insnsUnits=85, instructions=39, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.impl.WorkDatabasePathHelper->DATABASE_EXTRA_FILES:java.lang.String[]
        // invoke: java.util.HashMap.<init>():void
        // invoke: androidx.work.impl.WorkDatabasePathHelper.getDefaultDatabasePath(android.content.Context):java.io.File
        // invoke: androidx.work.impl.WorkDatabasePathHelper.getDatabasePath(android.content.Context):java.io.File
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
