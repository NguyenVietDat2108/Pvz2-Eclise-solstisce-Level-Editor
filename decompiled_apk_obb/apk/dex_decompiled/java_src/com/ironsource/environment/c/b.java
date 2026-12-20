package com.ironsource.environment.c;
// from classes2.dex
public final class b {
    static <clinit>():void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.ironsource.environment.c.b
        // invoke: com.ironsource.environment.c.b.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static a(java.util.concurrent.ConcurrentHashMap):java.util.HashMap {
        // registers=4, insnsUnits=102, instructions=52, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.Map$Entry
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.ironsource.environment.c.b.b(org.json.JSONObject):org.json.JSONObject
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.ironsource.environment.c.b.a(org.json.JSONArray):org.json.JSONArray
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.ironsource.environment.c.b.a(java.util.Map):java.util.Map
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static a(java.util.Map):java.util.Map {
        // registers=5, insnsUnits=34, instructions=17, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static a(org.json.JSONArray):org.json.JSONArray {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: org.json.JSONArray
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.opt(int):java.lang.Object
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
    }
    public static a(org.json.JSONObject):org.json.JSONObject {
        // registers=5, insnsUnits=39, instructions=20, tries=0
        // const-string: ","
        // type-ref: java.lang.String
        // type-ref: java.util.List
        // type-ref: java.util.List
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    private static b(org.json.JSONObject):org.json.JSONObject {
        // registers=5, insnsUnits=30, instructions=15, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
}
