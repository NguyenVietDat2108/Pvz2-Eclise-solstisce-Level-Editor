package androidx.room;
// SourceFile: SQLiteCopyOpenHelperFactory.java from classes.dex
class SQLiteCopyOpenHelperFactory implements androidx.sqlite.db.SupportSQLiteOpenHelper$Factory {
    private final java.lang.String mCopyFromAssetPath;
    private final java.io.File mCopyFromFile;
    private final androidx.sqlite.db.SupportSQLiteOpenHelper$Factory mDelegate;

    <init>(java.lang.String, java.io.File, androidx.sqlite.db.SupportSQLiteOpenHelper$Factory):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.room.SQLiteCopyOpenHelperFactory->mCopyFromAssetPath:java.lang.String
        // field-ref: androidx.room.SQLiteCopyOpenHelperFactory->mCopyFromFile:java.io.File
        // field-ref: androidx.room.SQLiteCopyOpenHelperFactory->mDelegate:androidx.sqlite.db.SupportSQLiteOpenHelper$Factory
        // invoke: java.lang.Object.<init>():void
    }
    public create(androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration):androidx.sqlite.db.SupportSQLiteOpenHelper {
        // registers=9, insnsUnits=23, instructions=12, tries=0
        // type-ref: androidx.room.SQLiteCopyOpenHelper
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration->context:android.content.Context
        // field-ref: androidx.room.SQLiteCopyOpenHelperFactory->mCopyFromAssetPath:java.lang.String
        // field-ref: androidx.room.SQLiteCopyOpenHelperFactory->mCopyFromFile:java.io.File
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration->callback:androidx.sqlite.db.SupportSQLiteOpenHelper$Callback
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Callback->version:int
        // field-ref: androidx.room.SQLiteCopyOpenHelperFactory->mDelegate:androidx.sqlite.db.SupportSQLiteOpenHelper$Factory
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Factory.create(androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration):androidx.sqlite.db.SupportSQLiteOpenHelper
        // invoke: androidx.room.SQLiteCopyOpenHelper.<init>(android.content.Context, java.lang.String, java.io.File, int, androidx.sqlite.db.SupportSQLiteOpenHelper):void
    }
}
