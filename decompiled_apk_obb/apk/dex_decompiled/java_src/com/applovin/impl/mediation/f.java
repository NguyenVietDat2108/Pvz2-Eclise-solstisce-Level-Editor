package com.applovin.impl.mediation;
// from classes.dex
public class f {
    private final com.applovin.impl.sdk.k a;
    private final com.applovin.impl.sdk.r b;
    private final java.lang.Object c;
    private final java.util.Map d;
    private final java.util.Set e;
    private final java.lang.Object f;
    private final java.util.Set g;

    public <init>(com.applovin.impl.sdk.k):void {
        // registers=3, insnsUnits=57, instructions=26, tries=0
        // const-string: "No sdk specified"
        // type-ref: java.lang.Object
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashSet
        // type-ref: java.lang.Object
        // type-ref: java.util.HashSet
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.mediation.f->c:java.lang.Object
        // field-ref: com.applovin.impl.mediation.f->d:java.util.Map
        // field-ref: com.applovin.impl.mediation.f->e:java.util.Set
        // field-ref: com.applovin.impl.mediation.f->f:java.lang.Object
        // field-ref: com.applovin.impl.mediation.f->g:java.util.Set
        // field-ref: com.applovin.impl.mediation.f->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.f->b:com.applovin.impl.sdk.r
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private a(com.applovin.impl.mediation.a.e, java.lang.Class):com.applovin.impl.mediation.g {
        // registers=7, insnsUnits=61, instructions=31, tries=1
        // const-string: "Failed to load adapter: "
        // const-string: "MediationAdapterManager"
        // type-ref: java.lang.Class[]
        // type-ref: com.applovin.sdk.AppLovinSdk
        // type-ref: java.lang.Object[]
        // type-ref: com.applovin.mediation.adapters.MediationAdapterBase
        // type-ref: com.applovin.impl.mediation.g
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.f->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.f->a:com.applovin.impl.sdk.k
        // invoke: java.lang.Class.getConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: com.applovin.impl.sdk.k.W():com.applovin.sdk.AppLovinSdk
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: com.applovin.impl.mediation.g.<init>(com.applovin.impl.mediation.a.e, com.applovin.mediation.adapter.MaxAdapter, com.applovin.impl.sdk.k):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    private a(java.lang.String):java.lang.Class {
        // registers=4, insnsUnits=57, instructions=27, tries=1
        // const-string: "MediationAdapterManager"
        // const-string: " error: not an instance of '"
        // const-string: "'."
        // type-ref: com.applovin.mediation.adapter.MaxAdapter
        // type-ref: com.applovin.mediation.adapter.MaxAdapter
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.mediation.adapter.MaxAdapter
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.lang.Class.asSubclass(java.lang.Class):java.lang.Class
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
    }
    a(com.applovin.impl.mediation.a.e):com.applovin.impl.mediation.g {
        // registers=10, insnsUnits=234, instructions=112, tries=1
        // const-string: "MediationAdapterManager"
        // const-string: "No adapter name provided for "
        // const-string: ", not loading the adapter "
        // const-string: "MediationAdapterManager"
        // const-string: "Unable to find default className for '"
        // const-string: "'"
        // const-string: "MediationAdapterManager"
        // const-string: "Loaded "
        // const-string: "MediationAdapterManager"
        // const-string: "Failed to load "
        // const-string: "MediationAdapterManager"
        // const-string: "Not attempting to load "
        // const-string: " due to prior errors"
        // const-string: "No adapter spec specified"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Class
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.mediation.f->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.f->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.f->c:java.lang.Object
        // field-ref: com.applovin.impl.mediation.f->e:java.util.Set
        // field-ref: com.applovin.impl.mediation.f->d:java.util.Map
        // field-ref: com.applovin.impl.mediation.f->d:java.util.Map
        // field-ref: com.applovin.impl.mediation.f->e:java.util.Set
        // field-ref: com.applovin.impl.mediation.f->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.f->d:java.util.Map
        // field-ref: com.applovin.impl.mediation.f->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.f->e:java.util.Set
        // field-ref: com.applovin.impl.mediation.f->b:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.mediation.a.e.K():java.lang.String
        // invoke: com.applovin.impl.mediation.a.e.J():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.mediation.f.a(java.lang.String):java.lang.Class
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.applovin.impl.mediation.f.a(com.applovin.impl.mediation.a.e, java.lang.Class):com.applovin.impl.mediation.g
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public a():java.util.Collection {
        // registers=5, insnsUnits=55, instructions=31, tries=1
        // type-ref: java.util.HashSet
        // type-ref: java.lang.Class
        // field-ref: com.applovin.impl.mediation.f->c:java.lang.Object
        // field-ref: com.applovin.impl.mediation.f->d:java.util.Map
        // field-ref: com.applovin.impl.mediation.f->d:java.util.Map
        // invoke: java.util.Map.size():int
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
    }
    public a(java.lang.String, java.lang.String, com.applovin.impl.mediation.a.a):void {
        // registers=9, insnsUnits=53, instructions=26, tries=1
        // const-string: "MediationAdapterManager"
        // const-string: "Adding "
        // const-string: " to list of disabled adapters."
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.f$a
        // field-ref: com.applovin.impl.mediation.f->f:java.lang.Object
        // field-ref: com.applovin.impl.mediation.f->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.f->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.f->g:java.util.Set
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.f$a.<init>(java.lang.String, java.lang.String, com.applovin.impl.mediation.a.a, com.applovin.impl.sdk.k):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public b():java.util.Collection {
        // registers=3, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.applovin.impl.mediation.f->c:java.lang.Object
        // field-ref: com.applovin.impl.mediation.f->e:java.util.Set
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
    }
    public c():java.util.Collection {
        // registers=5, insnsUnits=47, instructions=27, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.impl.mediation.f$a
        // field-ref: com.applovin.impl.mediation.f->f:java.lang.Object
        // field-ref: com.applovin.impl.mediation.f->g:java.util.Set
        // field-ref: com.applovin.impl.mediation.f->g:java.util.Set
        // invoke: java.util.Set.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.mediation.f$a.a():org.json.JSONObject
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
}
