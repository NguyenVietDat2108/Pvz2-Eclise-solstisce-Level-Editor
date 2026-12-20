package com.google.android.vending.expansion.downloader.impl;
// SourceFile: DownloadsDB.java from classes2.dex
public class DownloadsDB$DownloadColumns implements android.provider.BaseColumns {
    public static final java.lang.String CONTROL;
    public static final java.lang.String CURRENTBYTES;
    public static final java.lang.String ETAG;
    public static final java.lang.String FILENAME;
    public static final java.lang.String INDEX;
    public static final java.lang.String LASTMOD;
    public static final java.lang.String NUM_FAILED;
    public static final java.lang.String REDIRECT_COUNT;
    public static final java.lang.String RETRY_AFTER;
    public static final java.lang.String[][] SCHEMA;
    public static final java.lang.String STATUS;
    public static final java.lang.String TABLE_NAME;
    public static final java.lang.String TOTALBYTES;
    public static final java.lang.String URI;
    public static final java.lang.String _ID;

    static <clinit>():void {
        // registers=4, insnsUnits=139, instructions=74, tries=0
        // const-string: "_id"
        // const-string: "INTEGER PRIMARY KEY"
        // const-string: "FILEIDX"
        // const-string: "INTEGER UNIQUE"
        // const-string: "URI"
        // const-string: "TEXT"
        // const-string: "FN"
        // const-string: "TEXT UNIQUE"
        // const-string: "ETAG"
        // const-string: "TOTALBYTES"
        // const-string: "INTEGER"
        // const-string: "CURRENTBYTES"
        // const-string: "LASTMOD"
        // const-string: "STATUS"
        // const-string: "CONTROL"
        // const-string: "FAILCOUNT"
        // const-string: "RETRYAFTER"
        // const-string: "REDIRECTCOUNT"
        // type-ref: java.lang.String[][]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB$DownloadColumns->SCHEMA:java.lang.String[][]
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
}
