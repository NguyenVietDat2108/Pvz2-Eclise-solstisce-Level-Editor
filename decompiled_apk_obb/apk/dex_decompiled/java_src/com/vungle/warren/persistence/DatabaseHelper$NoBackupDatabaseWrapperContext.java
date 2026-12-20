package com.vungle.warren.persistence;
// SourceFile: DatabaseHelper.java from classes2.dex
class DatabaseHelper$NoBackupDatabaseWrapperContext extends android.content.ContextWrapper {
    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.ContextWrapper.<init>(android.content.Context):void
    }
    private getFlags(int):int {
        // registers=5, insnsUnits=22, instructions=14, tries=0
    }
    public getDatabasePath(java.lang.String):java.io.File {
        // registers=6, insnsUnits=70, instructions=32, tries=1
        // const-string: "-journal"
        // const-string: "DatabaseHelper"
        // const-string: "Failed to delete old db/-journal"
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.persistence.DatabaseHelper->TAG:java.lang.String
        // invoke: android.content.ContextWrapper.getDatabasePath(java.lang.String):java.io.File
        // invoke: com.vungle.warren.persistence.DatabaseHelper$NoBackupDatabaseWrapperContext.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getNoBackupFilesDir():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.vungle.warren.utility.FileUtility.delete(java.io.File):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.vungle.warren.utility.FileUtility.delete(java.io.File):void
        // invoke: com.vungle.warren.VungleLogger.error(boolean, java.lang.String, java.lang.String, java.lang.String):void
    }
    public openOrCreateDatabase(java.lang.String, int, android.database.sqlite.SQLiteDatabase$CursorFactory):android.database.sqlite.SQLiteDatabase {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // invoke: com.vungle.warren.persistence.DatabaseHelper$NoBackupDatabaseWrapperContext.getDatabasePath(java.lang.String):java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.vungle.warren.persistence.DatabaseHelper$NoBackupDatabaseWrapperContext.getFlags(int):int
        // invoke: android.database.sqlite.SQLiteDatabase.openDatabase(java.lang.String, android.database.sqlite.SQLiteDatabase$CursorFactory, int):android.database.sqlite.SQLiteDatabase
    }
    public openOrCreateDatabase(java.lang.String, int, android.database.sqlite.SQLiteDatabase$CursorFactory, android.database.DatabaseErrorHandler):android.database.sqlite.SQLiteDatabase {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // invoke: com.vungle.warren.persistence.DatabaseHelper$NoBackupDatabaseWrapperContext.getDatabasePath(java.lang.String):java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.vungle.warren.persistence.DatabaseHelper$NoBackupDatabaseWrapperContext.getFlags(int):int
        // invoke: android.database.sqlite.SQLiteDatabase.openDatabase(java.lang.String, android.database.sqlite.SQLiteDatabase$CursorFactory, int, android.database.DatabaseErrorHandler):android.database.sqlite.SQLiteDatabase
    }
}
