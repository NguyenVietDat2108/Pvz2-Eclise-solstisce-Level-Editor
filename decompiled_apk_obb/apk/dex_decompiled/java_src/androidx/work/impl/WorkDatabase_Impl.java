package androidx.work.impl;
// SourceFile: WorkDatabase_Impl.java from classes.dex
public final class WorkDatabase_Impl extends androidx.work.impl.WorkDatabase {
    private androidx.work.impl.model.DependencyDao _dependencyDao;
    private androidx.work.impl.model.PreferenceDao _preferenceDao;
    private androidx.work.impl.model.RawWorkInfoDao _rawWorkInfoDao;
    private androidx.work.impl.model.SystemIdInfoDao _systemIdInfoDao;
    private androidx.work.impl.model.WorkNameDao _workNameDao;
    private androidx.work.impl.model.WorkProgressDao _workProgressDao;
    private androidx.work.impl.model.WorkSpecDao _workSpecDao;
    private androidx.work.impl.model.WorkTagDao _workTagDao;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.work.impl.WorkDatabase.<init>():void
    }
    static access$000(androidx.work.impl.WorkDatabase_Impl):java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkDatabase_Impl->mCallbacks:java.util.List
    }
    static access$100(androidx.work.impl.WorkDatabase_Impl):java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkDatabase_Impl->mCallbacks:java.util.List
    }
    static access$1000(androidx.work.impl.WorkDatabase_Impl):java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkDatabase_Impl->mCallbacks:java.util.List
    }
    static access$200(androidx.work.impl.WorkDatabase_Impl):java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkDatabase_Impl->mCallbacks:java.util.List
    }
    static access$300(androidx.work.impl.WorkDatabase_Impl):java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkDatabase_Impl->mCallbacks:java.util.List
    }
    static access$400(androidx.work.impl.WorkDatabase_Impl):java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkDatabase_Impl->mCallbacks:java.util.List
    }
    static access$500(androidx.work.impl.WorkDatabase_Impl):java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkDatabase_Impl->mCallbacks:java.util.List
    }
    static access$602(androidx.work.impl.WorkDatabase_Impl, androidx.sqlite.db.SupportSQLiteDatabase):androidx.sqlite.db.SupportSQLiteDatabase {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkDatabase_Impl->mDatabase:androidx.sqlite.db.SupportSQLiteDatabase
    }
    static access$700(androidx.work.impl.WorkDatabase_Impl, androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.work.impl.WorkDatabase_Impl.internalInitInvalidationTracker(androidx.sqlite.db.SupportSQLiteDatabase):void
    }
    static access$800(androidx.work.impl.WorkDatabase_Impl):java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkDatabase_Impl->mCallbacks:java.util.List
    }
    static access$900(androidx.work.impl.WorkDatabase_Impl):java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkDatabase_Impl->mCallbacks:java.util.List
    }
    public clearAllTables():void {
        // registers=7, insnsUnits=132, instructions=59, tries=1
        // const-string: "VACUUM"
        // const-string: "PRAGMA foreign_keys = TRUE"
        // const-string: "PRAGMA wal_checkpoint(FULL)"
        // const-string: "PRAGMA foreign_keys = FALSE"
        // const-string: "PRAGMA defer_foreign_keys = TRUE"
        // const-string: "DELETE FROM `Dependency`"
        // const-string: "DELETE FROM `WorkSpec`"
        // const-string: "DELETE FROM `WorkTag`"
        // const-string: "DELETE FROM `SystemIdInfo`"
        // const-string: "DELETE FROM `WorkName`"
        // const-string: "DELETE FROM `WorkProgress`"
        // const-string: "DELETE FROM `Preference`"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.work.impl.WorkDatabase.assertNotMainThread():void
        // invoke: androidx.work.impl.WorkDatabase.getOpenHelper():androidx.sqlite.db.SupportSQLiteOpenHelper
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper.getWritableDatabase():androidx.sqlite.db.SupportSQLiteDatabase
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.work.impl.WorkDatabase.beginTransaction():void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.query(java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.inTransaction():boolean
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.query(java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.inTransaction():boolean
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
    }
    protected createInvalidationTracker():androidx.room.InvalidationTracker {
        // registers=11, insnsUnits=35, instructions=17, tries=0
        // const-string: "Dependency"
        // const-string: "WorkSpec"
        // const-string: "WorkTag"
        // const-string: "SystemIdInfo"
        // const-string: "WorkName"
        // const-string: "WorkProgress"
        // const-string: "Preference"
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: androidx.room.InvalidationTracker
        // type-ref: java.lang.String[]
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: androidx.room.InvalidationTracker.<init>(androidx.room.RoomDatabase, java.util.Map, java.util.Map, java.lang.String[]):void
    }
    protected createOpenHelper(androidx.room.DatabaseConfiguration):androidx.sqlite.db.SupportSQLiteOpenHelper {
        // registers=6, insnsUnits=43, instructions=21, tries=0
        // const-string: "c103703e120ae8cc73c9248622f3cd1e"
        // const-string: "49f946663a8deb7054212b8adda248c6"
        // type-ref: androidx.room.RoomOpenHelper
        // type-ref: androidx.work.impl.WorkDatabase_Impl$1
        // field-ref: androidx.room.DatabaseConfiguration->context:android.content.Context
        // field-ref: androidx.room.DatabaseConfiguration->name:java.lang.String
        // field-ref: androidx.room.DatabaseConfiguration->sqliteOpenHelperFactory:androidx.sqlite.db.SupportSQLiteOpenHelper$Factory
        // invoke: androidx.work.impl.WorkDatabase_Impl$1.<init>(androidx.work.impl.WorkDatabase_Impl, int):void
        // invoke: androidx.room.RoomOpenHelper.<init>(androidx.room.DatabaseConfiguration, androidx.room.RoomOpenHelper$Delegate, java.lang.String, java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration.builder(android.content.Context):androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder.name(java.lang.String):androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder.callback(androidx.sqlite.db.SupportSQLiteOpenHelper$Callback):androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder.build():androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Factory.create(androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration):androidx.sqlite.db.SupportSQLiteOpenHelper
    }
    public dependencyDao():androidx.work.impl.model.DependencyDao {
        // registers=2, insnsUnits=26, instructions=16, tries=1
        // type-ref: androidx.work.impl.model.DependencyDao_Impl
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_dependencyDao:androidx.work.impl.model.DependencyDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_dependencyDao:androidx.work.impl.model.DependencyDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_dependencyDao:androidx.work.impl.model.DependencyDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_dependencyDao:androidx.work.impl.model.DependencyDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_dependencyDao:androidx.work.impl.model.DependencyDao
        // invoke: androidx.work.impl.model.DependencyDao_Impl.<init>(androidx.room.RoomDatabase):void
    }
    public preferenceDao():androidx.work.impl.model.PreferenceDao {
        // registers=2, insnsUnits=26, instructions=16, tries=1
        // type-ref: androidx.work.impl.model.PreferenceDao_Impl
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_preferenceDao:androidx.work.impl.model.PreferenceDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_preferenceDao:androidx.work.impl.model.PreferenceDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_preferenceDao:androidx.work.impl.model.PreferenceDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_preferenceDao:androidx.work.impl.model.PreferenceDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_preferenceDao:androidx.work.impl.model.PreferenceDao
        // invoke: androidx.work.impl.model.PreferenceDao_Impl.<init>(androidx.room.RoomDatabase):void
    }
    public rawWorkInfoDao():androidx.work.impl.model.RawWorkInfoDao {
        // registers=2, insnsUnits=26, instructions=16, tries=1
        // type-ref: androidx.work.impl.model.RawWorkInfoDao_Impl
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_rawWorkInfoDao:androidx.work.impl.model.RawWorkInfoDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_rawWorkInfoDao:androidx.work.impl.model.RawWorkInfoDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_rawWorkInfoDao:androidx.work.impl.model.RawWorkInfoDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_rawWorkInfoDao:androidx.work.impl.model.RawWorkInfoDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_rawWorkInfoDao:androidx.work.impl.model.RawWorkInfoDao
        // invoke: androidx.work.impl.model.RawWorkInfoDao_Impl.<init>(androidx.room.RoomDatabase):void
    }
    public systemIdInfoDao():androidx.work.impl.model.SystemIdInfoDao {
        // registers=2, insnsUnits=26, instructions=16, tries=1
        // type-ref: androidx.work.impl.model.SystemIdInfoDao_Impl
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_systemIdInfoDao:androidx.work.impl.model.SystemIdInfoDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_systemIdInfoDao:androidx.work.impl.model.SystemIdInfoDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_systemIdInfoDao:androidx.work.impl.model.SystemIdInfoDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_systemIdInfoDao:androidx.work.impl.model.SystemIdInfoDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_systemIdInfoDao:androidx.work.impl.model.SystemIdInfoDao
        // invoke: androidx.work.impl.model.SystemIdInfoDao_Impl.<init>(androidx.room.RoomDatabase):void
    }
    public workNameDao():androidx.work.impl.model.WorkNameDao {
        // registers=2, insnsUnits=26, instructions=16, tries=1
        // type-ref: androidx.work.impl.model.WorkNameDao_Impl
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_workNameDao:androidx.work.impl.model.WorkNameDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_workNameDao:androidx.work.impl.model.WorkNameDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_workNameDao:androidx.work.impl.model.WorkNameDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_workNameDao:androidx.work.impl.model.WorkNameDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_workNameDao:androidx.work.impl.model.WorkNameDao
        // invoke: androidx.work.impl.model.WorkNameDao_Impl.<init>(androidx.room.RoomDatabase):void
    }
    public workProgressDao():androidx.work.impl.model.WorkProgressDao {
        // registers=2, insnsUnits=26, instructions=16, tries=1
        // type-ref: androidx.work.impl.model.WorkProgressDao_Impl
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_workProgressDao:androidx.work.impl.model.WorkProgressDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_workProgressDao:androidx.work.impl.model.WorkProgressDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_workProgressDao:androidx.work.impl.model.WorkProgressDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_workProgressDao:androidx.work.impl.model.WorkProgressDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_workProgressDao:androidx.work.impl.model.WorkProgressDao
        // invoke: androidx.work.impl.model.WorkProgressDao_Impl.<init>(androidx.room.RoomDatabase):void
    }
    public workSpecDao():androidx.work.impl.model.WorkSpecDao {
        // registers=2, insnsUnits=26, instructions=16, tries=1
        // type-ref: androidx.work.impl.model.WorkSpecDao_Impl
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_workSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_workSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_workSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_workSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_workSpecDao:androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl.<init>(androidx.room.RoomDatabase):void
    }
    public workTagDao():androidx.work.impl.model.WorkTagDao {
        // registers=2, insnsUnits=26, instructions=16, tries=1
        // type-ref: androidx.work.impl.model.WorkTagDao_Impl
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_workTagDao:androidx.work.impl.model.WorkTagDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_workTagDao:androidx.work.impl.model.WorkTagDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_workTagDao:androidx.work.impl.model.WorkTagDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_workTagDao:androidx.work.impl.model.WorkTagDao
        // field-ref: androidx.work.impl.WorkDatabase_Impl->_workTagDao:androidx.work.impl.model.WorkTagDao
        // invoke: androidx.work.impl.model.WorkTagDao_Impl.<init>(androidx.room.RoomDatabase):void
    }
}
