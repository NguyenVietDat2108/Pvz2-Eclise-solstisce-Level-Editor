package com.applovin.impl.mediation.b;
// from classes.dex
public class d extends com.applovin.impl.sdk.e.a {
    private final java.lang.String a;
    private final java.lang.String c;
    private final com.applovin.impl.mediation.a.e d;
    private final java.util.Map e;
    private final java.util.Map f;
    private final com.applovin.mediation.MaxError g;

    public <init>(java.lang.String, java.util.Map, com.applovin.mediation.MaxError, com.applovin.impl.mediation.a.e, com.applovin.impl.sdk.k):void {
        // registers=7, insnsUnits=130, instructions=61, tries=0
        // const-string: "TaskFireMediationPostbacks"
        // const-string: "_urls"
        // const-string: "AppLovin-Event-Type"
        // const-string: "AppLovin-Ad-Network-Name"
        // const-string: "AppLovin-Ad-Unit-Id"
        // const-string: "AppLovin-Ad-Format"
        // const-string: "AppLovin-Third-Party-Ad-Placement-ID"
        // const-string: "AppLovin-Error-Code"
        // const-string: "AppLovin-Error-Message"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.MaxErrorImpl
        // type-ref: java.util.HashMap
        // type-ref: com.applovin.impl.mediation.a.a
        // type-ref: com.applovin.impl.mediation.a.a
        // field-ref: com.applovin.impl.mediation.b.d->a:java.lang.String
        // field-ref: com.applovin.impl.mediation.b.d->c:java.lang.String
        // field-ref: com.applovin.impl.mediation.b.d->e:java.util.Map
        // field-ref: com.applovin.impl.mediation.b.d->g:com.applovin.mediation.MaxError
        // field-ref: com.applovin.impl.mediation.b.d->d:com.applovin.impl.mediation.a.e
        // field-ref: com.applovin.impl.mediation.b.d->f:java.util.Map
        // invoke: com.applovin.impl.sdk.e.a.<init>(java.lang.String, com.applovin.impl.sdk.k):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.Utils.toUrlSafeMap(java.util.Map):java.util.Map
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.<init>(int):void
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.mediation.a.e.K():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.mediation.a.a.getAdUnitId():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.mediation.a.a.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.mediation.a.a.j():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.mediation.MaxError.getCode():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.mediation.MaxError.getMessage():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private a(java.lang.String, com.applovin.mediation.MaxError):java.lang.String {
        // registers=7, insnsUnits=68, instructions=36, tries=0
        // const-string: ""
        // const-string: "{ERROR_CODE}"
        // const-string: "{ERROR_MESSAGE}"
        // const-string: "{THIRD_PARTY_SDK_ERROR_CODE}"
        // const-string: "{THIRD_PARTY_SDK_ERROR_MESSAGE}"
        // type-ref: com.applovin.mediation.adapter.MaxAdapterError
        // type-ref: com.applovin.mediation.adapter.MaxAdapterError
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.getThirdPartySdkErrorCode():int
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.getThirdPartySdkErrorMessage():java.lang.String
        // invoke: com.applovin.mediation.MaxError.getCode():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: com.applovin.mediation.MaxError.getMessage():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.encodeUrlString(java.lang.String):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.encodeUrlString(java.lang.String):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
    }
    private a(java.util.List, java.util.Map, java.util.Map, com.applovin.mediation.MaxError):java.util.List {
        // registers=11, insnsUnits=75, instructions=38, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.mediation.b.d->d:com.applovin.impl.mediation.a.e
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.mediation.a.e.e(java.lang.String):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: com.applovin.impl.mediation.b.d.b(java.lang.String, java.util.Map):java.lang.String
        // invoke: com.applovin.impl.mediation.b.d.a(java.lang.String, com.applovin.mediation.MaxError):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private a():java.util.Map {
        // registers=3, insnsUnits=23, instructions=12, tries=1
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // field-ref: com.applovin.impl.mediation.b.d->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->i:com.applovin.impl.sdk.c.b
        // field-ref: java.util.Collections->EMPTY_MAP:java.util.Map
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toStringMap(org.json.JSONObject):java.util.Map
    }
    static a(com.applovin.impl.mediation.b.d, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.b.d.d(java.lang.String):void
    }
    private a(java.lang.String, java.util.Map):void {
        // registers=4, insnsUnits=63, instructions=32, tries=0
        // const-string: "POST"
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.mediation.b.d->f:java.util.Map
        // field-ref: com.applovin.impl.mediation.b.d->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->V:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.network.g.o():com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.c(java.lang.String):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.b(java.lang.String):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.b(java.util.Map):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.a(boolean):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.c(java.util.Map):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.network.g$a.b(boolean):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.a():com.applovin.impl.sdk.network.g
        // invoke: com.applovin.impl.mediation.b.d.d():com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.S():com.applovin.impl.sdk.network.f
        // invoke: com.applovin.impl.sdk.network.f.a(com.applovin.impl.sdk.network.g):void
    }
    private a(java.util.List):void {
        // registers=4, insnsUnits=58, instructions=30, tries=0
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.mediation.b.d->f:java.util.Map
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.network.g.o():com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.c(java.lang.String):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.a(boolean):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.b(java.util.Map):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.a():com.applovin.impl.sdk.network.g
        // invoke: com.applovin.impl.mediation.b.d.d():com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.S():com.applovin.impl.sdk.network.f
        // invoke: com.applovin.impl.sdk.network.f.a(com.applovin.impl.sdk.network.g):void
    }
    private b(java.lang.String, java.util.Map):java.lang.String {
        // registers=6, insnsUnits=32, instructions=17, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.CharSequence
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
    }
    private b(java.util.List):void {
        // registers=6, insnsUnits=69, instructions=35, tries=0
        // type-ref: java.lang.String
        // type-ref: com.applovin.impl.mediation.b.d$1
        // field-ref: com.applovin.impl.mediation.b.d->f:java.util.Map
        // field-ref: com.applovin.impl.sdk.e.o$a->m:com.applovin.impl.sdk.e.o$a
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.mediation.b.d.d():com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.network.h.b(com.applovin.impl.sdk.k):com.applovin.impl.sdk.network.h$a
        // invoke: com.applovin.impl.sdk.network.h$a.d(java.lang.String):com.applovin.impl.sdk.network.h$a
        // invoke: com.applovin.impl.sdk.network.h$a.f(boolean):com.applovin.impl.sdk.network.h$a
        // invoke: com.applovin.impl.sdk.network.h$a.d(java.util.Map):com.applovin.impl.sdk.network.h$a
        // invoke: com.applovin.impl.sdk.network.h$a.b():com.applovin.impl.sdk.network.h
        // invoke: com.applovin.impl.mediation.b.d.d():com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.V():com.applovin.impl.sdk.network.PostbackServiceImpl
        // invoke: com.applovin.impl.mediation.b.d$1.<init>(com.applovin.impl.mediation.b.d):void
        // invoke: com.applovin.impl.sdk.network.PostbackServiceImpl.dispatchPostbackRequest(com.applovin.impl.sdk.network.h, com.applovin.impl.sdk.e.o$a, com.applovin.sdk.AppLovinPostbackListener):void
    }
    public run():void {
        // registers=10, insnsUnits=175, instructions=87, tries=0
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.String
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.mediation.b.d->d:com.applovin.impl.mediation.a.e
        // field-ref: com.applovin.impl.mediation.b.d->c:java.lang.String
        // field-ref: com.applovin.impl.sdk.c.a->S:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.mediation.b.d->e:java.util.Map
        // field-ref: com.applovin.impl.mediation.b.d->g:com.applovin.mediation.MaxError
        // field-ref: com.applovin.impl.mediation.b.d->d:com.applovin.impl.mediation.a.e
        // field-ref: com.applovin.impl.mediation.b.d->e:java.util.Map
        // field-ref: com.applovin.impl.mediation.b.d->g:com.applovin.mediation.MaxError
        // field-ref: com.applovin.impl.sdk.c.a->j:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.mediation.a.e.d(java.lang.String):java.util.List
        // invoke: com.applovin.impl.mediation.b.d.a():java.util.Map
        // invoke: com.applovin.impl.mediation.b.d.d():com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.mediation.b.d.b(java.lang.String, java.util.Map):java.lang.String
        // invoke: com.applovin.impl.mediation.b.d.a(java.lang.String, com.applovin.mediation.MaxError):java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.buildUpon():android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.clearQuery():android.net.Uri$Builder
        // invoke: java.util.Map.size():int
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: android.net.Uri.getQueryParameterNames():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.mediation.a.e.e(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.b.d.a(java.lang.String, java.util.Map):void
        // invoke: com.applovin.impl.mediation.b.d.a(java.util.List, java.util.Map, java.util.Map, com.applovin.mediation.MaxError):java.util.List
        // invoke: com.applovin.impl.mediation.b.d.d():com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.mediation.b.d.a(java.util.List):void
        // invoke: com.applovin.impl.mediation.b.d.b(java.util.List):void
    }
}
