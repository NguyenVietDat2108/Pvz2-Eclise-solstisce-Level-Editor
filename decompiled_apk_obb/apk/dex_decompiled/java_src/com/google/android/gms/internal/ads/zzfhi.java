package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfhi {
    static float zza;
    private static android.view.WindowManager zzb;
    private static final java.lang.String[] zzc;

    static <clinit>():void {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // const-string: "x"
        // const-string: "y"
        // const-string: "width"
        // const-string: "height"
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzfhi->zzc:java.lang.String[]
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: com.google.android.gms.internal.ads.zzfhi->zza:float
        // invoke: android.content.res.Resources.getSystem():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    public static zza(android.content.Context):void {
        // registers=2, insnsUnits=25, instructions=13, tries=0
        // const-string: "window"
        // type-ref: android.view.WindowManager
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: com.google.android.gms.internal.ads.zzfhi->zza:float
        // field-ref: com.google.android.gms.internal.ads.zzfhi->zzb:android.view.WindowManager
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    public static zzb(int, int, int, int):org.json.JSONObject {
        // registers=8, insnsUnits=53, instructions=31, tries=1
        // const-string: "x"
        // const-string: "y"
        // const-string: "width"
        // const-string: "height"
        // const-string: "Error with creating viewStateObject"
        // type-ref: org.json.JSONObject
        // field-ref: com.google.android.gms.internal.ads.zzfhi->zza:float
        // field-ref: com.google.android.gms.internal.ads.zzfhi->zza:float
        // field-ref: com.google.android.gms.internal.ads.zzfhi->zza:float
        // field-ref: com.google.android.gms.internal.ads.zzfhi->zza:float
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzfhj.zza(java.lang.String, java.lang.Exception):void
    }
    public static zzc(org.json.JSONObject, java.lang.String, java.lang.Object):void {
        // registers=4, insnsUnits=41, instructions=19, tries=1
        // const-string: "JSONException during JSONObject.put for name ["
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfhj.zza(java.lang.String, java.lang.Exception):void
    }
    public static zzd(org.json.JSONObject, java.lang.String):void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // const-string: "adSessionId"
        // const-string: "Error with setting ad session id"
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzfhj.zza(java.lang.String, java.lang.Exception):void
    }
    public static zze(org.json.JSONObject, java.lang.String):void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // const-string: "notVisibleReason"
        // const-string: "Error with setting not visible reason"
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzfhj.zza(java.lang.String, java.lang.Exception):void
    }
    public static zzf(org.json.JSONObject, com.google.android.gms.internal.ads.zzfhm):void {
        // registers=7, insnsUnits=72, instructions=35, tries=1
        // const-string: "isFriendlyObstructionFor"
        // const-string: "friendlyObstructionClass"
        // const-string: "friendlyObstructionPurpose"
        // const-string: "friendlyObstructionReason"
        // const-string: "Error with setting friendly obstruction"
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfhm.zzb():com.google.android.gms.internal.ads.zzfgu
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfhm.zzc():java.util.ArrayList
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzfgu.zzb():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzfgu.zzc():com.google.android.gms.internal.ads.zzfgi
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzfgu.zzd():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzfhj.zza(java.lang.String, java.lang.Exception):void
    }
    public static zzg(org.json.JSONObject, org.json.JSONObject):void {
        // registers=4, insnsUnits=25, instructions=12, tries=1
        // const-string: "childViews"
        // type-ref: org.json.JSONArray
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.google.android.gms.internal.ads.zzged.zzb(java.lang.Throwable):void
    }
    public static zzh(org.json.JSONObject):void {
        // registers=18, insnsUnits=119, instructions=67, tries=1
        // const-string: "height"
        // const-string: "width"
        // const-string: "childViews"
        // const-string: "x"
        // const-string: "y"
        // type-ref: android.graphics.Point
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.gms.internal.ads.zzfhi->zzb:android.view.WindowManager
        // field-ref: com.google.android.gms.internal.ads.zzfhi->zzb:android.view.WindowManager
        // field-ref: android.graphics.Point->x:int
        // field-ref: com.google.android.gms.internal.ads.zzfhi->zza:float
        // field-ref: android.graphics.Point->y:int
        // field-ref: com.google.android.gms.internal.ads.zzfhi->zza:float
        // invoke: android.graphics.Point.<init>(int, int):void
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.view.Display.getRealSize(android.graphics.Point):void
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.optJSONObject(int):org.json.JSONObject
        // invoke: org.json.JSONObject.optDouble(java.lang.String):double
        // invoke: org.json.JSONObject.optDouble(java.lang.String):double
        // invoke: org.json.JSONObject.optDouble(java.lang.String):double
        // invoke: org.json.JSONObject.optDouble(java.lang.String):double
        // invoke: java.lang.Math.max(float, float):float
        // invoke: java.lang.Math.max(float, float):float
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzged.zzb(java.lang.Throwable):void
    }
    public static zzi(org.json.JSONObject, org.json.JSONObject):boolean {
        // registers=11, insnsUnits=148, instructions=81, tries=0
        // const-string: "adSessionId"
        // const-string: ""
        // const-string: "isFriendlyObstructionFor"
        // const-string: "childViews"
        // field-ref: com.google.android.gms.internal.ads.zzfhi->zzc:java.lang.String[]
        // invoke: org.json.JSONObject.optDouble(java.lang.String):double
        // invoke: org.json.JSONObject.optDouble(java.lang.String):double
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzj(org.json.JSONArray, org.json.JSONArray):boolean
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.optString(int, java.lang.String):java.lang.String
        // invoke: org.json.JSONArray.optString(int, java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzj(org.json.JSONArray, org.json.JSONArray):boolean
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.optJSONObject(int):org.json.JSONObject
        // invoke: org.json.JSONArray.optJSONObject(int):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzi(org.json.JSONObject, org.json.JSONObject):boolean
    }
    private static zzj(org.json.JSONArray, org.json.JSONArray):boolean {
        // registers=4, insnsUnits=25, instructions=16, tries=0
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.length():int
    }
}
