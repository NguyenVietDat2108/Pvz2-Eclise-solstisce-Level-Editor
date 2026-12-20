package androidx.room;
// SourceFile: RoomDatabase.java from classes.dex
public class RoomDatabase$Builder {
    private boolean mAllowDestructiveMigrationOnDowngrade;
    private boolean mAllowMainThreadQueries;
    private java.util.ArrayList mCallbacks;
    private final android.content.Context mContext;
    private java.lang.String mCopyFromAssetPath;
    private java.io.File mCopyFromFile;
    private final java.lang.Class mDatabaseClass;
    private androidx.sqlite.db.SupportSQLiteOpenHelper$Factory mFactory;
    private androidx.room.RoomDatabase$JournalMode mJournalMode;
    private final androidx.room.RoomDatabase$MigrationContainer mMigrationContainer;
    private java.util.Set mMigrationStartAndEndVersions;
    private java.util.Set mMigrationsNotRequiredFrom;
    private boolean mMultiInstanceInvalidation;
    private final java.lang.String mName;
    private java.util.concurrent.Executor mQueryExecutor;
    private boolean mRequireMigration;
    private java.util.concurrent.Executor mTransactionExecutor;

    <init>(android.content.Context, java.lang.Class, java.lang.String):void {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // type-ref: androidx.room.RoomDatabase$MigrationContainer
        // field-ref: androidx.room.RoomDatabase$Builder->mContext:android.content.Context
        // field-ref: androidx.room.RoomDatabase$Builder->mDatabaseClass:java.lang.Class
        // field-ref: androidx.room.RoomDatabase$Builder->mName:java.lang.String
        // field-ref: androidx.room.RoomDatabase$JournalMode->AUTOMATIC:androidx.room.RoomDatabase$JournalMode
        // field-ref: androidx.room.RoomDatabase$Builder->mJournalMode:androidx.room.RoomDatabase$JournalMode
        // field-ref: androidx.room.RoomDatabase$Builder->mRequireMigration:boolean
        // field-ref: androidx.room.RoomDatabase$Builder->mMigrationContainer:androidx.room.RoomDatabase$MigrationContainer
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.room.RoomDatabase$MigrationContainer.<init>():void
    }
    public addCallback(androidx.room.RoomDatabase$Callback):androidx.room.RoomDatabase$Builder {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.room.RoomDatabase$Builder->mCallbacks:java.util.ArrayList
        // field-ref: androidx.room.RoomDatabase$Builder->mCallbacks:java.util.ArrayList
        // field-ref: androidx.room.RoomDatabase$Builder->mCallbacks:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public addMigrations(androidx.room.migration.Migration[]):androidx.room.RoomDatabase$Builder {
        // registers=7, insnsUnits=48, instructions=24, tries=0
        // type-ref: java.util.HashSet
        // field-ref: androidx.room.RoomDatabase$Builder->mMigrationStartAndEndVersions:java.util.Set
        // field-ref: androidx.room.RoomDatabase$Builder->mMigrationStartAndEndVersions:java.util.Set
        // field-ref: androidx.room.RoomDatabase$Builder->mMigrationStartAndEndVersions:java.util.Set
        // field-ref: androidx.room.migration.Migration->startVersion:int
        // field-ref: androidx.room.RoomDatabase$Builder->mMigrationStartAndEndVersions:java.util.Set
        // field-ref: androidx.room.migration.Migration->endVersion:int
        // field-ref: androidx.room.RoomDatabase$Builder->mMigrationContainer:androidx.room.RoomDatabase$MigrationContainer
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: androidx.room.RoomDatabase$MigrationContainer.addMigrations(androidx.room.migration.Migration[]):void
    }
    public allowMainThreadQueries():androidx.room.RoomDatabase$Builder {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.room.RoomDatabase$Builder->mAllowMainThreadQueries:boolean
    }
    public build():androidx.room.RoomDatabase {
        // registers=22, insnsUnits=239, instructions=120, tries=0
        // const-string: "Inconsistency detected. A Migration was supplied to addMigration(Migration... migrations) that has a start or end version equal to a start version supplied to fallbackToDestructiveMigrationFrom(int... startVersions). Start version: "
        // const-string: "Both createFromAsset() and createFromFile() was called on this Builder but the database can only be created using one of the two configurations."
        // const-string: "_Impl"
        // const-string: "Cannot create from asset or file for an in-memory database."
        // const-string: "Must provide an abstract class that extends RoomDatabase"
        // const-string: "Cannot provide null context for the database."
        // type-ref: java.lang.Integer
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelperFactory
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: androidx.room.SQLiteCopyOpenHelperFactory
        // type-ref: androidx.room.DatabaseConfiguration
        // type-ref: androidx.room.RoomDatabase
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.room.RoomDatabase$Builder->mContext:android.content.Context
        // field-ref: androidx.room.RoomDatabase$Builder->mDatabaseClass:java.lang.Class
        // field-ref: androidx.room.RoomDatabase$Builder->mQueryExecutor:java.util.concurrent.Executor
        // field-ref: androidx.room.RoomDatabase$Builder->mTransactionExecutor:java.util.concurrent.Executor
        // field-ref: androidx.room.RoomDatabase$Builder->mTransactionExecutor:java.util.concurrent.Executor
        // field-ref: androidx.room.RoomDatabase$Builder->mQueryExecutor:java.util.concurrent.Executor
        // field-ref: androidx.room.RoomDatabase$Builder->mTransactionExecutor:java.util.concurrent.Executor
        // field-ref: androidx.room.RoomDatabase$Builder->mTransactionExecutor:java.util.concurrent.Executor
        // field-ref: androidx.room.RoomDatabase$Builder->mTransactionExecutor:java.util.concurrent.Executor
        // field-ref: androidx.room.RoomDatabase$Builder->mQueryExecutor:java.util.concurrent.Executor
        // field-ref: androidx.room.RoomDatabase$Builder->mMigrationStartAndEndVersions:java.util.Set
        // field-ref: androidx.room.RoomDatabase$Builder->mMigrationsNotRequiredFrom:java.util.Set
        // field-ref: androidx.room.RoomDatabase$Builder->mMigrationsNotRequiredFrom:java.util.Set
        // field-ref: androidx.room.RoomDatabase$Builder->mFactory:androidx.sqlite.db.SupportSQLiteOpenHelper$Factory
        // field-ref: androidx.room.RoomDatabase$Builder->mFactory:androidx.sqlite.db.SupportSQLiteOpenHelper$Factory
        // field-ref: androidx.room.RoomDatabase$Builder->mCopyFromAssetPath:java.lang.String
        // field-ref: androidx.room.RoomDatabase$Builder->mCopyFromFile:java.io.File
        // field-ref: androidx.room.RoomDatabase$Builder->mName:java.lang.String
        // field-ref: androidx.room.RoomDatabase$Builder->mCopyFromFile:java.io.File
        // field-ref: androidx.room.RoomDatabase$Builder->mCopyFromFile:java.io.File
        // field-ref: androidx.room.RoomDatabase$Builder->mFactory:androidx.sqlite.db.SupportSQLiteOpenHelper$Factory
        // field-ref: androidx.room.RoomDatabase$Builder->mFactory:androidx.sqlite.db.SupportSQLiteOpenHelper$Factory
        // field-ref: androidx.room.RoomDatabase$Builder->mContext:android.content.Context
        // field-ref: androidx.room.RoomDatabase$Builder->mName:java.lang.String
        // field-ref: androidx.room.RoomDatabase$Builder->mFactory:androidx.sqlite.db.SupportSQLiteOpenHelper$Factory
        // field-ref: androidx.room.RoomDatabase$Builder->mMigrationContainer:androidx.room.RoomDatabase$MigrationContainer
        // field-ref: androidx.room.RoomDatabase$Builder->mCallbacks:java.util.ArrayList
        // field-ref: androidx.room.RoomDatabase$Builder->mAllowMainThreadQueries:boolean
        // field-ref: androidx.room.RoomDatabase$Builder->mJournalMode:androidx.room.RoomDatabase$JournalMode
        // field-ref: androidx.room.RoomDatabase$Builder->mQueryExecutor:java.util.concurrent.Executor
        // field-ref: androidx.room.RoomDatabase$Builder->mTransactionExecutor:java.util.concurrent.Executor
        // field-ref: androidx.room.RoomDatabase$Builder->mMultiInstanceInvalidation:boolean
        // field-ref: androidx.room.RoomDatabase$Builder->mRequireMigration:boolean
        // field-ref: androidx.room.RoomDatabase$Builder->mAllowDestructiveMigrationOnDowngrade:boolean
        // field-ref: androidx.room.RoomDatabase$Builder->mMigrationsNotRequiredFrom:java.util.Set
        // field-ref: androidx.room.RoomDatabase$Builder->mCopyFromAssetPath:java.lang.String
        // field-ref: androidx.room.RoomDatabase$Builder->mCopyFromFile:java.io.File
        // field-ref: androidx.room.RoomDatabase$Builder->mDatabaseClass:java.lang.Class
        // invoke: androidx.arch.core.executor.ArchTaskExecutor.getIOThreadExecutor():java.util.concurrent.Executor
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelperFactory.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.room.SQLiteCopyOpenHelperFactory.<init>(java.lang.String, java.io.File, androidx.sqlite.db.SupportSQLiteOpenHelper$Factory):void
        // invoke: androidx.room.RoomDatabase$JournalMode.resolve(android.content.Context):androidx.room.RoomDatabase$JournalMode
        // invoke: androidx.room.DatabaseConfiguration.<init>(android.content.Context, java.lang.String, androidx.sqlite.db.SupportSQLiteOpenHelper$Factory, androidx.room.RoomDatabase$MigrationContainer, java.util.List, boolean, androidx.room.RoomDatabase$JournalMode, java.util.concurrent.Executor, java.util.concurrent.Executor, boolean, boolean, boolean, java.util.Set, java.lang.String, java.io.File):void
        // invoke: androidx.room.Room.getGeneratedImplementation(java.lang.Class, java.lang.String):java.lang.Object
        // invoke: androidx.room.RoomDatabase.init(androidx.room.DatabaseConfiguration):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public createFromAsset(java.lang.String):androidx.room.RoomDatabase$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.room.RoomDatabase$Builder->mCopyFromAssetPath:java.lang.String
    }
    public createFromFile(java.io.File):androidx.room.RoomDatabase$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.room.RoomDatabase$Builder->mCopyFromFile:java.io.File
    }
    public enableMultiInstanceInvalidation():androidx.room.RoomDatabase$Builder {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: androidx.room.RoomDatabase$Builder->mName:java.lang.String
        // field-ref: androidx.room.RoomDatabase$Builder->mMultiInstanceInvalidation:boolean
    }
    public fallbackToDestructiveMigration():androidx.room.RoomDatabase$Builder {
        // registers=2, insnsUnits=7, instructions=5, tries=0
        // field-ref: androidx.room.RoomDatabase$Builder->mRequireMigration:boolean
        // field-ref: androidx.room.RoomDatabase$Builder->mAllowDestructiveMigrationOnDowngrade:boolean
    }
    public fallbackToDestructiveMigrationFrom(int[]):androidx.room.RoomDatabase$Builder {
        // registers=6, insnsUnits=31, instructions=17, tries=0
        // type-ref: java.util.HashSet
        // field-ref: androidx.room.RoomDatabase$Builder->mMigrationsNotRequiredFrom:java.util.Set
        // field-ref: androidx.room.RoomDatabase$Builder->mMigrationsNotRequiredFrom:java.util.Set
        // field-ref: androidx.room.RoomDatabase$Builder->mMigrationsNotRequiredFrom:java.util.Set
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public fallbackToDestructiveMigrationOnDowngrade():androidx.room.RoomDatabase$Builder {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.room.RoomDatabase$Builder->mRequireMigration:boolean
        // field-ref: androidx.room.RoomDatabase$Builder->mAllowDestructiveMigrationOnDowngrade:boolean
    }
    public openHelperFactory(androidx.sqlite.db.SupportSQLiteOpenHelper$Factory):androidx.room.RoomDatabase$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.room.RoomDatabase$Builder->mFactory:androidx.sqlite.db.SupportSQLiteOpenHelper$Factory
    }
    public setJournalMode(androidx.room.RoomDatabase$JournalMode):androidx.room.RoomDatabase$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.room.RoomDatabase$Builder->mJournalMode:androidx.room.RoomDatabase$JournalMode
    }
    public setQueryExecutor(java.util.concurrent.Executor):androidx.room.RoomDatabase$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.room.RoomDatabase$Builder->mQueryExecutor:java.util.concurrent.Executor
    }
    public setTransactionExecutor(java.util.concurrent.Executor):androidx.room.RoomDatabase$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.room.RoomDatabase$Builder->mTransactionExecutor:java.util.concurrent.Executor
    }
}
