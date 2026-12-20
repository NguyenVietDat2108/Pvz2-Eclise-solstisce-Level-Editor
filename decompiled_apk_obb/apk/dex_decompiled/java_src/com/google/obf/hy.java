package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class hy {
    public static com.google.obf.hy a;
    public boolean b;
    public int[] c;
    public int d;
    public int e;
    public int f;
    public int g;
    public java.lang.String h;
    public int i;
    public java.lang.String j;
    public int k;
    public int l;
    public boolean m;
    public java.lang.String n;
    public java.lang.String o;
    public int p;
    public float q;
    public int r;
    public int s;
    public int t;

    public <init>():void {
        // registers=5, insnsUnits=106, instructions=50, tries=0
        // const-string: "Advertisement"
        // const-string: "Arial"
        // const-string: "···"
        // const-string: "Learn More "
        // type-ref: int[]
        // type-ref: java.lang.String
        // field-ref: com.google.obf.hy->b:boolean
        // field-ref: com.google.obf.hy->c:int[]
        // field-ref: com.google.obf.hy->d:int
        // field-ref: com.google.obf.hy->e:int
        // field-ref: com.google.obf.hy->f:int
        // field-ref: com.google.obf.hy->g:int
        // field-ref: com.google.obf.hy->h:java.lang.String
        // field-ref: com.google.obf.hy->i:int
        // field-ref: com.google.obf.hy->j:java.lang.String
        // field-ref: com.google.obf.hy->k:int
        // field-ref: com.google.obf.hy->l:int
        // field-ref: com.google.obf.hy->m:boolean
        // field-ref: com.google.obf.hy->n:java.lang.String
        // field-ref: com.google.obf.hy->o:java.lang.String
        // field-ref: com.google.obf.hy->p:int
        // field-ref: com.google.obf.hy->q:float
        // field-ref: com.google.obf.hy->r:int
        // field-ref: com.google.obf.hy->s:int
        // field-ref: com.google.obf.hy->t:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
    }
    public static a(com.google.ads.interactivemedia.v3.api.Ad):com.google.obf.hy {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.google.obf.hy
        // field-ref: com.google.obf.hy->a:com.google.obf.hy
        // field-ref: com.google.obf.hy->b:boolean
        // invoke: com.google.obf.hy.<init>():void
        // invoke: com.google.ads.interactivemedia.v3.api.Ad.isSkippable():boolean
        // invoke: com.google.obf.hy.a(com.google.obf.hy, com.google.ads.interactivemedia.v3.api.Ad):void
    }
    static a(com.google.obf.hy, com.google.ads.interactivemedia.v3.api.Ad):void {
        // registers=4, insnsUnits=56, instructions=29, tries=1
        // const-string: "Malformed clickthrough URL: "
        // const-string: "IMASDK"
        // type-ref: com.google.ads.interactivemedia.v3.impl.data.b
        // type-ref: java.net.URI
        // type-ref: java.lang.Exception
        // type-ref: java.lang.String
        // field-ref: com.google.obf.hy->m:boolean
        // invoke: com.google.ads.interactivemedia.v3.impl.data.b.getClickThruUrl():java.lang.String
        // invoke: com.google.obf.ic.a(java.lang.String):boolean
        // invoke: java.net.URI.<init>(java.lang.String):void
        // invoke: java.lang.Exception.<init>():void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
}
