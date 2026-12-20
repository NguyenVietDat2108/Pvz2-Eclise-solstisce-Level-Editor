package com.unity3d.services.monetization.core.utilities;
// SourceFile: JSONUtilities.java from classes2.dex
public class JSONUtilities {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static jsonArrayToList(org.json.JSONArray):java.util.List {
        // registers=6, insnsUnits=48, instructions=26, tries=1
        // const-string: "Could not put value into list: %s"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Object[]
        // invoke: org.json.JSONArray.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: com.unity3d.services.monetization.core.utilities.JSONUtilities.mapTypeFromJSON(java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String, java.lang.Object[]):void
    }
    public static jsonObjectToMap(org.json.JSONObject):java.util.Map {
        // registers=7, insnsUnits=58, instructions=31, tries=1
        // const-string: "Could not put value in map: %s, %s"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // invoke: org.json.JSONObject.length():int
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: com.unity3d.services.monetization.core.utilities.JSONUtilities.mapTypeFromJSON(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String, java.lang.Object[]):void
    }
    public static mapToJsonObject(java.util.Map):org.json.JSONObject {
        // registers=6, insnsUnits=67, instructions=35, tries=1
        // const-string: "Could not map entry to object: %s, %s"
        // type-ref: org.json.JSONObject
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.unity3d.services.monetization.core.utilities.JSONUtilities.wrap(java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String, java.lang.Object[]):void
    }
    private static mapTypeFromJSON(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // invoke: com.unity3d.services.monetization.core.utilities.JSONUtilities.jsonObjectToMap(org.json.JSONObject):java.util.Map
        // invoke: com.unity3d.services.monetization.core.utilities.JSONUtilities.jsonArrayToList(org.json.JSONArray):java.util.List
    }
    public static wrap(java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=146, instructions=78, tries=1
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
}
