package com.vungle.warren.persistence;
// SourceFile: DatabaseHelper.java from classes2.dex
public class DatabaseHelper extends android.database.sqlite.SQLiteOpenHelper {
    public static final java.lang.String DB_NAME;
    public static final java.lang.String TAG;
    private final com.vungle.warren.persistence.DatabaseHelper$DatabaseFactory databaseFactory;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(android.content.Context, int, com.vungle.warren.persistence.DatabaseHelper$DatabaseFactory):void {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // const-string: "vungle_db"
        // type-ref: com.vungle.warren.persistence.DatabaseHelper$NoBackupDatabaseWrapperContext
        // field-ref: com.vungle.warren.persistence.DatabaseHelper->databaseFactory:com.vungle.warren.persistence.DatabaseHelper$DatabaseFactory
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.vungle.warren.persistence.DatabaseHelper$NoBackupDatabaseWrapperContext.<init>(android.content.Context):void
        // invoke: android.database.sqlite.SQLiteOpenHelper.<init>(android.content.Context, java.lang.String, android.database.sqlite.SQLiteDatabase$CursorFactory, int):void
    }
    private loadWritableDB():android.database.sqlite.SQLiteDatabase {
        // registers=2, insnsUnits=10, instructions=8, tries=1
        // invoke: com.vungle.warren.persistence.DatabaseHelper.getWritableDatabase():android.database.sqlite.SQLiteDatabase
    }
    public delete(com.vungle.warren.persistence.Query):void {
        // registers=5, insnsUnits=25, instructions=13, tries=1
        // type-ref: com.vungle.warren.persistence.DatabaseHelper$DBException
        // field-ref: com.vungle.warren.persistence.Query->tableName:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->selection:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->args:java.lang.String[]
        // invoke: com.vungle.warren.persistence.DatabaseHelper.loadWritableDB():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.delete(java.lang.String, java.lang.String, java.lang.String[]):int
        // invoke: android.database.SQLException.getMessage():java.lang.String
        // invoke: com.vungle.warren.persistence.DatabaseHelper$DBException.<init>(java.lang.String):void
    }
    public dropDb():void {
        // registers=3, insnsUnits=25, instructions=14, tries=1
        // field-ref: com.vungle.warren.persistence.DatabaseHelper->databaseFactory:com.vungle.warren.persistence.DatabaseHelper$DatabaseFactory
        // invoke: com.vungle.warren.persistence.DatabaseHelper.loadWritableDB():android.database.sqlite.SQLiteDatabase
        // invoke: com.vungle.warren.persistence.DatabaseHelper$DatabaseFactory.deleteData(android.database.sqlite.SQLiteDatabase):void
        // invoke: com.vungle.warren.persistence.DatabaseHelper.close():void
        // invoke: com.vungle.warren.persistence.DatabaseHelper.loadWritableDB():android.database.sqlite.SQLiteDatabase
        // invoke: com.vungle.warren.persistence.DatabaseHelper.onCreate(android.database.sqlite.SQLiteDatabase):void
    }
    public execSQL(java.lang.String):void {
        // registers=3, insnsUnits=19, instructions=10, tries=1
        // type-ref: com.vungle.warren.persistence.DatabaseHelper$DBException
        // invoke: com.vungle.warren.persistence.DatabaseHelper.loadWritableDB():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.SQLException.getMessage():java.lang.String
        // invoke: com.vungle.warren.persistence.DatabaseHelper$DBException.<init>(java.lang.String):void
    }
    public init():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.persistence.DatabaseHelper.loadWritableDB():android.database.sqlite.SQLiteDatabase
    }
    public insertWithConflict(java.lang.String, android.content.ContentValues, int):long {
        // registers=6, insnsUnits=21, instructions=12, tries=1
        // type-ref: com.vungle.warren.persistence.DatabaseHelper$DBException
        // invoke: com.vungle.warren.persistence.DatabaseHelper.loadWritableDB():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.insertWithOnConflict(java.lang.String, java.lang.String, android.content.ContentValues, int):long
        // invoke: android.database.SQLException.getMessage():java.lang.String
        // invoke: com.vungle.warren.persistence.DatabaseHelper$DBException.<init>(java.lang.String):void
    }
    public onCreate(android.database.sqlite.SQLiteDatabase):void {
        // registers=3, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.vungle.warren.persistence.DatabaseHelper->databaseFactory:com.vungle.warren.persistence.DatabaseHelper$DatabaseFactory
        // invoke: com.vungle.warren.persistence.DatabaseHelper$DatabaseFactory.create(android.database.sqlite.SQLiteDatabase):void
    }
    public onDowngrade(android.database.sqlite.SQLiteDatabase, int, int):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.persistence.DatabaseHelper->databaseFactory:com.vungle.warren.persistence.DatabaseHelper$DatabaseFactory
        // invoke: com.vungle.warren.persistence.DatabaseHelper$DatabaseFactory.onDowngrade(android.database.sqlite.SQLiteDatabase, int, int):void
    }
    public onUpgrade(android.database.sqlite.SQLiteDatabase, int, int):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.persistence.DatabaseHelper->databaseFactory:com.vungle.warren.persistence.DatabaseHelper$DatabaseFactory
        // invoke: com.vungle.warren.persistence.DatabaseHelper$DatabaseFactory.onUpgrade(android.database.sqlite.SQLiteDatabase, int, int):void
    }
    public query(com.vungle.warren.persistence.Query):android.database.Cursor {
        // registers=11, insnsUnits=25, instructions=13, tries=0
        // field-ref: com.vungle.warren.persistence.Query->tableName:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->columns:java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Query->selection:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->args:java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Query->groupBy:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->having:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->orderBy:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->limit:java.lang.String
        // invoke: com.vungle.warren.persistence.DatabaseHelper.loadWritableDB():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
    }
    public queryRaw(java.lang.String, java.lang.String[]):android.database.Cursor {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: com.vungle.warren.persistence.DatabaseHelper.loadWritableDB():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
    }
    public update(com.vungle.warren.persistence.Query, android.content.ContentValues):long {
        // registers=6, insnsUnits=27, instructions=15, tries=1
        // type-ref: com.vungle.warren.persistence.DatabaseHelper$DBException
        // field-ref: com.vungle.warren.persistence.Query->tableName:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->selection:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->args:java.lang.String[]
        // invoke: com.vungle.warren.persistence.DatabaseHelper.loadWritableDB():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.update(java.lang.String, android.content.ContentValues, java.lang.String, java.lang.String[]):int
        // invoke: android.database.SQLException.getMessage():java.lang.String
        // invoke: com.vungle.warren.persistence.DatabaseHelper$DBException.<init>(java.lang.String):void
    }
}
