package com.applovin.impl.sdk.utils;
// from classes.dex
public class p {
    public static final com.applovin.impl.sdk.utils.p a;
    protected java.lang.String b;
    protected final java.util.List c;
    private final com.applovin.impl.sdk.utils.p d;
    private final java.lang.String e;
    private final java.util.Map f;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.applovin.impl.sdk.utils.p
        // field-ref: com.applovin.impl.sdk.utils.p->a:com.applovin.impl.sdk.utils.p
        // invoke: com.applovin.impl.sdk.utils.p.<init>():void
    }
    private <init>():void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // const-string: ""
        // field-ref: com.applovin.impl.sdk.utils.p->d:com.applovin.impl.sdk.utils.p
        // field-ref: com.applovin.impl.sdk.utils.p->e:java.lang.String
        // field-ref: com.applovin.impl.sdk.utils.p->f:java.util.Map
        // field-ref: com.applovin.impl.sdk.utils.p->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.utils.p->c:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public <init>(java.lang.String, java.util.Map, com.applovin.impl.sdk.utils.p):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.applovin.impl.sdk.utils.p->d:com.applovin.impl.sdk.utils.p
        // field-ref: com.applovin.impl.sdk.utils.p->e:java.lang.String
        // field-ref: com.applovin.impl.sdk.utils.p->f:java.util.Map
        // field-ref: com.applovin.impl.sdk.utils.p->c:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
        // invoke: java.util.ArrayList.<init>():void
    }
    public a():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.utils.p->e:java.lang.String
    }
    public a(java.lang.String):java.util.List {
        // registers=6, insnsUnits=56, instructions=29, tries=0
        // const-string: "No name specified."
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.impl.sdk.utils.p
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.sdk.utils.p->c:java.util.List
        // field-ref: com.applovin.impl.sdk.utils.p->c:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.p.a():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public b(java.lang.String):com.applovin.impl.sdk.utils.p {
        // registers=5, insnsUnits=43, instructions=24, tries=0
        // const-string: "No name specified."
        // type-ref: com.applovin.impl.sdk.utils.p
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.sdk.utils.p->c:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.p.a():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public b():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.utils.p->f:java.util.Map
    }
    public c(java.lang.String):com.applovin.impl.sdk.utils.p {
        // registers=5, insnsUnits=65, instructions=34, tries=0
        // const-string: "No name specified."
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.impl.sdk.utils.p
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.sdk.utils.p->c:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.p.a():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.p.d():java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public c():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.utils.p->b:java.lang.String
    }
    public d():java.util.List {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.utils.p->c:java.util.List
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=53, instructions=22, tries=0
        // const-string: "XmlNode{elementName='"
        // const-string: ", text='"
        // const-string: ", attributes="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.utils.p->e:java.lang.String
        // field-ref: com.applovin.impl.sdk.utils.p->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.utils.p->f:java.util.Map
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
