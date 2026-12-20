package com.google.android.gms.ads.internal.util;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzbx {
    public static final com.google.android.gms.ads.internal.util.zzbw zza;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.ads.internal.util.zzbv
        // field-ref: com.google.android.gms.ads.internal.util.zzbx->zza:com.google.android.gms.ads.internal.util.zzbw
        // invoke: com.google.android.gms.ads.internal.util.zzbv.<init>():void
    }
    public static zza(org.json.JSONArray, java.util.List):java.util.List {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getString(int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static zzb(android.util.JsonReader):java.util.List {
        // registers=3, insnsUnits=26, instructions=12, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.util.JsonReader.beginArray():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.util.JsonReader.endArray():void
    }
    public static zzc(android.util.JsonReader):org.json.JSONObject {
        // registers=5, insnsUnits=133, instructions=65, tries=0
        // const-string: "unexpected json token: "
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.IllegalStateException
        // field-ref: android.util.JsonToken->BEGIN_ARRAY:android.util.JsonToken
        // field-ref: android.util.JsonToken->BEGIN_OBJECT:android.util.JsonToken
        // field-ref: android.util.JsonToken->BOOLEAN:android.util.JsonToken
        // field-ref: android.util.JsonToken->NUMBER:android.util.JsonToken
        // field-ref: android.util.JsonToken->STRING:android.util.JsonToken
        // invoke: org.json.JSONObject.<init>():void
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: android.util.JsonReader.peek():android.util.JsonToken
        // invoke: android.util.JsonToken.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.ads.internal.util.zzbx.zzd(android.util.JsonReader):org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.util.JsonToken.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.ads.internal.util.zzbx.zzc(android.util.JsonReader):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.util.JsonToken.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.nextBoolean():boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: android.util.JsonToken.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.nextDouble():double
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: android.util.JsonToken.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: android.util.JsonReader.endObject():void
    }
    public static zzd(android.util.JsonReader):org.json.JSONArray {
        // registers=4, insnsUnits=129, instructions=63, tries=0
        // const-string: "unexpected json token: "
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.IllegalStateException
        // field-ref: android.util.JsonToken->BEGIN_ARRAY:android.util.JsonToken
        // field-ref: android.util.JsonToken->BEGIN_OBJECT:android.util.JsonToken
        // field-ref: android.util.JsonToken->BOOLEAN:android.util.JsonToken
        // field-ref: android.util.JsonToken->NUMBER:android.util.JsonToken
        // field-ref: android.util.JsonToken->STRING:android.util.JsonToken
        // invoke: org.json.JSONArray.<init>():void
        // invoke: android.util.JsonReader.beginArray():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.peek():android.util.JsonToken
        // invoke: android.util.JsonToken.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.ads.internal.util.zzbx.zzd(android.util.JsonReader):org.json.JSONArray
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: android.util.JsonToken.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.ads.internal.util.zzbx.zzc(android.util.JsonReader):org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: android.util.JsonToken.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.nextBoolean():boolean
        // invoke: org.json.JSONArray.put(boolean):org.json.JSONArray
        // invoke: android.util.JsonToken.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.nextDouble():double
        // invoke: org.json.JSONArray.put(double):org.json.JSONArray
        // invoke: android.util.JsonToken.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: android.util.JsonReader.endArray():void
    }
    public static zze(android.util.JsonWriter, org.json.JSONObject):void {
        // registers=6, insnsUnits=147, instructions=73, tries=1
        // const-string: "unable to write field: "
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // invoke: android.util.JsonWriter.beginObject():android.util.JsonWriter
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(java.lang.Number):android.util.JsonWriter
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.util.JsonWriter.value(boolean):android.util.JsonWriter
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: com.google.android.gms.ads.internal.util.zzbx.zze(android.util.JsonWriter, org.json.JSONObject):void
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: com.google.android.gms.ads.internal.util.zzbx.zzf(android.util.JsonWriter, org.json.JSONArray):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.json.JSONException.<init>(java.lang.String):void
        // invoke: android.util.JsonWriter.endObject():android.util.JsonWriter
        // invoke: java.io.IOException.<init>(java.lang.Throwable):void
    }
    public static zzf(android.util.JsonWriter, org.json.JSONArray):void {
        // registers=5, insnsUnits=120, instructions=60, tries=1
        // const-string: "unable to write field: "
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // invoke: android.util.JsonWriter.beginArray():android.util.JsonWriter
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(java.lang.Number):android.util.JsonWriter
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.util.JsonWriter.value(boolean):android.util.JsonWriter
        // invoke: com.google.android.gms.ads.internal.util.zzbx.zze(android.util.JsonWriter, org.json.JSONObject):void
        // invoke: com.google.android.gms.ads.internal.util.zzbx.zzf(android.util.JsonWriter, org.json.JSONArray):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.json.JSONException.<init>(java.lang.String):void
        // invoke: android.util.JsonWriter.endArray():android.util.JsonWriter
        // invoke: java.io.IOException.<init>(java.lang.Throwable):void
    }
    public static zzg(org.json.JSONObject, java.lang.String):org.json.JSONObject {
        // registers=3, insnsUnits=15, instructions=8, tries=1
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    public static zzh(org.json.JSONObject, java.lang.String[]):org.json.JSONObject {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // invoke: com.google.android.gms.ads.internal.util.zzbx.zzn(org.json.JSONObject, java.lang.String[]):org.json.JSONObject
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
    }
    public static zzi(boolean, org.json.JSONObject, java.lang.String[]):boolean {
        // registers=4, insnsUnits=18, instructions=11, tries=0
        // invoke: com.google.android.gms.ads.internal.util.zzbx.zzn(org.json.JSONObject, java.lang.String[]):org.json.JSONObject
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
    }
    public static zzj(java.lang.String, org.json.JSONObject, java.lang.String[]):java.lang.String {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // const-string: ""
        // invoke: com.google.android.gms.ads.internal.util.zzbx.zzn(org.json.JSONObject, java.lang.String[]):org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
    }
    public static zzk(org.json.JSONObject):android.os.Bundle {
        // registers=11, insnsUnits=346, instructions=178, tries=0
        // const-string: "Expected JSONArray with at least 1 non-null element for key:"
        // const-string: "JSONArray with unsupported type %s for key:%s"
        // const-string: "Unsupported type for key:"
        // type-ref: android.os.Bundle
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Double
        // type-ref: java.lang.Double
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: android.os.Bundle[]
        // type-ref: java.lang.Number
        // type-ref: double[]
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.String[]
        // type-ref: java.lang.Boolean
        // type-ref: boolean[]
        // type-ref: java.lang.Object[]
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: java.lang.Double.doubleValue():double
        // invoke: android.os.Bundle.putDouble(java.lang.String, double):void
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: java.lang.Long.longValue():long
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.isNull(int):boolean
        // invoke: org.json.JSONArray.opt(int):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: org.json.JSONArray.isNull(int):boolean
        // invoke: org.json.JSONArray.optJSONObject(int):org.json.JSONObject
        // invoke: com.google.android.gms.ads.internal.util.zzbx.zzk(org.json.JSONObject):android.os.Bundle
        // invoke: android.os.Bundle.putParcelableArray(java.lang.String, android.os.Parcelable[]):void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.optDouble(int):double
        // invoke: android.os.Bundle.putDoubleArray(java.lang.String, double[]):void
        // invoke: org.json.JSONArray.isNull(int):boolean
        // invoke: org.json.JSONArray.optString(int):java.lang.String
        // invoke: android.os.Bundle.putStringArray(java.lang.String, java.lang.String[]):void
        // invoke: org.json.JSONArray.optBoolean(int):boolean
        // invoke: android.os.Bundle.putBooleanArray(java.lang.String, boolean[]):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zzbx.zzk(org.json.JSONObject):android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
    }
    public static zzl(com.google.android.gms.internal.ads.zzfae):java.lang.String {
        // registers=4, insnsUnits=32, instructions=16, tries=1
        // const-string: "Error when writing JSON."
        // type-ref: java.io.StringWriter
        // type-ref: android.util.JsonWriter
        // invoke: java.io.StringWriter.<init>():void
        // invoke: android.util.JsonWriter.<init>(java.io.Writer):void
        // invoke: com.google.android.gms.ads.internal.util.zzbx.zzm(android.util.JsonWriter, java.lang.Object):void
        // invoke: android.util.JsonWriter.close():void
        // invoke: java.io.StringWriter.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
    }
    private static zzm(android.util.JsonWriter, java.lang.Object):void {
        // registers=5, insnsUnits=142, instructions=70, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.ads.zzfae
        // type-ref: com.google.android.gms.internal.ads.zzfae
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.util.List
        // type-ref: java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzfae->zzd:org.json.JSONObject
        // invoke: android.util.JsonWriter.nullValue():android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(java.lang.Number):android.util.JsonWriter
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.util.JsonWriter.value(boolean):android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
        // invoke: com.google.android.gms.ads.internal.util.zzbx.zze(android.util.JsonWriter, org.json.JSONObject):void
        // invoke: android.util.JsonWriter.beginObject():android.util.JsonWriter
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: com.google.android.gms.ads.internal.util.zzbx.zzm(android.util.JsonWriter, java.lang.Object):void
        // invoke: android.util.JsonWriter.endObject():android.util.JsonWriter
        // invoke: android.util.JsonWriter.beginArray():android.util.JsonWriter
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.ads.internal.util.zzbx.zzm(android.util.JsonWriter, java.lang.Object):void
        // invoke: android.util.JsonWriter.endArray():android.util.JsonWriter
        // invoke: android.util.JsonWriter.nullValue():android.util.JsonWriter
    }
    private static zzn(org.json.JSONObject, java.lang.String[]):org.json.JSONObject {
        // registers=4, insnsUnits=20, instructions=13, tries=0
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
    }
}
