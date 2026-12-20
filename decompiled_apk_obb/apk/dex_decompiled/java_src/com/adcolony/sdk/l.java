package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class l {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static a(com.adcolony.sdk.h0, android.database.sqlite.SQLiteDatabase, java.util.concurrent.Executor):com.adcolony.sdk.l$b {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // invoke: com.adcolony.sdk.l.a(com.adcolony.sdk.h0, android.database.sqlite.SQLiteDatabase, java.util.concurrent.Executor, long):com.adcolony.sdk.l$b
    }
    static a(com.adcolony.sdk.h0, android.database.sqlite.SQLiteDatabase, java.util.concurrent.Executor, long):com.adcolony.sdk.l$b {
        // registers=8, insnsUnits=79, instructions=38, tries=1
        // const-string: "ADCDbReader.calculateFeatureVectors failed with: "
        // type-ref: com.adcolony.sdk.l$b
        // type-ref: java.util.concurrent.CountDownLatch
        // type-ref: com.adcolony.sdk.l$a
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.h0.b():int
        // invoke: com.adcolony.sdk.l$b.<init>(int, com.adcolony.sdk.l$a):void
        // invoke: java.util.concurrent.CountDownLatch.<init>(int):void
        // invoke: com.adcolony.sdk.l$a.<init>(com.adcolony.sdk.h0, android.database.sqlite.SQLiteDatabase, com.adcolony.sdk.l$b, java.util.concurrent.CountDownLatch):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: java.util.concurrent.CountDownLatch.await(long, java.util.concurrent.TimeUnit):boolean
        // invoke: java.util.concurrent.CountDownLatch.await():void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static a(java.lang.String, android.database.sqlite.SQLiteDatabase):com.adcolony.sdk.l$c {
        // registers=6, insnsUnits=83, instructions=49, tries=7
        // type-ref: com.adcolony.sdk.l$c
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: com.adcolony.sdk.l$c.<init>():void
        // invoke: android.database.Cursor.getColumnCount():int
        // invoke: android.database.Cursor.getColumnName(int):java.lang.String
        // invoke: android.database.Cursor.getType(int):int
        // invoke: com.adcolony.sdk.l$c.a(com.adcolony.sdk.l$c, int, java.lang.String, int):void
        // invoke: com.adcolony.sdk.l$c.a(com.adcolony.sdk.l$c, android.database.Cursor):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.SQLException.printStackTrace():void
    }
}
