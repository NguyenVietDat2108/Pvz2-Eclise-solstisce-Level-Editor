package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class l$c {
    private final java.util.List a;
    private final java.util.List b;

    <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: com.adcolony.sdk.l$c->a:java.util.List
        // field-ref: com.adcolony.sdk.l$c->b:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    private a(int, java.lang.String, int):void {
        // registers=7, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.adcolony.sdk.l$c$a
        // field-ref: com.adcolony.sdk.l$c->a:java.util.List
        // invoke: com.adcolony.sdk.l$c$a.<init>(int, java.lang.String, int, com.adcolony.sdk.l$a):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private a(android.database.Cursor):void {
        // registers=8, insnsUnits=114, instructions=58, tries=0
        // type-ref: android.content.ContentValues
        // type-ref: com.adcolony.sdk.l$c$a
        // field-ref: com.adcolony.sdk.l$c->a:java.util.List
        // field-ref: com.adcolony.sdk.l$c->b:java.util.List
        // invoke: android.content.ContentValues.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.adcolony.sdk.l$c$a.a(com.adcolony.sdk.l$c$a):int
        // invoke: com.adcolony.sdk.l$c$a.b():java.lang.String
        // invoke: com.adcolony.sdk.l$c$a.a():int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.adcolony.sdk.l$c$a.b():java.lang.String
        // invoke: com.adcolony.sdk.l$c$a.a():int
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: android.content.ContentValues.put(java.lang.String, byte[]):void
        // invoke: com.adcolony.sdk.l$c$a.b():java.lang.String
        // invoke: com.adcolony.sdk.l$c$a.a():int
        // invoke: android.database.Cursor.getDouble(int):double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Double):void
        // invoke: com.adcolony.sdk.l$c$a.b():java.lang.String
        // invoke: com.adcolony.sdk.l$c$a.a():int
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    static a(com.adcolony.sdk.l$c, int, java.lang.String, int):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.l$c.a(int, java.lang.String, int):void
    }
    static a(com.adcolony.sdk.l$c, android.database.Cursor):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.l$c.a(android.database.Cursor):void
    }
    a(int):java.lang.String {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // type-ref: com.adcolony.sdk.l$c$a
        // field-ref: com.adcolony.sdk.l$c->a:java.util.List
        // field-ref: com.adcolony.sdk.l$c->a:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.adcolony.sdk.l$c$a.b():java.lang.String
    }
    a(int, java.lang.Character):java.lang.String {
        // registers=7, insnsUnits=98, instructions=51, tries=0
        // const-string: "\""
        // const-string: ""
        // type-ref: android.content.ContentValues
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.l$c->b:java.util.List
        // field-ref: com.adcolony.sdk.l$c->b:java.util.List
        // field-ref: com.adcolony.sdk.l$c->a:java.util.List
        // field-ref: com.adcolony.sdk.l$c->a:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.List.size():int
        // invoke: com.adcolony.sdk.l$c.b(int):int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.l$c.a(int):java.lang.String
        // invoke: android.content.ContentValues.get(java.lang.String):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.l$c.a(int):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    a():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.l$c->a:java.util.List
    }
    a(java.lang.Character):java.util.List {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.adcolony.sdk.l$c->b:java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.size():int
        // invoke: com.adcolony.sdk.l$c.a(int, java.lang.Character):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    b(int):int {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // type-ref: com.adcolony.sdk.l$c$a
        // field-ref: com.adcolony.sdk.l$c->a:java.util.List
        // field-ref: com.adcolony.sdk.l$c->a:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.adcolony.sdk.l$c$a.c():int
    }
    b():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.l$c->b:java.util.List
    }
    public toString():java.lang.String {
        // registers=9, insnsUnits=114, instructions=60, tries=0
        // const-string: "\n"
        // const-string: " | "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.adcolony.sdk.l$c$a
        // type-ref: android.content.ContentValues
        // field-ref: com.adcolony.sdk.l$c->a:java.util.List
        // field-ref: com.adcolony.sdk.l$c->a:java.util.List
        // field-ref: com.adcolony.sdk.l$c->a:java.util.List
        // field-ref: com.adcolony.sdk.l$c->b:java.util.List
        // field-ref: com.adcolony.sdk.l$c->a:java.util.List
        // field-ref: com.adcolony.sdk.l$c->a:java.util.List
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.adcolony.sdk.l$c$a.b(com.adcolony.sdk.l$c$a):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: com.adcolony.sdk.l$c.a(int):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
