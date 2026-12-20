package com.ironsource.mediationsdk.model;
// from classes2.dex
public final class j {
    public java.util.ArrayList a;
    public com.ironsource.mediationsdk.model.k b;
    public com.ironsource.mediationsdk.model.c c;
    public org.json.JSONObject d;

    public <init>(com.ironsource.mediationsdk.model.c):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.model.j->c:com.ironsource.mediationsdk.model.c
        // field-ref: com.ironsource.mediationsdk.model.j->a:java.util.ArrayList
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public final a():com.ironsource.mediationsdk.model.k {
        // registers=5, insnsUnits=27, instructions=15, tries=0
        // type-ref: com.ironsource.mediationsdk.model.k
        // field-ref: com.ironsource.mediationsdk.model.j->a:java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.model.k->c:boolean
        // field-ref: com.ironsource.mediationsdk.model.j->b:com.ironsource.mediationsdk.model.k
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public final a(java.lang.String):com.ironsource.mediationsdk.model.k {
        // registers=5, insnsUnits=29, instructions=16, tries=0
        // type-ref: com.ironsource.mediationsdk.model.k
        // field-ref: com.ironsource.mediationsdk.model.j->a:java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.model.k->b:java.lang.String
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public final b():java.lang.String {
        // registers=3, insnsUnits=26, instructions=14, tries=0
        // const-string: "adapterName"
        // const-string: "SupersonicAds"
        // field-ref: com.ironsource.mediationsdk.model.j->d:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.model.j->d:org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
}
