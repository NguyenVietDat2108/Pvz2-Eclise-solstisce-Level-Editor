package com.google.android.vending.expansion.downloader.impl;
// SourceFile: DownloadsDB.java from classes2.dex
public class DownloadsDB$DownloadsContentDBHelper extends android.database.sqlite.SQLiteOpenHelper {
    private static final java.lang.String[][][] sSchemas;
    private static final java.lang.String[] sTables;

    static <clinit>():void {
        // registers=3, insnsUnits=26, instructions=15, tries=0
        // const-string: "DownloadColumns"
        // const-string: "MetadataColumns"
        // type-ref: java.lang.String[][][]
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB$DownloadColumns->SCHEMA:java.lang.String[][]
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB$MetadataColumns->SCHEMA:java.lang.String[][]
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB$DownloadsContentDBHelper->sSchemas:java.lang.String[][][]
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB$DownloadsContentDBHelper->sTables:java.lang.String[]
    }
    <init>(android.content.Context):void {
        // registers=5, insnsUnits=8, instructions=5, tries=0
        // const-string: "DownloadsDB"
        // invoke: android.database.sqlite.SQLiteOpenHelper.<init>(android.content.Context, java.lang.String, android.database.sqlite.SQLiteDatabase$CursorFactory, int):void
    }
    private createTableQueryFromArray(java.lang.String, java.lang.String[][]):java.lang.String {
        // registers=10, insnsUnits=70, instructions=33, tries=0
        // const-string: "CREATE TABLE "
        // const-string: " ("
        // const-string: ");"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.setLength(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
    }
    private dropTables(android.database.sqlite.SQLiteDatabase):void {
        // registers=8, insnsUnits=37, instructions=19, tries=1
        // const-string: "DROP TABLE IF EXISTS "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB$DownloadsContentDBHelper->sTables:java.lang.String[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public onCreate(android.database.sqlite.SQLiteDatabase):void {
        // registers=6, insnsUnits=30, instructions=17, tries=1
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB$DownloadsContentDBHelper->sSchemas:java.lang.String[][][]
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB$DownloadsContentDBHelper->sSchemas:java.lang.String[][][]
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB$DownloadsContentDBHelper->sTables:java.lang.String[]
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB$DownloadsContentDBHelper.createTableQueryFromArray(java.lang.String, java.lang.String[][]):java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public onUpgrade(android.database.sqlite.SQLiteDatabase, int, int):void {
        // registers=7, insnsUnits=46, instructions=19, tries=0
        // const-string: "Upgrading database from version "
        // const-string: " to "
        // const-string: ", which will destroy all old data"
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB$DownloadsContentDBHelper
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB$DownloadsContentDBHelper.dropTables(android.database.sqlite.SQLiteDatabase):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB$DownloadsContentDBHelper.onCreate(android.database.sqlite.SQLiteDatabase):void
    }
}
