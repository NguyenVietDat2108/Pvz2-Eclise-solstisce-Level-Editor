package com.mobileapptracker;
// from classes2.dex
public class MATProvider extends android.content.ContentProvider {
    public static final java.lang.String PUBLISHER_PACKAGE_NAME;
    public static final java.lang.String TRACKING_ID;
    public static final java.lang.String _ID;
    private static final android.content.UriMatcher a;
    private android.database.sqlite.SQLiteDatabase b;

    static <clinit>():void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // const-string: "*"
        // const-string: "referrer_apps"
        // type-ref: android.content.UriMatcher
        // field-ref: com.mobileapptracker.MATProvider->a:android.content.UriMatcher
        // invoke: android.content.UriMatcher.<init>(int):void
        // invoke: android.content.UriMatcher.addURI(java.lang.String, java.lang.String, int):void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.ContentProvider.<init>():void
    }
    public delete(android.net.Uri, java.lang.String, java.lang.String[]):int {
        // registers=6, insnsUnits=50, instructions=25, tries=0
        // const-string: "referrer_apps"
        // const-string: "Unknown URI "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.mobileapptracker.MATProvider->a:android.content.UriMatcher
        // field-ref: com.mobileapptracker.MATProvider->b:android.database.sqlite.SQLiteDatabase
        // invoke: android.content.UriMatcher.match(android.net.Uri):int
        // invoke: android.database.sqlite.SQLiteDatabase.delete(java.lang.String, java.lang.String, java.lang.String[]):int
        // invoke: com.mobileapptracker.MATProvider.getContext():android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.notifyChange(android.net.Uri, android.database.ContentObserver):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public getType(android.net.Uri):java.lang.String {
        // registers=5, insnsUnits=32, instructions=16, tries=0
        // const-string: "vnd.android.cursor.dir/vnd.mobileapptracker.referrer_apps "
        // const-string: "Unsupported URI: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.mobileapptracker.MATProvider->a:android.content.UriMatcher
        // invoke: android.content.UriMatcher.match(android.net.Uri):int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public insert(android.net.Uri, android.content.ContentValues):android.net.Uri {
        // registers=7, insnsUnits=53, instructions=26, tries=0
        // const-string: "referrer_apps"
        // const-string: ""
        // const-string: "Failed to insert row into "
        // type-ref: android.database.SQLException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.mobileapptracker.MATProvider->b:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.insert(java.lang.String, java.lang.String, android.content.ContentValues):long
        // invoke: android.content.ContentUris.withAppendedId(android.net.Uri, long):android.net.Uri
        // invoke: com.mobileapptracker.MATProvider.getContext():android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.notifyChange(android.net.Uri, android.database.ContentObserver):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.SQLException.<init>(java.lang.String):void
    }
    public onCreate():boolean {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // type-ref: com.mobileapptracker.a
        // field-ref: com.mobileapptracker.MATProvider->b:android.database.sqlite.SQLiteDatabase
        // invoke: com.mobileapptracker.MATProvider.getContext():android.content.Context
        // invoke: com.mobileapptracker.a.<init>(android.content.Context):void
        // invoke: com.mobileapptracker.a.getWritableDatabase():android.database.sqlite.SQLiteDatabase
    }
    public query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor {
        // registers=14, insnsUnits=42, instructions=23, tries=0
        // const-string: "referrer_apps"
        // const-string: ""
        // const-string: "publisher_package_name"
        // type-ref: android.database.sqlite.SQLiteQueryBuilder
        // field-ref: com.mobileapptracker.MATProvider->b:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteQueryBuilder.<init>():void
        // invoke: android.database.sqlite.SQLiteQueryBuilder.setTables(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteQueryBuilder.query(android.database.sqlite.SQLiteDatabase, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
        // invoke: com.mobileapptracker.MATProvider.getContext():android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.database.Cursor.setNotificationUri(android.content.ContentResolver, android.net.Uri):void
    }
    public update(android.net.Uri, android.content.ContentValues, java.lang.String, java.lang.String[]):int {
        // registers=7, insnsUnits=50, instructions=25, tries=0
        // const-string: "referrer_apps"
        // const-string: "Unknown URI "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.mobileapptracker.MATProvider->a:android.content.UriMatcher
        // field-ref: com.mobileapptracker.MATProvider->b:android.database.sqlite.SQLiteDatabase
        // invoke: android.content.UriMatcher.match(android.net.Uri):int
        // invoke: android.database.sqlite.SQLiteDatabase.update(java.lang.String, android.content.ContentValues, java.lang.String, java.lang.String[]):int
        // invoke: com.mobileapptracker.MATProvider.getContext():android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.notifyChange(android.net.Uri, android.database.ContentObserver):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
