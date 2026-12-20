package com.ironsource.b;
// from classes2.dex
public final class a extends android.database.sqlite.SQLiteOpenHelper {
    private static com.ironsource.b.a a;
    private final int b;
    private final int c;
    private final java.lang.String d;
    private final java.lang.String e;

    private <init>(android.content.Context, java.lang.String, int):void {
        // registers=5, insnsUnits=20, instructions=11, tries=0
        // const-string: "DROP TABLE IF EXISTS events"
        // const-string: "CREATE TABLE events (_id INTEGER PRIMARY KEY,eventid INTEGER,timestamp INTEGER,type TEXT,data TEXT )"
        // field-ref: com.ironsource.b.a->b:int
        // field-ref: com.ironsource.b.a->c:int
        // field-ref: com.ironsource.b.a->d:java.lang.String
        // field-ref: com.ironsource.b.a->e:java.lang.String
        // invoke: android.database.sqlite.SQLiteOpenHelper.<init>(android.content.Context, java.lang.String, android.database.sqlite.SQLiteDatabase$CursorFactory, int):void
    }
    private a(boolean):android.database.sqlite.SQLiteDatabase {
        // registers=5, insnsUnits=36, instructions=26, tries=3
        // invoke: com.ironsource.b.a.getWritableDatabase():android.database.sqlite.SQLiteDatabase
        // invoke: com.ironsource.b.a.getReadableDatabase():android.database.sqlite.SQLiteDatabase
        // invoke: android.os.SystemClock.sleep(long):void
    }
    public static a(android.content.Context, java.lang.String, int):com.ironsource.b.a {
        // registers=5, insnsUnits=22, instructions=14, tries=1
        // type-ref: com.ironsource.b.a
        // type-ref: com.ironsource.b.a
        // field-ref: com.ironsource.b.a->a:com.ironsource.b.a
        // field-ref: com.ironsource.b.a->a:com.ironsource.b.a
        // field-ref: com.ironsource.b.a->a:com.ironsource.b.a
        // invoke: com.ironsource.b.a.<init>(android.content.Context, java.lang.String, int):void
    }
    public final a(java.lang.String):java.util.ArrayList {
        // registers=14, insnsUnits=181, instructions=96, tries=7
        // const-string: "type = ?"
        // const-string: "timestamp ASC"
        // const-string: "events"
        // const-string: "eventid"
        // const-string: "timestamp"
        // const-string: "data"
        // const-string: "IronSource"
        // const-string: "Exception while loading events: "
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String[]
        // type-ref: com.ironsource.mediationsdk.adunit.a.a
        // type-ref: org.json.JSONObject
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.ironsource.b.a.a(boolean):android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.getCount():int
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.isAfterLast():boolean
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.a.a.<init>(int, long, org.json.JSONObject):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.isClosed():boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.sqlite.SQLiteDatabase.isOpen():boolean
        // invoke: android.database.sqlite.SQLiteDatabase.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.database.Cursor.isClosed():boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.sqlite.SQLiteDatabase.isOpen():boolean
        // invoke: android.database.Cursor.isClosed():boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.sqlite.SQLiteDatabase.isOpen():boolean
        // invoke: android.database.sqlite.SQLiteDatabase.close():void
    }
    public final a(java.util.List, java.lang.String):void {
        // registers=10, insnsUnits=150, instructions=82, tries=7
        // const-string: "eventid"
        // const-string: "timestamp"
        // const-string: "type"
        // const-string: "data"
        // const-string: "events"
        // const-string: "IronSource"
        // const-string: "Exception while saving events: "
        // type-ref: com.ironsource.mediationsdk.adunit.a.a
        // type-ref: android.content.ContentValues
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.ironsource.b.a.a(boolean):android.database.sqlite.SQLiteDatabase
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.content.ContentValues.<init>(int):void
        // invoke: com.ironsource.mediationsdk.adunit.a.a.a():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: com.ironsource.mediationsdk.adunit.a.a.b():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.a.a.c():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.insert(java.lang.String, java.lang.String, android.content.ContentValues):long
        // invoke: android.database.sqlite.SQLiteDatabase.isOpen():boolean
        // invoke: android.database.sqlite.SQLiteDatabase.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.database.sqlite.SQLiteDatabase.isOpen():boolean
        // invoke: android.database.sqlite.SQLiteDatabase.close():void
        // invoke: android.database.sqlite.SQLiteDatabase.isOpen():boolean
        // invoke: android.database.sqlite.SQLiteDatabase.close():void
    }
    public final b(java.lang.String):void {
        // registers=7, insnsUnits=71, instructions=41, tries=6
        // const-string: "type = ?"
        // const-string: "events"
        // const-string: "IronSource"
        // const-string: "Exception while clearing events: "
        // type-ref: java.lang.String[]
        // invoke: com.ironsource.b.a.a(boolean):android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.delete(java.lang.String, java.lang.String, java.lang.String[]):int
        // invoke: android.database.sqlite.SQLiteDatabase.isOpen():boolean
        // invoke: android.database.sqlite.SQLiteDatabase.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.database.sqlite.SQLiteDatabase.isOpen():boolean
        // invoke: android.database.sqlite.SQLiteDatabase.close():void
        // invoke: android.database.sqlite.SQLiteDatabase.isOpen():boolean
        // invoke: android.database.sqlite.SQLiteDatabase.close():void
    }
    public final onCreate(android.database.sqlite.SQLiteDatabase):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "CREATE TABLE events (_id INTEGER PRIMARY KEY,eventid INTEGER,timestamp INTEGER,type TEXT,data TEXT )"
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
    public final onUpgrade(android.database.sqlite.SQLiteDatabase, int, int):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // const-string: "DROP TABLE IF EXISTS events"
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: com.ironsource.b.a.onCreate(android.database.sqlite.SQLiteDatabase):void
    }
}
