package com.applovin.impl.a;
// from classes.dex
public class j {
    private java.util.List a;
    private java.util.List b;
    private int c;
    private android.net.Uri d;
    private final java.util.Set e;
    private final java.util.Map f;

    private <init>():void {
        // registers=2, insnsUnits=26, instructions=12, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashMap
        // field-ref: java.util.Collections->EMPTY_LIST:java.util.List
        // field-ref: com.applovin.impl.a.j->a:java.util.List
        // field-ref: java.util.Collections->EMPTY_LIST:java.util.List
        // field-ref: com.applovin.impl.a.j->b:java.util.List
        // field-ref: com.applovin.impl.a.j->e:java.util.Set
        // field-ref: com.applovin.impl.a.j->f:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    private <init>(com.applovin.impl.a.c):void {
        // registers=3, insnsUnits=32, instructions=15, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashMap
        // field-ref: java.util.Collections->EMPTY_LIST:java.util.List
        // field-ref: com.applovin.impl.a.j->a:java.util.List
        // field-ref: java.util.Collections->EMPTY_LIST:java.util.List
        // field-ref: com.applovin.impl.a.j->b:java.util.List
        // field-ref: com.applovin.impl.a.j->e:java.util.Set
        // field-ref: com.applovin.impl.a.j->f:java.util.Map
        // field-ref: com.applovin.impl.a.j->b:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.applovin.impl.a.c.g():java.util.List
    }
    private static a(java.lang.String, com.applovin.impl.sdk.k):int {
        // registers=10, insnsUnits=97, instructions=52, tries=1
        // const-string: ":"
        // const-string: "Unable to parse duration from \""
        // const-string: "\""
        // const-string: "VastVideoCreative"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.concurrent.TimeUnit->HOURS:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->MINUTES:java.util.concurrent.TimeUnit
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.explode(java.lang.String, java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.parseInt(java.lang.String):int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.parseInt(java.lang.String):int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.parseInt(java.lang.String):int
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    public static a(com.applovin.impl.sdk.utils.p, com.applovin.impl.a.j, com.applovin.impl.a.c, com.applovin.impl.sdk.k):com.applovin.impl.a.j {
        // registers=7, insnsUnits=158, instructions=79, tries=1
        // const-string: "Duration"
        // const-string: "MediaFiles"
        // const-string: "VideoClicks"
        // const-string: "ClickThrough"
        // const-string: "ClickTracking"
        // const-string: "VastVideoCreative"
        // const-string: "Error occurred while initializing"
        // const-string: "No sdk specified."
        // const-string: "No context specified."
        // const-string: "No node specified."
        // type-ref: com.applovin.impl.a.j
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.a.j->c:int
        // field-ref: com.applovin.impl.a.j->c:int
        // field-ref: com.applovin.impl.a.j->a:java.util.List
        // field-ref: com.applovin.impl.a.j->a:java.util.List
        // field-ref: com.applovin.impl.a.j->d:android.net.Uri
        // field-ref: com.applovin.impl.a.j->d:android.net.Uri
        // field-ref: com.applovin.impl.a.j->e:java.util.Set
        // field-ref: com.applovin.impl.a.j->f:java.util.Map
        // invoke: com.applovin.impl.a.j.<init>(com.applovin.impl.a.c):void
        // invoke: com.applovin.impl.sdk.utils.p.b(java.lang.String):com.applovin.impl.sdk.utils.p
        // invoke: com.applovin.impl.sdk.utils.p.c():java.lang.String
        // invoke: com.applovin.impl.a.j.a(java.lang.String, com.applovin.impl.sdk.k):int
        // invoke: com.applovin.impl.sdk.utils.p.b(java.lang.String):com.applovin.impl.sdk.utils.p
        // invoke: com.applovin.impl.a.j.a(com.applovin.impl.sdk.utils.p, com.applovin.impl.sdk.k):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: com.applovin.impl.sdk.utils.p.b(java.lang.String):com.applovin.impl.sdk.utils.p
        // invoke: com.applovin.impl.sdk.utils.p.b(java.lang.String):com.applovin.impl.sdk.utils.p
        // invoke: com.applovin.impl.sdk.utils.p.c():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.applovin.impl.sdk.utils.p.a(java.lang.String):java.util.List
        // invoke: com.applovin.impl.a.i.a(java.util.List, java.util.Set, com.applovin.impl.a.c, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.a.i.a(com.applovin.impl.sdk.utils.p, java.util.Map, com.applovin.impl.a.c, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static a(com.applovin.impl.sdk.utils.p, com.applovin.impl.sdk.k):java.util.List {
        // registers=11, insnsUnits=176, instructions=86, tries=1
        // const-string: "VastVideoCreative"
        // const-string: "MediaFile"
        // const-string: "Video file not supported: "
        // const-string: "Failed to validate video file: "
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.applovin.impl.sdk.utils.p
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.c.b->ek:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.b->ej:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.b->el:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.utils.p.a(java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.explode(java.lang.String):java.util.List
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.explode(java.lang.String):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.a.k.a(com.applovin.impl.sdk.utils.p, com.applovin.impl.sdk.k):com.applovin.impl.a.k
        // invoke: com.applovin.impl.a.k.c():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.a.k.b():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: android.webkit.MimeTypeMap.getFileExtensionFromUrl(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public a(com.applovin.impl.a.j$a):com.applovin.impl.a.k {
        // registers=9, insnsUnits=135, instructions=70, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: com.applovin.impl.a.k
        // type-ref: com.applovin.impl.a.j$1
        // type-ref: com.applovin.impl.a.k
        // field-ref: com.applovin.impl.a.j->a:java.util.List
        // field-ref: com.applovin.impl.a.j->b:java.util.List
        // field-ref: com.applovin.impl.a.j->a:java.util.List
        // field-ref: com.applovin.impl.a.j->a:java.util.List
        // field-ref: com.applovin.impl.a.j$a->b:com.applovin.impl.a.j$a
        // field-ref: com.applovin.impl.a.j$a->c:com.applovin.impl.a.j$a
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.a.k.c():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.applovin.impl.sdk.utils.f.c():boolean
        // invoke: com.applovin.impl.a.j$1.<init>(com.applovin.impl.a.j):void
        // invoke: java.util.Collections.sort(java.util.List, java.util.Comparator):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
    }
    public a():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.a.j->a:java.util.List
    }
    public b():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.a.j->c:int
    }
    public c():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.a.j->d:android.net.Uri
    }
    public d():java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.a.j->e:java.util.Set
    }
    public e():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.a.j->f:java.util.Map
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=89, instructions=52, tries=0
        // type-ref: com.applovin.impl.a.j
        // type-ref: com.applovin.impl.a.j
        // field-ref: com.applovin.impl.a.j->c:int
        // field-ref: com.applovin.impl.a.j->c:int
        // field-ref: com.applovin.impl.a.j->a:java.util.List
        // field-ref: com.applovin.impl.a.j->a:java.util.List
        // field-ref: com.applovin.impl.a.j->a:java.util.List
        // field-ref: com.applovin.impl.a.j->d:android.net.Uri
        // field-ref: com.applovin.impl.a.j->d:android.net.Uri
        // field-ref: com.applovin.impl.a.j->d:android.net.Uri
        // field-ref: com.applovin.impl.a.j->e:java.util.Set
        // field-ref: com.applovin.impl.a.j->e:java.util.Set
        // field-ref: com.applovin.impl.a.j->e:java.util.Set
        // field-ref: com.applovin.impl.a.j->f:java.util.Map
        // field-ref: com.applovin.impl.a.j->f:java.util.Map
        // invoke: java.util.List.equals(java.lang.Object):boolean
        // invoke: android.net.Uri.equals(java.lang.Object):boolean
        // invoke: java.util.Set.equals(java.lang.Object):boolean
        // invoke: java.util.Map.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=4, insnsUnits=54, instructions=33, tries=0
        // field-ref: com.applovin.impl.a.j->a:java.util.List
        // field-ref: com.applovin.impl.a.j->c:int
        // field-ref: com.applovin.impl.a.j->d:android.net.Uri
        // field-ref: com.applovin.impl.a.j->e:java.util.Set
        // field-ref: com.applovin.impl.a.j->f:java.util.Map
        // invoke: java.util.List.hashCode():int
        // invoke: android.net.Uri.hashCode():int
        // invoke: java.util.Set.hashCode():int
        // invoke: java.util.Map.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=65, instructions=27, tries=0
        // const-string: "VastVideoCreative{videoFiles="
        // const-string: ", durationSeconds="
        // const-string: ", destinationUri="
        // const-string: ", clickTrackers="
        // const-string: ", eventTrackers="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.a.j->a:java.util.List
        // field-ref: com.applovin.impl.a.j->c:int
        // field-ref: com.applovin.impl.a.j->d:android.net.Uri
        // field-ref: com.applovin.impl.a.j->e:java.util.Set
        // field-ref: com.applovin.impl.a.j->f:java.util.Map
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
