package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class m {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static a(int, long, java.lang.String, java.lang.String, android.database.sqlite.SQLiteDatabase):void {
        // registers=8, insnsUnits=156, instructions=70, tries=3
        // const-string: "rowid"
        // const-string: "select "
        // const-string: " from "
        // const-string: " order by "
        // const-string: " desc limit 1 offset "
        // const-string: "delete from "
        // const-string: " where "
        // const-string: " <= "
        // const-string: "Exception on deleting excessive rows:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->h:com.adcolony.sdk.z
        // invoke: android.database.sqlite.SQLiteDatabase.beginTransaction():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: android.database.Cursor.close():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.setTransactionSuccessful():void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: android.database.SQLException.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
    }
    static a(java.lang.String, android.content.ContentValues, android.database.sqlite.SQLiteDatabase):void {
        // registers=7, insnsUnits=104, instructions=48, tries=2
        // const-string: "Exception on insert to "
        // const-string: ", db version:"
        // const-string: ". Values: "
        // const-string: " caused: "
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.z->h:com.adcolony.sdk.z
        // invoke: android.database.sqlite.SQLiteDatabase.beginTransaction():void
        // invoke: android.database.sqlite.SQLiteDatabase.insertOrThrow(java.lang.String, java.lang.String, android.content.ContentValues):long
        // invoke: android.database.sqlite.SQLiteDatabase.setTransactionSuccessful():void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: android.database.sqlite.SQLiteDatabase.getVersion():int
        // invoke: com.adcolony.sdk.z$a.a(int):com.adcolony.sdk.z$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.content.ContentValues.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: android.database.SQLException.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
    }
}
