package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class hi {
    private static final com.google.obf.eg a;
    private final com.google.obf.hi$b b;
    private final java.lang.Object c;
    private final java.lang.String d;
    private final com.google.obf.hi$c e;

    static <clinit>():void {
        // registers=3, insnsUnits=40, instructions=19, tries=0
        // type-ref: com.google.obf.eh
        // type-ref: com.google.ads.interactivemedia.v3.api.UiElement
        // type-ref: com.google.ads.interactivemedia.v3.api.CompanionAdSlot
        // type-ref: com.google.obf.hi$1
        // type-ref: com.google.obf.it
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.m->GSON_TYPE_ADAPTER:com.google.obf.ew
        // field-ref: com.google.obf.hi->a:com.google.obf.eg
        // invoke: com.google.obf.eh.<init>():void
        // invoke: com.google.obf.eh.a(java.lang.reflect.Type, java.lang.Object):com.google.obf.eh
        // invoke: com.google.obf.hi$1.<init>():void
        // invoke: com.google.obf.eh.a(java.lang.reflect.Type, java.lang.Object):com.google.obf.eh
        // invoke: com.google.obf.it.<init>():void
        // invoke: com.google.obf.eh.a(com.google.obf.ex):com.google.obf.eh
        // invoke: com.google.obf.eh.a():com.google.obf.eg
    }
    public <init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String, java.lang.Object):void
    }
    public <init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String, java.lang.Object):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.obf.hi->b:com.google.obf.hi$b
        // field-ref: com.google.obf.hi->e:com.google.obf.hi$c
        // field-ref: com.google.obf.hi->d:java.lang.String
        // field-ref: com.google.obf.hi->c:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public static a(java.lang.String):com.google.obf.hi {
        // registers=7, insnsUnits=67, instructions=34, tries=0
        // const-string: "sid"
        // const-string: "type"
        // const-string: "data"
        // const-string: "Session id must be provided in message."
        // type-ref: com.google.obf.hi
        // type-ref: com.google.ads.interactivemedia.v3.impl.data.l
        // type-ref: java.net.MalformedURLException
        // field-ref: com.google.obf.hi->a:com.google.obf.eg
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.getPath():java.lang.String
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: com.google.obf.hi$b.valueOf(java.lang.String):com.google.obf.hi$b
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: com.google.obf.hi$c.valueOf(java.lang.String):com.google.obf.hi$c
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: com.google.obf.eg.a(java.lang.String, java.lang.Class):java.lang.Object
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String, java.lang.Object):void
        // invoke: java.net.MalformedURLException.<init>(java.lang.String):void
    }
    public a():com.google.obf.hi$b {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.hi->b:com.google.obf.hi$b
    }
    public b():com.google.obf.hi$c {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.hi->e:com.google.obf.hi$c
    }
    public c():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.hi->c:java.lang.Object
    }
    public d():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.hi->d:java.lang.String
    }
    public e():java.lang.String {
        // registers=5, insnsUnits=63, instructions=33, tries=0
        // const-string: "type"
        // const-string: "sid"
        // const-string: "data"
        // const-string: "javascript:adsense.mobileads.afmanotify.receiveMessage"
        // const-string: "%s('%s', %s);"
        // type-ref: com.google.obf.jm$a
        // type-ref: java.lang.Object[]
        // field-ref: com.google.obf.hi->e:com.google.obf.hi$c
        // field-ref: com.google.obf.hi->d:java.lang.String
        // field-ref: com.google.obf.hi->c:java.lang.Object
        // field-ref: com.google.obf.hi->b:com.google.obf.hi$b
        // field-ref: com.google.obf.hi->a:com.google.obf.eg
        // invoke: com.google.obf.jm$a.<init>():void
        // invoke: com.google.obf.jm$a.a(java.lang.Object, java.lang.Object):com.google.obf.jm$a
        // invoke: com.google.obf.jm$a.a(java.lang.Object, java.lang.Object):com.google.obf.jm$a
        // invoke: com.google.obf.jm$a.a(java.lang.Object, java.lang.Object):com.google.obf.jm$a
        // invoke: com.google.obf.jm$a.a():com.google.obf.jm
        // invoke: com.google.obf.eg.a(java.lang.Object):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=52, instructions=31, tries=0
        // type-ref: com.google.obf.hi
        // type-ref: com.google.obf.hi
        // field-ref: com.google.obf.hi->b:com.google.obf.hi$b
        // field-ref: com.google.obf.hi->b:com.google.obf.hi$b
        // field-ref: com.google.obf.hi->c:java.lang.Object
        // field-ref: com.google.obf.hi->c:java.lang.Object
        // field-ref: com.google.obf.hi->d:java.lang.String
        // field-ref: com.google.obf.hi->d:java.lang.String
        // field-ref: com.google.obf.hi->e:com.google.obf.hi$c
        // field-ref: com.google.obf.hi->e:com.google.obf.hi$c
        // invoke: com.google.obf.ix.a(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.obf.ix.a(java.lang.Object, java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=4, insnsUnits=28, instructions=17, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.obf.hi->b:com.google.obf.hi$b
        // field-ref: com.google.obf.hi->c:java.lang.Object
        // field-ref: com.google.obf.hi->d:java.lang.String
        // field-ref: com.google.obf.hi->e:com.google.obf.hi$c
        // invoke: com.google.obf.ix.a(java.lang.Object[]):int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=30, instructions=18, tries=0
        // const-string: "JavaScriptMessage [command=%s, type=%s, sid=%s, data=%s]"
        // type-ref: java.lang.Object[]
        // field-ref: com.google.obf.hi->b:com.google.obf.hi$b
        // field-ref: com.google.obf.hi->e:com.google.obf.hi$c
        // field-ref: com.google.obf.hi->d:java.lang.String
        // field-ref: com.google.obf.hi->c:java.lang.Object
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
}
