package androidx.sqlite.db;
// SourceFile: SupportSQLiteOpenHelper.java from classes.dex
public class SupportSQLiteOpenHelper$Configuration$Builder {
    androidx.sqlite.db.SupportSQLiteOpenHelper$Callback mCallback;
    android.content.Context mContext;
    java.lang.String mName;
    boolean mUseNoBackUpDirectory;

    <init>(android.content.Context):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder->mContext:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public build():androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration {
        // registers=6, insnsUnits=59, instructions=30, tries=0
        // const-string: "Must set a non-null database name to a configuration that uses the no backup directory."
        // const-string: "Must set a non-null context to create the configuration."
        // const-string: "Must set a callback to create the configuration."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder->mCallback:androidx.sqlite.db.SupportSQLiteOpenHelper$Callback
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder->mContext:android.content.Context
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder->mUseNoBackUpDirectory:boolean
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder->mName:java.lang.String
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder->mContext:android.content.Context
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder->mName:java.lang.String
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder->mCallback:androidx.sqlite.db.SupportSQLiteOpenHelper$Callback
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder->mUseNoBackUpDirectory:boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration.<init>(android.content.Context, java.lang.String, androidx.sqlite.db.SupportSQLiteOpenHelper$Callback, boolean):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public callback(androidx.sqlite.db.SupportSQLiteOpenHelper$Callback):androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder->mCallback:androidx.sqlite.db.SupportSQLiteOpenHelper$Callback
    }
    public name(java.lang.String):androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder->mName:java.lang.String
    }
    public noBackupDirectory(boolean):androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder->mUseNoBackUpDirectory:boolean
    }
}
