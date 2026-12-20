package com.mobileapptracker;
// from classes2.dex
final class a extends android.database.sqlite.SQLiteOpenHelper {
    <init>(android.content.Context):void {
        // registers=5, insnsUnits=8, instructions=5, tries=0
        // const-string: "MAT"
        // invoke: android.database.sqlite.SQLiteOpenHelper.<init>(android.content.Context, java.lang.String, android.database.sqlite.SQLiteDatabase$CursorFactory, int):void
    }
    public final onCreate(android.database.sqlite.SQLiteDatabase):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "create table referrer_apps (_id integer primary key autoincrement, publisher_package_name text not null, tracking_id text, unique(publisher_package_name) on conflict replace);"
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
    public final onUpgrade(android.database.sqlite.SQLiteDatabase, int, int):void {
        // registers=6, insnsUnits=41, instructions=17, tries=0
        // const-string: "Upgrading database from version "
        // const-string: " to "
        // const-string: ", which will destroy all old data"
        // const-string: "Content provider database"
        // const-string: "DROP TABLE IF EXISTS siteids"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: com.mobileapptracker.a.onCreate(android.database.sqlite.SQLiteDatabase):void
    }
}
