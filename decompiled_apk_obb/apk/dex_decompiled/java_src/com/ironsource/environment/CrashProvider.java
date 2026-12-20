package com.ironsource.environment;
// from classes2.dex
public class CrashProvider extends android.content.ContentProvider {
    private android.content.Context a;
    private com.ironsource.environment.f b;
    private java.lang.String c;
    private android.content.UriMatcher d;
    private android.net.Uri e;
    private int f;
    private int g;
    private java.lang.String h;
    private java.lang.String i;
    private java.lang.String j;

    public <init>():void {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // const-string: "REPORTS"
        // type-ref: android.content.UriMatcher
        // field-ref: com.ironsource.environment.CrashProvider->d:android.content.UriMatcher
        // field-ref: com.ironsource.environment.CrashProvider->f:int
        // field-ref: com.ironsource.environment.CrashProvider->g:int
        // field-ref: com.ironsource.environment.CrashProvider->j:java.lang.String
        // invoke: android.content.ContentProvider.<init>():void
        // invoke: android.content.UriMatcher.<init>(int):void
    }
    public delete(android.net.Uri, java.lang.String, java.lang.String[]):int {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public getType(android.net.Uri):java.lang.String {
        // registers=5, insnsUnits=38, instructions=20, tries=0
        // const-string: "Invalid URI: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.environment.CrashProvider->d:android.content.UriMatcher
        // field-ref: com.ironsource.environment.CrashProvider->i:java.lang.String
        // field-ref: com.ironsource.environment.CrashProvider->h:java.lang.String
        // invoke: android.content.UriMatcher.match(android.net.Uri):int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public insert(android.net.Uri, android.content.ContentValues):android.net.Uri {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public onCreate():boolean {
        // registers=3, insnsUnits=60, instructions=29, tries=0
        // const-string: "content://"
        // const-string: "/REPORTS"
        // const-string: "vnd.android.cursor.dir/CrashReporter.Reports"
        // const-string: "vnd.android.cursor.item/CrashReporter/Reports"
        // type-ref: com.ironsource.environment.f
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.environment.CrashProvider->a:android.content.Context
        // field-ref: com.ironsource.environment.CrashProvider->a:android.content.Context
        // field-ref: com.ironsource.environment.CrashProvider->b:com.ironsource.environment.f
        // field-ref: com.ironsource.environment.CrashProvider->a:android.content.Context
        // field-ref: com.ironsource.environment.CrashProvider->c:java.lang.String
        // field-ref: com.ironsource.environment.CrashProvider->c:java.lang.String
        // field-ref: com.ironsource.environment.CrashProvider->e:android.net.Uri
        // field-ref: com.ironsource.environment.CrashProvider->h:java.lang.String
        // field-ref: com.ironsource.environment.CrashProvider->i:java.lang.String
        // invoke: com.ironsource.environment.CrashProvider.getContext():android.content.Context
        // invoke: com.ironsource.environment.f.<init>(android.content.Context):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
    }
    public query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor {
        // registers=6, insnsUnits=50, instructions=26, tries=0
        // const-string: "Invalid URI: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.environment.CrashProvider->d:android.content.UriMatcher
        // invoke: android.content.UriMatcher.match(android.net.Uri):int
        // invoke: android.net.Uri.getLastPathSegment():java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.ironsource.environment.f.a(int):android.database.Cursor
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.ironsource.environment.f.b():android.database.Cursor
    }
    public update(android.net.Uri, android.content.ContentValues, java.lang.String, java.lang.String[]):int {
        // registers=5, insnsUnits=2, instructions=2, tries=0
    }
}
