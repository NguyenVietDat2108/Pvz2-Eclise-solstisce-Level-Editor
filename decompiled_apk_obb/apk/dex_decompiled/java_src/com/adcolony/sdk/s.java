package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class s {
    private static com.adcolony.sdk.s f;
    private static final java.lang.String g;
    private final java.util.concurrent.Executor a;
    private android.database.sqlite.SQLiteDatabase b;
    private boolean c;
    private com.adcolony.sdk.s$c d;
    private java.util.Set e;

    <init>():void {
        // registers=2, insnsUnits=20, instructions=10, tries=0
        // type-ref: java.util.HashSet
        // field-ref: com.adcolony.sdk.s->a:java.util.concurrent.Executor
        // field-ref: com.adcolony.sdk.s->c:boolean
        // field-ref: com.adcolony.sdk.s->e:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.Executors.newSingleThreadExecutor():java.util.concurrent.ExecutorService
        // invoke: java.util.HashSet.<init>():void
    }
    private a(com.adcolony.sdk.h0, com.adcolony.sdk.ADCFunction$Consumer, android.content.Context):void {
        // registers=7, insnsUnits=89, instructions=49, tries=2
        // const-string: "adc_events_db"
        // const-string: "Database cannot be opened"
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.s->b:android.database.sqlite.SQLiteDatabase
        // field-ref: com.adcolony.sdk.s->b:android.database.sqlite.SQLiteDatabase
        // field-ref: com.adcolony.sdk.s->b:android.database.sqlite.SQLiteDatabase
        // field-ref: com.adcolony.sdk.s->c:boolean
        // field-ref: com.adcolony.sdk.s->d:com.adcolony.sdk.s$c
        // field-ref: com.adcolony.sdk.s->c:boolean
        // field-ref: com.adcolony.sdk.s->c:boolean
        // field-ref: com.adcolony.sdk.z->h:com.adcolony.sdk.z
        // invoke: android.database.sqlite.SQLiteDatabase.isOpen():boolean
        // invoke: android.content.Context.openOrCreateDatabase(java.lang.String, int, android.database.sqlite.SQLiteDatabase$CursorFactory):android.database.sqlite.SQLiteDatabase
        // invoke: com.adcolony.sdk.h0.b():int
        // invoke: android.database.sqlite.SQLiteDatabase.needUpgrade(int):boolean
        // invoke: com.adcolony.sdk.s.a(com.adcolony.sdk.h0):boolean
        // invoke: com.adcolony.sdk.s$c.a():void
        // invoke: com.adcolony.sdk.ADCFunction$Consumer.accept(java.lang.Object):void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: android.database.sqlite.SQLiteException.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static a(com.adcolony.sdk.s, com.adcolony.sdk.h0, com.adcolony.sdk.ADCFunction$Consumer, android.content.Context):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.s.a(com.adcolony.sdk.h0, com.adcolony.sdk.ADCFunction$Consumer, android.content.Context):void
    }
    static a(com.adcolony.sdk.s, java.lang.String, android.content.ContentValues):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.s.b(java.lang.String, android.content.ContentValues):void
    }
    private a(com.adcolony.sdk.h0):boolean {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.adcolony.sdk.k
        // field-ref: com.adcolony.sdk.s->b:android.database.sqlite.SQLiteDatabase
        // invoke: com.adcolony.sdk.k.<init>(android.database.sqlite.SQLiteDatabase, com.adcolony.sdk.h0):void
        // invoke: com.adcolony.sdk.k.b():boolean
    }
    public static b():com.adcolony.sdk.s {
        // registers=2, insnsUnits=26, instructions=16, tries=1
        // type-ref: com.adcolony.sdk.s
        // type-ref: com.adcolony.sdk.s
        // field-ref: com.adcolony.sdk.s->f:com.adcolony.sdk.s
        // field-ref: com.adcolony.sdk.s->f:com.adcolony.sdk.s
        // field-ref: com.adcolony.sdk.s->f:com.adcolony.sdk.s
        // field-ref: com.adcolony.sdk.s->f:com.adcolony.sdk.s
        // invoke: com.adcolony.sdk.s.<init>():void
    }
    private b(java.lang.String, android.content.ContentValues):void {
        // registers=4, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.adcolony.sdk.s->b:android.database.sqlite.SQLiteDatabase
        // invoke: com.adcolony.sdk.m.a(java.lang.String, android.content.ContentValues, android.database.sqlite.SQLiteDatabase):void
    }
    a(com.adcolony.sdk.h0, long):com.adcolony.sdk.l$b {
        // registers=6, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.adcolony.sdk.s->c:boolean
        // field-ref: com.adcolony.sdk.s->b:android.database.sqlite.SQLiteDatabase
        // field-ref: com.adcolony.sdk.s->a:java.util.concurrent.Executor
        // invoke: com.adcolony.sdk.l.a(com.adcolony.sdk.h0, android.database.sqlite.SQLiteDatabase, java.util.concurrent.Executor, long):com.adcolony.sdk.l$b
    }
    a():void {
        // registers=2, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.adcolony.sdk.s->c:boolean
        // field-ref: com.adcolony.sdk.s->b:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.close():void
    }
    a(com.adcolony.sdk.h0$a, android.content.ContentValues):void {
        // registers=11, insnsUnits=71, instructions=38, tries=0
        // field-ref: com.adcolony.sdk.s->e:java.util.Set
        // field-ref: com.adcolony.sdk.s->e:java.util.Set
        // field-ref: com.adcolony.sdk.s->b:android.database.sqlite.SQLiteDatabase
        // invoke: com.adcolony.sdk.h0$a.h():java.lang.String
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.h0$a.h():java.lang.String
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.h0$a.d():int
        // invoke: com.adcolony.sdk.h0$a.i():com.adcolony.sdk.h0$d
        // invoke: com.adcolony.sdk.h0$d.a():java.lang.String
        // invoke: android.content.ContentValues.getAsLong(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: com.adcolony.sdk.h0$d.b():long
        // invoke: com.adcolony.sdk.h0$d.a():java.lang.String
        // invoke: com.adcolony.sdk.h0$a.h():java.lang.String
        // invoke: com.adcolony.sdk.m.a(int, long, java.lang.String, java.lang.String, android.database.sqlite.SQLiteDatabase):void
    }
    a(com.adcolony.sdk.s$c):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.s->d:com.adcolony.sdk.s$c
    }
    a(java.lang.String, android.content.ContentValues):void {
        // registers=5, insnsUnits=52, instructions=24, tries=1
        // const-string: "ADCEventsRepository.saveEvent failed with: "
        // type-ref: com.adcolony.sdk.s$b
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.s->c:boolean
        // field-ref: com.adcolony.sdk.s->a:java.util.concurrent.Executor
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.s$b.<init>(com.adcolony.sdk.s, java.lang.String, android.content.ContentValues):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.RejectedExecutionException.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    a(org.json.JSONObject, com.adcolony.sdk.ADCFunction$Consumer):void {
        // registers=6, insnsUnits=68, instructions=33, tries=1
        // const-string: "ADCEventsRepository.open failed with: "
        // type-ref: com.adcolony.sdk.s$a
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.s->a:java.util.concurrent.Executor
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.a.d():boolean
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.adcolony.sdk.s$a.<init>(com.adcolony.sdk.s, org.json.JSONObject, com.adcolony.sdk.ADCFunction$Consumer, android.content.Context):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.RejectedExecutionException.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    c():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.adcolony.sdk.s->e:java.util.Set
        // invoke: java.util.Set.clear():void
    }
}
