package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class ik {
    private static final java.lang.String[] e;
    private java.lang.String a;
    private java.lang.String b;
    private java.lang.String c;
    private java.lang.String[] d;
    private com.google.obf.ig f;

    static <clinit>():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "/aclk"
        // const-string: "/pcs/click"
        // type-ref: java.lang.String[]
        // field-ref: com.google.obf.ik->e:java.lang.String[]
    }
    public <init>(com.google.obf.ig):void {
        // registers=5, insnsUnits=30, instructions=15, tries=0
        // const-string: "googleads.g.doubleclick.net"
        // const-string: "/pagead/ads"
        // const-string: "ad.doubleclick.net"
        // const-string: ".doubleclick.net"
        // const-string: ".googleadservices.com"
        // const-string: ".googlesyndication.com"
        // type-ref: java.lang.String[]
        // field-ref: com.google.obf.ik->a:java.lang.String
        // field-ref: com.google.obf.ik->b:java.lang.String
        // field-ref: com.google.obf.ik->c:java.lang.String
        // field-ref: com.google.obf.ik->d:java.lang.String[]
        // field-ref: com.google.obf.ik->f:com.google.obf.ig
        // invoke: java.lang.Object.<init>():void
    }
    private a(android.net.Uri, android.content.Context, java.lang.String, boolean):android.net.Uri {
        // registers=9, insnsUnits=80, instructions=42, tries=2
        // const-string: "ms"
        // const-string: "dc_ms="
        // const-string: "Parameter already exists: dc_ms"
        // const-string: "dc_ms"
        // const-string: "Query parameter already exists: ms"
        // const-string: "Provided Uri is not in a valid state"
        // type-ref: com.google.obf.il
        // type-ref: com.google.obf.il
        // type-ref: com.google.obf.il
        // field-ref: com.google.obf.ik->f:com.google.obf.ig
        // field-ref: com.google.obf.ik->f:com.google.obf.ig
        // invoke: com.google.obf.ik.a(android.net.Uri):boolean
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: com.google.obf.il.<init>(java.lang.String):void
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: com.google.obf.ig.a(android.content.Context, java.lang.String):java.lang.String
        // invoke: com.google.obf.ig.a(android.content.Context):java.lang.String
        // invoke: com.google.obf.ik.b(android.net.Uri, java.lang.String, java.lang.String):android.net.Uri
        // invoke: com.google.obf.ik.a(android.net.Uri, java.lang.String, java.lang.String):android.net.Uri
        // invoke: com.google.obf.il.<init>(java.lang.String):void
        // invoke: com.google.obf.il.<init>(java.lang.String):void
    }
    private a(android.net.Uri, java.lang.String, java.lang.String):android.net.Uri {
        // registers=7, insnsUnits=78, instructions=38, tries=0
        // const-string: "&adurl"
        // const-string: "?adurl"
        // const-string: "="
        // const-string: "&"
        // type-ref: java.lang.StringBuilder
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.String.indexOf(java.lang.String):int
        // invoke: java.lang.String.indexOf(java.lang.String):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.buildUpon():android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
    }
    private b(android.net.Uri, java.lang.String, java.lang.String):android.net.Uri {
        // registers=11, insnsUnits=115, instructions=54, tries=0
        // const-string: ";adurl"
        // const-string: "="
        // const-string: ";"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.String.indexOf(java.lang.String):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.getEncodedPath():java.lang.String
        // invoke: java.lang.String.indexOf(java.lang.String):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
    }
    public a(android.net.Uri, android.content.Context):android.net.Uri {
        // registers=5, insnsUnits=7, instructions=5, tries=0
        // invoke: com.google.obf.ik.a(android.net.Uri, android.content.Context, java.lang.String, boolean):android.net.Uri
    }
    public a():com.google.obf.ig {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.ik->f:com.google.obf.ig
    }
    public a(android.net.Uri):boolean {
        // registers=3, insnsUnits=16, instructions=9, tries=1
        // field-ref: com.google.obf.ik->c:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: android.net.Uri.getHost():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public b(android.net.Uri):boolean {
        // registers=7, insnsUnits=28, instructions=17, tries=1
        // field-ref: com.google.obf.ik->d:java.lang.String[]
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: android.net.Uri.getHost():java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
    }
}
