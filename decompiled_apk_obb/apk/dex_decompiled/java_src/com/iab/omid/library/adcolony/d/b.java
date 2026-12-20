package com.iab.omid.library.adcolony.d;
// SourceFile: SourceFile from classes2.dex
public class b {
    private static android.view.WindowManager a;
    private static java.lang.String[] b;
    static float c;

    static <clinit>():void {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // const-string: "x"
        // const-string: "y"
        // const-string: "width"
        // const-string: "height"
        // type-ref: java.lang.String[]
        // field-ref: com.iab.omid.library.adcolony.d.b->b:java.lang.String[]
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: com.iab.omid.library.adcolony.d.b->c:float
        // invoke: android.content.res.Resources.getSystem():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    static a(int):float {
        // registers=2, insnsUnits=5, instructions=4, tries=0
        // field-ref: com.iab.omid.library.adcolony.d.b->c:float
    }
    public static a(int, int, int, int):org.json.JSONObject {
        // registers=8, insnsUnits=53, instructions=27, tries=4
        // const-string: "x"
        // const-string: "y"
        // const-string: "width"
        // const-string: "height"
        // const-string: "Error with creating viewStateObject"
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.iab.omid.library.adcolony.d.b.a(int):float
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: com.iab.omid.library.adcolony.d.b.a(int):float
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: com.iab.omid.library.adcolony.d.b.a(int):float
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: com.iab.omid.library.adcolony.d.b.a(int):float
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: com.iab.omid.library.adcolony.d.c.a(java.lang.String, java.lang.Exception):void
    }
    public static a(android.content.Context):void {
        // registers=2, insnsUnits=25, instructions=13, tries=0
        // const-string: "window"
        // type-ref: android.view.WindowManager
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: com.iab.omid.library.adcolony.d.b->c:float
        // field-ref: com.iab.omid.library.adcolony.d.b->a:android.view.WindowManager
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    public static a(org.json.JSONObject):void {
        // registers=5, insnsUnits=26, instructions=14, tries=2
        // const-string: "width"
        // const-string: "height"
        // field-ref: com.iab.omid.library.adcolony.d.b$a->a:float
        // field-ref: com.iab.omid.library.adcolony.d.b$a->b:float
        // invoke: com.iab.omid.library.adcolony.d.b.b(org.json.JSONObject):com.iab.omid.library.adcolony.d.b$a
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
    }
    public static a(org.json.JSONObject, com.iab.omid.library.adcolony.walking.a$a):void {
        // registers=5, insnsUnits=73, instructions=35, tries=4
        // const-string: "isFriendlyObstructionFor"
        // const-string: "friendlyObstructionClass"
        // const-string: "friendlyObstructionPurpose"
        // const-string: "friendlyObstructionReason"
        // const-string: "Error with setting friendly obstruction"
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.String
        // invoke: com.iab.omid.library.adcolony.walking.a$a.a():com.iab.omid.library.adcolony.b.c
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.iab.omid.library.adcolony.walking.a$a.b():java.util.ArrayList
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.iab.omid.library.adcolony.b.c.b():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.iab.omid.library.adcolony.b.c.c():com.iab.omid.library.adcolony.adsession.FriendlyObstructionPurpose
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.iab.omid.library.adcolony.b.c.d():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.iab.omid.library.adcolony.d.c.a(java.lang.String, java.lang.Exception):void
    }
    public static a(org.json.JSONObject, java.lang.String):void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // const-string: "adSessionId"
        // const-string: "Error with setting ad session id"
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.iab.omid.library.adcolony.d.c.a(java.lang.String, java.lang.Exception):void
    }
    public static a(org.json.JSONObject, java.lang.String, java.lang.Object):void {
        // registers=4, insnsUnits=31, instructions=14, tries=1
        // const-string: "JSONException during JSONObject.put for name ["
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.iab.omid.library.adcolony.d.c.a(java.lang.String, java.lang.Exception):void
    }
    public static a(org.json.JSONObject, org.json.JSONObject):void {
        // registers=4, insnsUnits=25, instructions=12, tries=1
        // const-string: "childViews"
        // type-ref: org.json.JSONArray
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONException.printStackTrace():void
    }
    private static a(org.json.JSONArray, org.json.JSONArray):boolean {
        // registers=4, insnsUnits=26, instructions=17, tries=0
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.length():int
    }
    private static b(org.json.JSONObject):com.iab.omid.library.adcolony.d.b$a {
        // registers=14, insnsUnits=109, instructions=60, tries=0
        // const-string: "childViews"
        // const-string: "x"
        // const-string: "y"
        // const-string: "width"
        // const-string: "height"
        // type-ref: android.graphics.Point
        // type-ref: com.iab.omid.library.adcolony.d.b$a
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.iab.omid.library.adcolony.d.b->a:android.view.WindowManager
        // field-ref: com.iab.omid.library.adcolony.d.b->a:android.view.WindowManager
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // invoke: android.graphics.Point.<init>(int, int):void
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.view.Display.getRealSize(android.graphics.Point):void
        // invoke: com.iab.omid.library.adcolony.d.b.a(int):float
        // invoke: com.iab.omid.library.adcolony.d.b.a(int):float
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.optJSONObject(int):org.json.JSONObject
        // invoke: org.json.JSONObject.optDouble(java.lang.String):double
        // invoke: org.json.JSONObject.optDouble(java.lang.String):double
        // invoke: org.json.JSONObject.optDouble(java.lang.String):double
        // invoke: org.json.JSONObject.optDouble(java.lang.String):double
        // invoke: java.lang.Math.max(float, float):float
        // invoke: java.lang.Math.max(float, float):float
        // invoke: com.iab.omid.library.adcolony.d.b$a.<init>(float, float):void
    }
    public static b(org.json.JSONObject, java.lang.String):void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // const-string: "notVisibleReason"
        // const-string: "Error with setting not visible reason"
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.iab.omid.library.adcolony.d.c.a(java.lang.String, java.lang.Exception):void
    }
    public static b(org.json.JSONObject, org.json.JSONObject):boolean {
        // registers=5, insnsUnits=40, instructions=24, tries=0
        // invoke: com.iab.omid.library.adcolony.d.b.c(org.json.JSONObject, org.json.JSONObject):boolean
        // invoke: com.iab.omid.library.adcolony.d.b.d(org.json.JSONObject, org.json.JSONObject):boolean
        // invoke: com.iab.omid.library.adcolony.d.b.e(org.json.JSONObject, org.json.JSONObject):boolean
        // invoke: com.iab.omid.library.adcolony.d.b.f(org.json.JSONObject, org.json.JSONObject):boolean
    }
    private static c(org.json.JSONObject, org.json.JSONObject):boolean {
        // registers=11, insnsUnits=27, instructions=17, tries=0
        // field-ref: com.iab.omid.library.adcolony.d.b->b:java.lang.String[]
        // invoke: org.json.JSONObject.optDouble(java.lang.String):double
        // invoke: org.json.JSONObject.optDouble(java.lang.String):double
    }
    private static d(org.json.JSONObject, org.json.JSONObject):boolean {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // const-string: "adSessionId"
        // const-string: ""
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private static e(org.json.JSONObject, org.json.JSONObject):boolean {
        // registers=7, insnsUnits=52, instructions=30, tries=0
        // const-string: "isFriendlyObstructionFor"
        // const-string: ""
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: com.iab.omid.library.adcolony.d.b.a(org.json.JSONArray, org.json.JSONArray):boolean
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.optString(int, java.lang.String):java.lang.String
        // invoke: org.json.JSONArray.optString(int, java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private static f(org.json.JSONObject, org.json.JSONObject):boolean {
        // registers=7, insnsUnits=50, instructions=29, tries=0
        // const-string: "childViews"
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: com.iab.omid.library.adcolony.d.b.a(org.json.JSONArray, org.json.JSONArray):boolean
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.optJSONObject(int):org.json.JSONObject
        // invoke: org.json.JSONArray.optJSONObject(int):org.json.JSONObject
        // invoke: com.iab.omid.library.adcolony.d.b.b(org.json.JSONObject, org.json.JSONObject):boolean
    }
}
