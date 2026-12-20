package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 0j {
    public static byte[] A00;
    public static java.lang.String[] A01;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "4Fi3cRKjKwjo"
        // const-string: "pfwDmZC0EgnSHGG3akphHDiSxRpjxWfc"
        // const-string: "OwKyFlCBYoW0NHpoiuFf2exuC"
        // const-string: "FTixXnraWBf7yQ9sseM6khJqknPB2"
        // const-string: "87lno6sBf8EnLpq9v2WrftgOrdI4V"
        // const-string: "hcLSbPhFObKmfxN2jEGb0Jf71EM4"
        // const-string: "MV7VLhl"
        // const-string: "AE1L1nhQpeYYJvXkfFkincgpQRIdvuit"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.0j->A01:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.0j.A02():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.0j->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01(org.json.JSONArray):java.util.Collection {
        // registers=4, insnsUnits=33, instructions=18, tries=0
        // type-ref: java.util.HashSet
        // invoke: org.json.JSONArray.length():int
        // invoke: java.util.HashSet.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.optString(int):java.lang.String
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public static A02():void {
        // registers=1, insnsUnits=32, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.0j->A00:byte[]
    }
    public static A03(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.0i, com.facebook.ads.redexgen.X.Jg):boolean {
        // registers=10, insnsUnits=141, instructions=78, tries=0
        // const-string: "Y0XUyINdugWnNFuKX72emGLWk"
        // type-ref: java.lang.String
        // type-ref: java.lang.RuntimeException
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: com.facebook.ads.redexgen.X.0h->A03:com.facebook.ads.redexgen.X.0h
        // field-ref: com.facebook.ads.redexgen.X.0h->A02:com.facebook.ads.redexgen.X.0h
        // field-ref: com.facebook.ads.redexgen.X.0j->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.0j->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.8z->A0R:int
        // invoke: com.facebook.ads.redexgen.X.0i.A6o():com.facebook.ads.redexgen.X.0h
        // invoke: com.facebook.ads.redexgen.X.0i.A6N():java.util.Collection
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Lt.A04(com.facebook.ads.redexgen.X.8U, java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.0i.A64():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Jg.A94(java.lang.String, java.util.Map):void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.0j.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.0j.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
    }
}
