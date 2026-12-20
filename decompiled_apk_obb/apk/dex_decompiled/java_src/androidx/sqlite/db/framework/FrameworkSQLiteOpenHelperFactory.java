package androidx.sqlite.db.framework;
// SourceFile: FrameworkSQLiteOpenHelperFactory.java from classes.dex
public final class FrameworkSQLiteOpenHelperFactory implements androidx.sqlite.db.SupportSQLiteOpenHelper$Factory {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public create(androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration):androidx.sqlite.db.SupportSQLiteOpenHelper {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration->context:android.content.Context
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration->name:java.lang.String
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration->callback:androidx.sqlite.db.SupportSQLiteOpenHelper$Callback
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration->useNoBackupDirectory:boolean
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper.<init>(android.content.Context, java.lang.String, androidx.sqlite.db.SupportSQLiteOpenHelper$Callback, boolean):void
    }
}
