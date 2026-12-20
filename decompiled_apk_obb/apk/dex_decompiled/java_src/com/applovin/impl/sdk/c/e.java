package com.applovin.impl.sdk.c;
// from classes.dex
public final class e {
    private static com.applovin.impl.sdk.k a;
    private static android.content.SharedPreferences b;
    private final android.content.SharedPreferences c;

    public <init>(com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=44, instructions=21, tries=0
        // const-string: "com.applovin.sdk.preferences."
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.c.e->c:android.content.SharedPreferences
        // field-ref: com.applovin.impl.sdk.c.e->a:com.applovin.impl.sdk.k
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: com.applovin.impl.sdk.k.e():boolean
    }
    private static a(android.content.Context):android.content.SharedPreferences {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: "com.applovin.sdk.shared"
        // field-ref: com.applovin.impl.sdk.c.e->b:android.content.SharedPreferences
        // field-ref: com.applovin.impl.sdk.c.e->b:android.content.SharedPreferences
        // field-ref: com.applovin.impl.sdk.c.e->b:android.content.SharedPreferences
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
    }
    public static a(java.lang.String, java.lang.Object, java.lang.Class, android.content.SharedPreferences):java.lang.Object {
        // registers=8, insnsUnits=309, instructions=166, tries=2
        // const-string: "SharedPreferencesManager"
        // const-string: "Error getting value for key: "
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Float
        // type-ref: java.lang.Float
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Long
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Long
        // type-ref: java.lang.Double
        // type-ref: java.lang.Double
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.util.Set
        // type-ref: java.util.Set
        // type-ref: java.lang.StringBuilder
        // invoke: android.os.StrictMode.allowThreadDiskReads():android.os.StrictMode$ThreadPolicy
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.content.SharedPreferences.getBoolean(java.lang.String, boolean):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.SharedPreferences.getBoolean(java.lang.String, boolean):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Float.floatValue():float
        // invoke: android.content.SharedPreferences.getFloat(java.lang.String, float):float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: android.content.SharedPreferences.getFloat(java.lang.String, float):float
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Long.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.SharedPreferences.getInt(java.lang.String, int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.SharedPreferences.getInt(java.lang.String, int):int
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Integer.longValue():long
        // invoke: java.lang.Long.longValue():long
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Double.doubleValue():double
        // invoke: java.lang.Double.doubleToRawLongBits(double):long
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
        // invoke: java.lang.Double.longBitsToDouble(long):double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
        // invoke: java.lang.Double.longBitsToDouble(long):double
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: android.content.SharedPreferences.getStringSet(java.lang.String, java.util.Set):java.util.Set
        // invoke: java.lang.Class.cast(java.lang.Object):java.lang.Object
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
    }
    private static a(android.content.SharedPreferences$Editor):void {
        // registers=5, insnsUnits=73, instructions=36, tries=1
        // const-string: "SharedPreferencesManager"
        // const-string: "Unable to apply changes"
        // type-ref: java.lang.Boolean
        // type-ref: com.applovin.impl.sdk.e.y
        // type-ref: com.applovin.impl.sdk.c.e$1
        // field-ref: com.applovin.impl.sdk.c.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eL:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.o$a->c:com.applovin.impl.sdk.e.o$a
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.utils.Utils.isMainThread():boolean
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.c.e$1.<init>(android.content.SharedPreferences$Editor):void
        // invoke: com.applovin.impl.sdk.e.y.<init>(com.applovin.impl.sdk.k, java.lang.Runnable):void
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a):void
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static a(com.applovin.impl.sdk.c.d, android.content.Context):void {
        // registers=2, insnsUnits=20, instructions=10, tries=0
        // invoke: com.applovin.impl.sdk.c.e.a(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.applovin.impl.sdk.c.d.a():java.lang.String
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: com.applovin.impl.sdk.c.e.a(android.content.SharedPreferences$Editor):void
    }
    public static a(com.applovin.impl.sdk.c.d, java.lang.Object, android.content.Context):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // invoke: com.applovin.impl.sdk.c.d.a():java.lang.String
        // invoke: com.applovin.impl.sdk.c.e.a(android.content.Context):android.content.SharedPreferences
        // invoke: com.applovin.impl.sdk.c.e.a(java.lang.String, java.lang.Object, android.content.SharedPreferences, android.content.SharedPreferences$Editor):void
    }
    public static a(java.lang.String, java.lang.Object, android.content.SharedPreferences, android.content.SharedPreferences$Editor):void {
        // registers=7, insnsUnits=142, instructions=73, tries=0
        // const-string: "Unable to put default value of invalid type: "
        // const-string: "SharedPreferencesManager"
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Float
        // type-ref: java.lang.Float
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.Double
        // type-ref: java.lang.Double
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.util.Set
        // type-ref: java.util.Set
        // type-ref: java.lang.StringBuilder
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.content.SharedPreferences$Editor.putBoolean(java.lang.String, boolean):android.content.SharedPreferences$Editor
        // invoke: java.lang.Float.floatValue():float
        // invoke: android.content.SharedPreferences$Editor.putFloat(java.lang.String, float):android.content.SharedPreferences$Editor
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.SharedPreferences$Editor.putInt(java.lang.String, int):android.content.SharedPreferences$Editor
        // invoke: java.lang.Long.longValue():long
        // invoke: android.content.SharedPreferences$Editor.putLong(java.lang.String, long):android.content.SharedPreferences$Editor
        // invoke: java.lang.Double.doubleValue():double
        // invoke: java.lang.Double.doubleToRawLongBits(double):long
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putStringSet(java.lang.String, java.util.Set):android.content.SharedPreferences$Editor
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: com.applovin.impl.sdk.c.e.a(android.content.SharedPreferences$Editor):void
    }
    public static b(com.applovin.impl.sdk.c.d, java.lang.Object, android.content.Context):java.lang.Object {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // invoke: com.applovin.impl.sdk.c.d.a():java.lang.String
        // invoke: com.applovin.impl.sdk.c.d.b():java.lang.Class
        // invoke: com.applovin.impl.sdk.c.e.a(android.content.Context):android.content.SharedPreferences
        // invoke: com.applovin.impl.sdk.c.e.a(java.lang.String, java.lang.Object, java.lang.Class, android.content.SharedPreferences):java.lang.Object
    }
    public a(android.content.SharedPreferences):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.clear():android.content.SharedPreferences$Editor
        // invoke: com.applovin.impl.sdk.c.e.a(android.content.SharedPreferences$Editor):void
    }
    public a(com.applovin.impl.sdk.c.d):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.applovin.impl.sdk.c.e->c:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.applovin.impl.sdk.c.d.a():java.lang.String
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: com.applovin.impl.sdk.c.e.a(android.content.SharedPreferences$Editor):void
    }
    public a(com.applovin.impl.sdk.c.d, java.lang.Object):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.c.e->c:android.content.SharedPreferences
        // invoke: com.applovin.impl.sdk.c.e.a(com.applovin.impl.sdk.c.d, java.lang.Object, android.content.SharedPreferences):void
    }
    public a(com.applovin.impl.sdk.c.d, java.lang.Object, android.content.SharedPreferences):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.c.d.a():java.lang.String
        // invoke: com.applovin.impl.sdk.c.e.a(java.lang.String, java.lang.Object, android.content.SharedPreferences):void
    }
    public a(java.lang.String, java.lang.Object, android.content.SharedPreferences$Editor):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.c.e.a(java.lang.String, java.lang.Object, android.content.SharedPreferences, android.content.SharedPreferences$Editor):void
    }
    public a(java.lang.String, java.lang.Object, android.content.SharedPreferences):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.c.e.a(java.lang.String, java.lang.Object, android.content.SharedPreferences, android.content.SharedPreferences$Editor):void
    }
    public b(com.applovin.impl.sdk.c.d, java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.c.e->c:android.content.SharedPreferences
        // invoke: com.applovin.impl.sdk.c.e.b(com.applovin.impl.sdk.c.d, java.lang.Object, android.content.SharedPreferences):java.lang.Object
    }
    public b(com.applovin.impl.sdk.c.d, java.lang.Object, android.content.SharedPreferences):java.lang.Object {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // invoke: com.applovin.impl.sdk.c.d.a():java.lang.String
        // invoke: com.applovin.impl.sdk.c.d.b():java.lang.Class
        // invoke: com.applovin.impl.sdk.c.e.a(java.lang.String, java.lang.Object, java.lang.Class, android.content.SharedPreferences):java.lang.Object
    }
}
