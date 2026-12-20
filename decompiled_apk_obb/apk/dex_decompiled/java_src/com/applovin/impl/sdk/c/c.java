package com.applovin.impl.sdk.c;
// from classes.dex
public class c {
    protected final com.applovin.impl.sdk.k a;
    protected final com.applovin.impl.sdk.r b;
    protected final android.content.Context c;
    protected final android.content.SharedPreferences d;
    private final java.util.Map e;
    private final java.lang.Object f;
    private java.util.Map g;

    public <init>(com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=92, instructions=44, tries=2
        // const-string: "com.applovin.sdk.1"
        // const-string: "localSettings"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object
        // type-ref: com.applovin.impl.sdk.c.b
        // type-ref: com.applovin.impl.sdk.c.a
        // type-ref: java.util.HashMap
        // field-ref: com.applovin.impl.sdk.c.c->e:java.util.Map
        // field-ref: com.applovin.impl.sdk.c.c->f:java.lang.Object
        // field-ref: com.applovin.impl.sdk.c.c->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.c->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.c.c->c:android.content.Context
        // field-ref: com.applovin.impl.sdk.c.c->d:android.content.SharedPreferences
        // field-ref: com.applovin.impl.sdk.c.c->g:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: com.applovin.impl.sdk.k.p():com.applovin.sdk.AppLovinSdkSettings
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.applovin.impl.sdk.utils.Utils.getField(java.lang.Class, java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: com.applovin.impl.sdk.k.p():com.applovin.sdk.AppLovinSdkSettings
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.c.c.b():void
    }
    private static a(java.lang.String, org.json.JSONObject, java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=89, instructions=46, tries=0
        // const-string: "SDK Error: unknown value type: "
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Float
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Long
        // type-ref: java.lang.String
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.getBoolean(java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: org.json.JSONObject.getDouble(java.lang.String):double
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: org.json.JSONObject.getInt(java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: org.json.JSONObject.getLong(java.lang.String):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    private e():java.lang.String {
        // registers=3, insnsUnits=33, instructions=15, tries=0
        // const-string: "com.applovin.sdk."
        // const-string: "."
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.c.c->a:com.applovin.impl.sdk.k
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.Utils.shortenKey(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public a(java.lang.String, com.applovin.impl.sdk.c.b):com.applovin.impl.sdk.c.b {
        // registers=7, insnsUnits=42, instructions=26, tries=1
        // type-ref: com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.c->f:java.lang.Object
        // invoke: com.applovin.impl.sdk.c.b.c():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.c.b.a():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public a(com.applovin.impl.sdk.c.b):java.lang.Object {
        // registers=5, insnsUnits=40, instructions=24, tries=1
        // const-string: "No setting type specified"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.sdk.c.c->f:java.lang.Object
        // field-ref: com.applovin.impl.sdk.c.c->e:java.util.Map
        // invoke: com.applovin.impl.sdk.c.b.a():java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.c.b.b():java.lang.Object
        // invoke: com.applovin.impl.sdk.c.b.a(java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public a():void {
        // registers=8, insnsUnits=80, instructions=42, tries=1
        // type-ref: com.applovin.impl.sdk.c.b
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.c.c->f:java.lang.Object
        // field-ref: com.applovin.impl.sdk.c.c->d:android.content.SharedPreferences
        // field-ref: com.applovin.impl.sdk.c.c->e:java.util.Map
        // field-ref: com.applovin.impl.sdk.c.c->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.c.c.e():java.lang.String
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.applovin.impl.sdk.c.b.c():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.c.b.a():java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.c.b.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.k.a(java.lang.String, java.lang.Object, android.content.SharedPreferences$Editor):void
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public a(com.applovin.impl.sdk.c.b, java.lang.Object):void {
        // registers=5, insnsUnits=37, instructions=21, tries=1
        // const-string: "No new value specified"
        // const-string: "No setting type specified"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.sdk.c.c->f:java.lang.Object
        // field-ref: com.applovin.impl.sdk.c.c->e:java.util.Map
        // invoke: com.applovin.impl.sdk.c.b.a():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public a(org.json.JSONObject):void {
        // registers=8, insnsUnits=101, instructions=56, tries=3
        // const-string: "SettingsManager"
        // const-string: "Unable to convert setting object "
        // const-string: "SettingsManager"
        // const-string: "Unable to parse JSON settingsValues array"
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.c.c->f:java.lang.Object
        // field-ref: com.applovin.impl.sdk.c.c->e:java.util.Map
        // field-ref: com.applovin.impl.sdk.c.b->er:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.c->e:java.util.Map
        // field-ref: com.applovin.impl.sdk.c.b->es:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.c->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.c.c->b:com.applovin.impl.sdk.r
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.length():int
        // invoke: com.applovin.impl.sdk.c.c.a(java.lang.String, com.applovin.impl.sdk.c.b):com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.c.b.b():java.lang.Object
        // invoke: com.applovin.impl.sdk.c.c.a(java.lang.String, org.json.JSONObject, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.c.b.a():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.c.b.a():java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public b(com.applovin.impl.sdk.c.b):java.util.List {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.String
        // invoke: com.applovin.impl.sdk.c.c.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.explode(java.lang.String):java.util.List
    }
    public b():void {
        // registers=10, insnsUnits=117, instructions=60, tries=3
        // const-string: "SettingsManager"
        // const-string: "Unable to load \""
        // const-string: "\""
        // type-ref: com.applovin.impl.sdk.c.b
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.c.c->f:java.lang.Object
        // field-ref: com.applovin.impl.sdk.c.c->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.c->d:android.content.SharedPreferences
        // field-ref: com.applovin.impl.sdk.c.c->e:java.util.Map
        // field-ref: com.applovin.impl.sdk.c.c->b:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.c.c.e():java.lang.String
        // invoke: com.applovin.impl.sdk.c.b.c():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.c.b.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.c.b.b():java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.applovin.impl.sdk.k.a(java.lang.String, java.lang.Object, java.lang.Class, android.content.SharedPreferences):java.lang.Object
        // invoke: com.applovin.impl.sdk.c.b.a():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.c.b.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public c(com.applovin.impl.sdk.c.b):java.util.List {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.applovin.impl.sdk.c.c.b(com.applovin.impl.sdk.c.b):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.mediation.MaxAdFormat.formatFromString(java.lang.String):com.applovin.mediation.MaxAdFormat
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public c():void {
        // registers=3, insnsUnits=20, instructions=12, tries=2
        // field-ref: com.applovin.impl.sdk.c.c->f:java.lang.Object
        // field-ref: com.applovin.impl.sdk.c.c->e:java.util.Map
        // field-ref: com.applovin.impl.sdk.c.c->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.c->d:android.content.SharedPreferences
        // invoke: java.util.Map.clear():void
        // invoke: com.applovin.impl.sdk.k.a(android.content.SharedPreferences):void
    }
    public d():boolean {
        // registers=2, insnsUnits=31, instructions=18, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.c.c->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ab:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.p():com.applovin.sdk.AppLovinSdkSettings
        // invoke: com.applovin.sdk.AppLovinSdkSettings.isVerboseLoggingEnabled():boolean
        // invoke: com.applovin.impl.sdk.c.c.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
}
