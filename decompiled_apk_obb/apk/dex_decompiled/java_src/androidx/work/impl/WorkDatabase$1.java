package androidx.work.impl;
// SourceFile: WorkDatabase.java from classes.dex
class WorkDatabase$1 implements androidx.sqlite.db.SupportSQLiteOpenHelper$Factory {
    final android.content.Context val$context;

    <init>(android.content.Context):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.WorkDatabase$1->val$context:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public create(androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration):androidx.sqlite.db.SupportSQLiteOpenHelper {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // type-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelperFactory
        // field-ref: androidx.work.impl.WorkDatabase$1->val$context:android.content.Context
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration->name:java.lang.String
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration->callback:androidx.sqlite.db.SupportSQLiteOpenHelper$Callback
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration.builder(android.content.Context):androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder.name(java.lang.String):androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder.callback(androidx.sqlite.db.SupportSQLiteOpenHelper$Callback):androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder.noBackupDirectory(boolean):androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelperFactory.<init>():void
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration$Builder.build():androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelperFactory.create(androidx.sqlite.db.SupportSQLiteOpenHelper$Configuration):androidx.sqlite.db.SupportSQLiteOpenHelper
    }
}
