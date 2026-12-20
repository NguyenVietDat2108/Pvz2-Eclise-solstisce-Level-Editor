package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class l$b {
    private final int a;
    private final java.util.Map b;

    private <init>(int):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.adcolony.sdk.l$b->b:java.util.Map
        // field-ref: com.adcolony.sdk.l$b->a:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    <init>(int, com.adcolony.sdk.l$a):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.l$b.<init>(int):void
    }
    static a(com.adcolony.sdk.l$b, java.lang.String, java.lang.String, com.adcolony.sdk.l$c):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.l$b.a(java.lang.String, java.lang.String, com.adcolony.sdk.l$c):void
    }
    private a(java.lang.String, java.lang.String, com.adcolony.sdk.l$c):void {
        // registers=6, insnsUnits=43, instructions=21, tries=0
        // type-ref: com.adcolony.sdk.l$b$a
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: com.adcolony.sdk.l$b->b:java.util.Map
        // field-ref: com.adcolony.sdk.l$b->b:java.util.Map
        // field-ref: com.adcolony.sdk.l$b->b:java.util.Map
        // invoke: com.adcolony.sdk.l$b$a.<init>(java.lang.String, com.adcolony.sdk.l$c, com.adcolony.sdk.l$a):void
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    a():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.l$b->b:java.util.Map
    }
    b():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.l$b->a:int
    }
    c():org.json.JSONObject {
        // registers=10, insnsUnits=118, instructions=59, tries=0
        // const-string: "version"
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.ArrayList
        // type-ref: com.adcolony.sdk.l$b$a
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.adcolony.sdk.l$b->b:java.util.Map
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.l$b.b():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.adcolony.sdk.x.a():org.json.JSONArray
        // invoke: com.adcolony.sdk.l$b$a.b():com.adcolony.sdk.l$c
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: com.adcolony.sdk.l$c.a(java.lang.Character):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.adcolony.sdk.l$b$a.a():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, org.json.JSONArray):boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, org.json.JSONObject):boolean
    }
}
