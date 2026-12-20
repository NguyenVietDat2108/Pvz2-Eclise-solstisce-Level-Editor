package androidx.sqlite.db;
// SourceFile: SupportSQLiteOpenHelper.java from classes.dex
public class SupportSQLiteOpenHelper$Configuration {
    public final androidx.sqlite.db.SupportSQLiteOpenHelper$Callback callback;
    public final android.content.Context context;
    public final java.lang.String name;
    public final boolean useNoBackupDirectory;

    <init>(android.content.Context, java.lang.String, androidx.sqlite.db.SupportSQLiteOpenHelper$Callback):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration.<init>(android.content.Context, java.lang.String, androidx.sqlite.db.SupportSQLiteOpenHelper$Callback, boolean):void
    }
    <init>(android.content.Context, java.lang.String, androidx.sqlite.db.SupportSQLiteOpenHelper$Callback, boolean):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration->context:android.content.Context
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration->name:java.lang.String
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration->callback:androidx.sqlite.db.SupportSQLiteOpenHelper$Callback
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration->useNoBackupDirectory:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public static builder(android.content.Context):androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder.<init>(android.content.Context):void
    }
}
