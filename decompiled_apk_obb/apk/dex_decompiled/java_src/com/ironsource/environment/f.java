package com.ironsource.environment;
// from classes2.dex
public final class f extends android.database.sqlite.SQLiteOpenHelper {
    public <init>(android.content.Context):void {
        // registers=5, insnsUnits=8, instructions=5, tries=0
        // const-string: "reports"
        // invoke: android.database.sqlite.SQLiteOpenHelper.<init>(android.content.Context, java.lang.String, android.database.sqlite.SQLiteDatabase$CursorFactory, int):void
    }
    public static a(int):android.database.Cursor {
        // registers=5, insnsUnits=55, instructions=28, tries=2
        // const-string: "SELECT * FROM REPORTSWHERE id= "
        // const-string: ";"
        // type-ref: com.ironsource.environment.f
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.environment.e->a:android.content.Context
        // invoke: com.ironsource.environment.e.a():com.ironsource.environment.e
        // invoke: com.ironsource.environment.f.<init>(android.content.Context):void
        // invoke: com.ironsource.environment.f.getReadableDatabase():android.database.sqlite.SQLiteDatabase
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: android.database.sqlite.SQLiteDatabase.close():void
        // invoke: android.database.sqlite.SQLiteDatabase.close():void
    }
    public static a():java.util.List {
        // registers=8, insnsUnits=88, instructions=47, tries=2
        // const-string: "SELECT * FROM REPORTS ;"
        // type-ref: com.ironsource.environment.f
        // type-ref: java.util.ArrayList
        // type-ref: com.ironsource.environment.c
        // field-ref: com.ironsource.environment.e->a:android.content.Context
        // invoke: com.ironsource.environment.e.a():com.ironsource.environment.e
        // invoke: com.ironsource.environment.f.<init>(android.content.Context):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.ironsource.environment.f.getReadableDatabase():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.ironsource.environment.c.<init>(int, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.sqlite.SQLiteDatabase.close():void
        // invoke: android.database.sqlite.SQLiteDatabase.close():void
    }
    public static a(com.ironsource.environment.c):void {
        // registers=7, insnsUnits=81, instructions=38, tries=2
        // const-string: "stack_trace"
        // const-string: "crash_date"
        // const-string: "crashType"
        // const-string: "REPORTS"
        // type-ref: com.ironsource.environment.f
        // type-ref: android.content.ContentValues
        // field-ref: com.ironsource.environment.e->a:android.content.Context
        // invoke: com.ironsource.environment.e.a():com.ironsource.environment.e
        // invoke: com.ironsource.environment.f.<init>(android.content.Context):void
        // invoke: com.ironsource.environment.f.getWritableDatabase():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.beginTransaction():void
        // invoke: android.content.ContentValues.<init>():void
        // invoke: com.ironsource.environment.c.a():java.lang.String
        // invoke: com.ironsource.environment.c.b():java.lang.String
        // invoke: com.ironsource.environment.c.c():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.insert(java.lang.String, java.lang.String, android.content.ContentValues):long
        // invoke: android.database.sqlite.SQLiteDatabase.setTransactionSuccessful():void
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
        // invoke: android.database.sqlite.SQLiteDatabase.close():void
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
        // invoke: android.database.sqlite.SQLiteDatabase.close():void
    }
    public static b():android.database.Cursor {
        // registers=3, insnsUnits=43, instructions=23, tries=2
        // const-string: "SELECT * FROM REPORTS;"
        // type-ref: com.ironsource.environment.f
        // type-ref: java.util.ArrayList
        // field-ref: com.ironsource.environment.e->a:android.content.Context
        // invoke: com.ironsource.environment.e.a():com.ironsource.environment.e
        // invoke: com.ironsource.environment.f.<init>(android.content.Context):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.ironsource.environment.f.getReadableDatabase():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: android.database.sqlite.SQLiteDatabase.close():void
        // invoke: android.database.sqlite.SQLiteDatabase.close():void
    }
    public static c():void {
        // registers=2, insnsUnits=36, instructions=19, tries=2
        // const-string: "DELETE FROM REPORTS WHERE id >= 0;"
        // type-ref: com.ironsource.environment.f
        // field-ref: com.ironsource.environment.e->a:android.content.Context
        // invoke: com.ironsource.environment.e.a():com.ironsource.environment.e
        // invoke: com.ironsource.environment.f.<init>(android.content.Context):void
        // invoke: com.ironsource.environment.f.getWritableDatabase():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.close():void
        // invoke: android.database.sqlite.SQLiteDatabase.close():void
    }
    public final onCreate(android.database.sqlite.SQLiteDatabase):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "CREATE TABLE IF NOT EXISTS REPORTS(id INTEGER PRIMARY KEY AUTOINCREMENT , stack_trace TEXT NOT NULL, crash_date TEXT NOT NULL,crashType TEXT NOT NULL );"
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
    public final onUpgrade(android.database.sqlite.SQLiteDatabase, int, int):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
}
