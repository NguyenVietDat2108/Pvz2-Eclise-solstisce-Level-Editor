package com.ironsource.mediationsdk.c;
// from classes2.dex
public class b {
    private static com.ironsource.mediationsdk.c.b a;
    private final java.util.HashSet b;
    private java.util.concurrent.ConcurrentHashMap c;

    <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.c.b->b:java.util.HashSet
        // field-ref: com.ironsource.mediationsdk.c.b->c:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    public static a():com.ironsource.mediationsdk.c.b {
        // registers=2, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.ironsource.mediationsdk.c.b
        // type-ref: com.ironsource.mediationsdk.c.b
        // field-ref: com.ironsource.mediationsdk.c.b->a:com.ironsource.mediationsdk.c.b
        // field-ref: com.ironsource.mediationsdk.c.b->a:com.ironsource.mediationsdk.c.b
        // field-ref: com.ironsource.mediationsdk.c.b->a:com.ironsource.mediationsdk.c.b
        // invoke: com.ironsource.mediationsdk.c.b.<init>():void
    }
    private static a(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // invoke: com.ironsource.mediationsdk.c.b.a(org.json.JSONObject):java.util.Map
        // invoke: com.ironsource.mediationsdk.c.b.a(org.json.JSONArray):java.util.List
    }
    private static a(org.json.JSONArray):java.util.List {
        // registers=7, insnsUnits=54, instructions=29, tries=1
        // const-string: "Could not put value into list: %s"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONArray.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: com.ironsource.mediationsdk.c.b.a(java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    public static a(org.json.JSONObject):java.util.Map {
        // registers=8, insnsUnits=64, instructions=34, tries=1
        // const-string: "Could not put value in map: %s, %s"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.length():int
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: com.ironsource.mediationsdk.c.b.a(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    public static a(java.util.Map):org.json.JSONObject {
        // registers=7, insnsUnits=75, instructions=39, tries=1
        // const-string: "Could not map entry to object: %s, %s"
        // type-ref: org.json.JSONObject
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.ironsource.mediationsdk.c.b.b(java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    public static a(org.json.JSONObject[]):org.json.JSONObject {
        // registers=7, insnsUnits=52, instructions=28, tries=1
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    private static b(java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=146, instructions=78, tries=2
        // const-string: "java."
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONObject
        // type-ref: java.util.Collection
        // type-ref: org.json.JSONArray
        // type-ref: java.util.Collection
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.Object[]
        // type-ref: java.util.Map
        // type-ref: org.json.JSONObject
        // type-ref: java.util.Map
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Byte
        // type-ref: java.lang.Character
        // type-ref: java.lang.Double
        // type-ref: java.lang.Float
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Long
        // type-ref: java.lang.Short
        // type-ref: java.lang.String
        // type-ref: java.lang.Enum
        // field-ref: org.json.JSONObject->NULL:java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: org.json.JSONArray.<init>(java.util.Collection):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.isArray():boolean
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: org.json.JSONArray.<init>(java.util.Collection):void
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getPackage():java.lang.Package
        // invoke: java.lang.Package.getName():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.Object.toString():java.lang.String
    }
    public a(com.ironsource.mediationsdk.impressionData.ImpressionDataListener):void {
        // registers=3, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.ironsource.mediationsdk.c.b->b:java.util.HashSet
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
    }
    public a(java.lang.String, java.util.List):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.c.b->c:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public b():java.util.HashSet {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.c.b->b:java.util.HashSet
    }
    public b(com.ironsource.mediationsdk.impressionData.ImpressionDataListener):void {
        // registers=3, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.ironsource.mediationsdk.c.b->b:java.util.HashSet
        // invoke: java.util.HashSet.remove(java.lang.Object):boolean
    }
    public c():void {
        // registers=2, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.ironsource.mediationsdk.c.b->b:java.util.HashSet
        // invoke: java.util.HashSet.clear():void
    }
    public d():java.util.concurrent.ConcurrentHashMap {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.c.b->c:java.util.concurrent.ConcurrentHashMap
    }
}
