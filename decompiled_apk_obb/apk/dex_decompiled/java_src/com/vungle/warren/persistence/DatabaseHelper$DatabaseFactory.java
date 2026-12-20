package com.vungle.warren.persistence;
// SourceFile: DatabaseHelper.java from classes2.dex
public  abstract interface DatabaseHelper$DatabaseFactory {
    public abstract create(android.database.sqlite.SQLiteDatabase):void {
    }
    public abstract deleteData(android.database.sqlite.SQLiteDatabase):void {
    }
    public abstract onDowngrade(android.database.sqlite.SQLiteDatabase, int, int):void {
    }
    public abstract onUpgrade(android.database.sqlite.SQLiteDatabase, int, int):void {
    }
}
