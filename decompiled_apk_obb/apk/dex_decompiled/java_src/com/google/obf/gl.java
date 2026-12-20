package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class gl implements com.google.ads.interactivemedia.v3.api.AdEvent {
    private com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType a;
    private com.google.ads.interactivemedia.v3.api.Ad b;
    private java.util.Map c;

    <init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.api.Ad, java.util.Map):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.obf.gl->a:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.obf.gl->b:com.google.ads.interactivemedia.v3.api.Ad
        // field-ref: com.google.obf.gl->c:java.util.Map
        // invoke: java.lang.Object.<init>():void
    }
    private a():java.lang.String {
        // registers=5, insnsUnits=81, instructions=39, tries=0
        // const-string: ""
        // const-string: "{"
        // const-string: ": "
        // const-string: ", "
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.obf.gl->c:java.util.Map
        // field-ref: com.google.obf.gl->c:java.util.Map
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=42, instructions=25, tries=0
        // type-ref: com.google.obf.gl
        // type-ref: com.google.obf.gl
        // field-ref: com.google.obf.gl->a:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.obf.gl->a:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.obf.gl->b:com.google.ads.interactivemedia.v3.api.Ad
        // field-ref: com.google.obf.gl->b:com.google.ads.interactivemedia.v3.api.Ad
        // field-ref: com.google.obf.gl->c:java.util.Map
        // field-ref: com.google.obf.gl->c:java.util.Map
        // invoke: com.google.obf.ix.a(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.obf.ix.a(java.lang.Object, java.lang.Object):boolean
    }
    public getAd():com.google.ads.interactivemedia.v3.api.Ad {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gl->b:com.google.ads.interactivemedia.v3.api.Ad
    }
    public getAdData():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gl->c:java.util.Map
    }
    public getType():com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gl->a:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
    }
    public hashCode():int {
        // registers=4, insnsUnits=23, instructions=14, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.obf.gl->a:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.obf.gl->b:com.google.ads.interactivemedia.v3.api.Ad
        // field-ref: com.google.obf.gl->c:java.util.Map
        // invoke: com.google.obf.ix.a(java.lang.Object[]):int
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=66, instructions=36, tries=0
        // const-string: "AdEvent[type=%s, ad=%s"
        // const-string: "]"
        // const-string: ", adData=%s]"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // field-ref: com.google.obf.gl->a:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.obf.gl->b:com.google.ads.interactivemedia.v3.api.Ad
        // field-ref: com.google.obf.gl->c:java.util.Map
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: com.google.obf.gl.a():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
    }
}
