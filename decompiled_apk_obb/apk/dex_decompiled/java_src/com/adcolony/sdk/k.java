package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class k {
    static final java.lang.String c;
    private final android.database.sqlite.SQLiteDatabase a;
    private final com.adcolony.sdk.h0 b;

    <init>(android.database.sqlite.SQLiteDatabase, com.adcolony.sdk.h0):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.k->a:android.database.sqlite.SQLiteDatabase
        // field-ref: com.adcolony.sdk.k->b:com.adcolony.sdk.h0
        // invoke: java.lang.Object.<init>():void
    }
    private a(com.adcolony.sdk.h0$a):java.lang.String {
        // registers=7, insnsUnits=174, instructions=82, tries=0
        // const-string: "CREATE TABLE "
        // const-string: " ("
        // const-string: " "
        // const-string: "1"
        // const-string: "0"
        // const-string: "'"
        // const-string: " DEFAULT "
        // const-string: ", "
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.adcolony.sdk.h0$b
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.h0$a.h():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.h0$a.a():java.util.List
        // invoke: java.util.List.size():int
        // invoke: com.adcolony.sdk.h0$a.a():java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.adcolony.sdk.h0$b.b():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.h0$b.c():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.h0$b.a():java.lang.Object
        // invoke: com.adcolony.sdk.h0$b.a():java.lang.Object
        // invoke: com.adcolony.sdk.h0$b.a():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.adcolony.sdk.h0$b.a():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.h0$b.a():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.h0$b.a():java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.h0$a.a():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private a(com.adcolony.sdk.h0$c, java.lang.String):java.lang.String {
        // registers=6, insnsUnits=53, instructions=23, tries=0
        // const-string: ", "
        // const-string: "CREATE INDEX "
        // const-string: " ON "
        // const-string: "("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // invoke: com.adcolony.sdk.h0$c.a():java.lang.String[]
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.h0$c.b():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private a(com.adcolony.sdk.h0$a, java.util.List):void {
        // registers=5, insnsUnits=23, instructions=10, tries=0
        // const-string: "manager_tmp_table"
        // invoke: com.adcolony.sdk.h0$a.h():java.lang.String
        // invoke: com.adcolony.sdk.k.a(java.lang.String, java.lang.String):void
        // invoke: com.adcolony.sdk.k.c(com.adcolony.sdk.h0$a):void
        // invoke: com.adcolony.sdk.h0$a.h():java.lang.String
        // invoke: com.adcolony.sdk.k.a(java.lang.String, java.lang.String, java.util.List):void
        // invoke: com.adcolony.sdk.k.b(java.lang.String):void
    }
    private a(java.lang.String):void {
        // registers=5, insnsUnits=23, instructions=10, tries=0
        // const-string: "DROP INDEX "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.k->a:android.database.sqlite.SQLiteDatabase
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
    private a(java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=31, instructions=13, tries=0
        // const-string: "ALTER TABLE "
        // const-string: " RENAME TO "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.k->a:android.database.sqlite.SQLiteDatabase
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
    private a(java.lang.String, java.lang.String, java.util.List):void {
        // registers=7, insnsUnits=53, instructions=22, tries=0
        // const-string: ", "
        // const-string: "INSERT INTO "
        // const-string: " ("
        // const-string: ") SELECT "
        // const-string: " FROM "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.k->a:android.database.sqlite.SQLiteDatabase
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
    private b(com.adcolony.sdk.h0$a):void {
        // registers=5, insnsUnits=29, instructions=15, tries=0
        // type-ref: com.adcolony.sdk.h0$c
        // invoke: com.adcolony.sdk.h0$a.c():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.adcolony.sdk.h0$a.h():java.lang.String
        // invoke: com.adcolony.sdk.k.b(com.adcolony.sdk.h0$c, java.lang.String):void
    }
    private b(com.adcolony.sdk.h0$c, java.lang.String):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.adcolony.sdk.k->a:android.database.sqlite.SQLiteDatabase
        // invoke: com.adcolony.sdk.k.a(com.adcolony.sdk.h0$c, java.lang.String):java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
    private b(java.lang.String):void {
        // registers=5, insnsUnits=23, instructions=10, tries=0
        // const-string: "DROP TABLE "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.k->a:android.database.sqlite.SQLiteDatabase
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
    private c(com.adcolony.sdk.h0$a):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.adcolony.sdk.k->a:android.database.sqlite.SQLiteDatabase
        // invoke: com.adcolony.sdk.k.a(com.adcolony.sdk.h0$a):java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
    private c(com.adcolony.sdk.h0$c, java.lang.String):void {
        // registers=10, insnsUnits=68, instructions=38, tries=0
        // type-ref: java.lang.String[]
        // invoke: com.adcolony.sdk.h0$c.b():java.lang.String
        // invoke: com.adcolony.sdk.k.c(java.lang.String):java.util.ArrayList
        // invoke: com.adcolony.sdk.h0$c.a():java.lang.String[]
        // invoke: java.util.ArrayList.size():int
        // invoke: com.adcolony.sdk.h0$c.a():java.lang.String[]
        // invoke: com.adcolony.sdk.h0$c.a():java.lang.String[]
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.adcolony.sdk.h0$c.b():java.lang.String
        // invoke: com.adcolony.sdk.k.a(java.lang.String):void
        // invoke: com.adcolony.sdk.k.b(com.adcolony.sdk.h0$c, java.lang.String):void
    }
    private d(com.adcolony.sdk.h0$a):void {
        // registers=6, insnsUnits=82, instructions=41, tries=0
        // type-ref: com.adcolony.sdk.h0$c
        // type-ref: java.lang.String
        // invoke: com.adcolony.sdk.h0$a.c():java.util.List
        // invoke: com.adcolony.sdk.h0$a.h():java.lang.String
        // invoke: com.adcolony.sdk.k.d(java.lang.String):java.util.ArrayList
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.adcolony.sdk.h0$c.b():java.lang.String
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.h0$a.h():java.lang.String
        // invoke: com.adcolony.sdk.k.c(com.adcolony.sdk.h0$c, java.lang.String):void
        // invoke: com.adcolony.sdk.h0$a.h():java.lang.String
        // invoke: com.adcolony.sdk.k.b(com.adcolony.sdk.h0$c, java.lang.String):void
        // invoke: com.adcolony.sdk.h0$c.b():java.lang.String
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.adcolony.sdk.k.a(java.lang.String):void
    }
    private e(com.adcolony.sdk.h0$a):void {
        // registers=13, insnsUnits=111, instructions=60, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.adcolony.sdk.h0$b
        // type-ref: com.adcolony.sdk.k$a
        // invoke: com.adcolony.sdk.h0$a.h():java.lang.String
        // invoke: com.adcolony.sdk.k.g(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.adcolony.sdk.h0$a.a():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.adcolony.sdk.k$a.b():java.lang.String
        // invoke: com.adcolony.sdk.h0$b.b():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.adcolony.sdk.h0$b.b():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.k$a.a(com.adcolony.sdk.h0$b):boolean
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: com.adcolony.sdk.k.a(com.adcolony.sdk.h0$a, java.util.List):void
        // invoke: com.adcolony.sdk.k.b(com.adcolony.sdk.h0$a):void
        // invoke: com.adcolony.sdk.k.d(com.adcolony.sdk.h0$a):void
    }
    a():java.util.ArrayList {
        // registers=5, insnsUnits=43, instructions=22, tries=0
        // const-string: "table"
        // const-string: "android_"
        // const-string: "sqlite_"
        // type-ref: java.lang.String
        // invoke: com.adcolony.sdk.k.f(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
    }
    b():boolean {
        // registers=8, insnsUnits=205, instructions=102, tries=2
        // const-string: " to "
        // const-string: "Success upgrading database from "
        // const-string: "Upgrading database from "
        // const-string: "caused: "
        // type-ref: com.adcolony.sdk.h0$a
        // type-ref: java.lang.String
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.k->a:android.database.sqlite.SQLiteDatabase
        // field-ref: com.adcolony.sdk.k->a:android.database.sqlite.SQLiteDatabase
        // field-ref: com.adcolony.sdk.k->b:com.adcolony.sdk.h0
        // field-ref: com.adcolony.sdk.k->a:android.database.sqlite.SQLiteDatabase
        // field-ref: com.adcolony.sdk.k->b:com.adcolony.sdk.h0
        // field-ref: com.adcolony.sdk.k->a:android.database.sqlite.SQLiteDatabase
        // field-ref: com.adcolony.sdk.k->b:com.adcolony.sdk.h0
        // field-ref: com.adcolony.sdk.z->f:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.k->b:com.adcolony.sdk.h0
        // field-ref: com.adcolony.sdk.z->h:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.k->a:android.database.sqlite.SQLiteDatabase
        // field-ref: com.adcolony.sdk.k->a:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.getVersion():int
        // invoke: android.database.sqlite.SQLiteDatabase.beginTransaction():void
        // invoke: com.adcolony.sdk.h0.a():java.util.List
        // invoke: com.adcolony.sdk.k.a():java.util.ArrayList
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.adcolony.sdk.h0$a.h():java.lang.String
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.k.e(com.adcolony.sdk.h0$a):void
        // invoke: com.adcolony.sdk.k.c(com.adcolony.sdk.h0$a):void
        // invoke: com.adcolony.sdk.k.b(com.adcolony.sdk.h0$a):void
        // invoke: com.adcolony.sdk.h0$a.h():java.lang.String
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.adcolony.sdk.k.b(java.lang.String):void
        // invoke: com.adcolony.sdk.h0.b():int
        // invoke: android.database.sqlite.SQLiteDatabase.setVersion(int):void
        // invoke: android.database.sqlite.SQLiteDatabase.setTransactionSuccessful():void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(int):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.h0.b():int
        // invoke: com.adcolony.sdk.z$a.a(int):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(int):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.h0.b():int
        // invoke: com.adcolony.sdk.z$a.a(int):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: android.database.SQLException.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
    }
    c(java.lang.String):java.util.ArrayList {
        // registers=4, insnsUnits=27, instructions=12, tries=0
        // const-string: "PRAGMA index_info("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.k.e(java.lang.String):java.util.ArrayList
    }
    d(java.lang.String):java.util.ArrayList {
        // registers=6, insnsUnits=59, instructions=29, tries=0
        // const-string: "PRAGMA index_list("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.k.e(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    e(java.lang.String):java.util.ArrayList {
        // registers=7, insnsUnits=51, instructions=26, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String[]
        // field-ref: com.adcolony.sdk.k->a:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getColumnCount():int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.close():void
    }
    f(java.lang.String):java.util.ArrayList {
        // registers=5, insnsUnits=60, instructions=28, tries=0
        // const-string: "SELECT name FROM sqlite_master  WHERE type='"
        // const-string: "' ORDER BY name"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.ArrayList
        // field-ref: com.adcolony.sdk.k->a:android.database.sqlite.SQLiteDatabase
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.close():void
    }
    g(java.lang.String):java.util.ArrayList {
        // registers=5, insnsUnits=58, instructions=27, tries=0
        // const-string: "PRAGMA table_info("
        // const-string: ")"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String[]
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.k.e(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.adcolony.sdk.k$a.a(java.lang.String[]):com.adcolony.sdk.k$a
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
}
