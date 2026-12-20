package com.applovin.impl.a;
// from classes.dex
public class k {
    private android.net.Uri a;
    private android.net.Uri b;
    private com.applovin.impl.a.k$a c;
    private java.lang.String d;
    private int e;
    private int f;
    private int g;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static a(java.lang.String):com.applovin.impl.a.k$a {
        // registers=2, insnsUnits=31, instructions=17, tries=0
        // const-string: "progressive"
        // const-string: "streaming"
        // field-ref: com.applovin.impl.a.k$a->a:com.applovin.impl.a.k$a
        // field-ref: com.applovin.impl.a.k$a->b:com.applovin.impl.a.k$a
        // field-ref: com.applovin.impl.a.k$a->a:com.applovin.impl.a.k$a
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    public static a(com.applovin.impl.sdk.utils.p, com.applovin.impl.sdk.k):com.applovin.impl.a.k {
        // registers=6, insnsUnits=160, instructions=81, tries=1
        // const-string: "VastVideoFile"
        // const-string: "bitrate"
        // const-string: "delivery"
        // const-string: "height"
        // const-string: "width"
        // const-string: "type"
        // const-string: "Unable to create video file. Could not find URL."
        // const-string: "Error occurred while initializing"
        // const-string: "No sdk specified."
        // const-string: "No node specified."
        // type-ref: com.applovin.impl.a.k
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.a.k->a:android.net.Uri
        // field-ref: com.applovin.impl.a.k->b:android.net.Uri
        // field-ref: com.applovin.impl.a.k->g:int
        // field-ref: com.applovin.impl.a.k->c:com.applovin.impl.a.k$a
        // field-ref: com.applovin.impl.a.k->f:int
        // field-ref: com.applovin.impl.a.k->e:int
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // field-ref: com.applovin.impl.a.k->d:java.lang.String
        // invoke: com.applovin.impl.sdk.utils.p.c():java.lang.String
        // invoke: android.webkit.URLUtil.isValidUrl(java.lang.String):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.applovin.impl.a.k.<init>():void
        // invoke: com.applovin.impl.sdk.utils.p.b():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.parseInt(java.lang.String):int
        // invoke: com.applovin.impl.sdk.utils.p.b():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.a.k.a(java.lang.String):com.applovin.impl.a.k$a
        // invoke: com.applovin.impl.sdk.utils.p.b():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.parseInt(java.lang.String):int
        // invoke: com.applovin.impl.sdk.utils.p.b():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.parseInt(java.lang.String):int
        // invoke: com.applovin.impl.sdk.utils.p.b():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public a():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.a.k->a:android.net.Uri
    }
    public a(android.net.Uri):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.a.k->b:android.net.Uri
    }
    public b():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.a.k->b:android.net.Uri
    }
    public c():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.a.k->d:java.lang.String
    }
    public d():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.a.k->g:int
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=92, instructions=54, tries=0
        // type-ref: com.applovin.impl.a.k
        // type-ref: com.applovin.impl.a.k
        // field-ref: com.applovin.impl.a.k->e:int
        // field-ref: com.applovin.impl.a.k->e:int
        // field-ref: com.applovin.impl.a.k->f:int
        // field-ref: com.applovin.impl.a.k->f:int
        // field-ref: com.applovin.impl.a.k->g:int
        // field-ref: com.applovin.impl.a.k->g:int
        // field-ref: com.applovin.impl.a.k->a:android.net.Uri
        // field-ref: com.applovin.impl.a.k->a:android.net.Uri
        // field-ref: com.applovin.impl.a.k->a:android.net.Uri
        // field-ref: com.applovin.impl.a.k->b:android.net.Uri
        // field-ref: com.applovin.impl.a.k->b:android.net.Uri
        // field-ref: com.applovin.impl.a.k->b:android.net.Uri
        // field-ref: com.applovin.impl.a.k->c:com.applovin.impl.a.k$a
        // field-ref: com.applovin.impl.a.k->c:com.applovin.impl.a.k$a
        // field-ref: com.applovin.impl.a.k->d:java.lang.String
        // field-ref: com.applovin.impl.a.k->d:java.lang.String
        // invoke: android.net.Uri.equals(java.lang.Object):boolean
        // invoke: android.net.Uri.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=4, insnsUnits=64, instructions=39, tries=0
        // field-ref: com.applovin.impl.a.k->a:android.net.Uri
        // field-ref: com.applovin.impl.a.k->b:android.net.Uri
        // field-ref: com.applovin.impl.a.k->c:com.applovin.impl.a.k$a
        // field-ref: com.applovin.impl.a.k->d:java.lang.String
        // field-ref: com.applovin.impl.a.k->e:int
        // field-ref: com.applovin.impl.a.k->f:int
        // field-ref: com.applovin.impl.a.k->g:int
        // invoke: android.net.Uri.hashCode():int
        // invoke: android.net.Uri.hashCode():int
        // invoke: com.applovin.impl.a.k$a.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=90, instructions=37, tries=0
        // const-string: "VastVideoFile{sourceVideoUri="
        // const-string: ", videoUri="
        // const-string: ", deliveryType="
        // const-string: ", fileType='"
        // const-string: ", width="
        // const-string: ", height="
        // const-string: ", bitrate="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.a.k->a:android.net.Uri
        // field-ref: com.applovin.impl.a.k->b:android.net.Uri
        // field-ref: com.applovin.impl.a.k->c:com.applovin.impl.a.k$a
        // field-ref: com.applovin.impl.a.k->d:java.lang.String
        // field-ref: com.applovin.impl.a.k->e:int
        // field-ref: com.applovin.impl.a.k->f:int
        // field-ref: com.applovin.impl.a.k->g:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
