package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Xh implements com.facebook.ads.redexgen.X.8l {
    public static byte[] A04;
    public static java.lang.String[] A05;
    public android.content.Context A00;
    public com.facebook.ads.redexgen.X.8i A01;
    public final com.facebook.ads.redexgen.X.8k A02;
    public final java.util.concurrent.atomic.AtomicBoolean A03;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "D3PJ2GNcgNGI4MtKfCaHjqEOfdHoPcVQ"
        // const-string: "EJL0aGmI3i0Imoz4UWgpTxwTxGm9WRxT"
        // const-string: "tfWCUNw0WGkvc5ldnWfg2BDK3aY0ceq2"
        // const-string: "VYnzwe"
        // const-string: "FWw4Dif8pFGferaZg4Cc6MDYh6zRU5"
        // const-string: "BYQArfMrHiqwTG3fAjpcYjBOCFZN2nO4"
        // const-string: "ZJiZak5asVL"
        // const-string: "k4pPkd4ODWsyAa7ylPFb6IMORyuDH4"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Xh->A05:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.Xh.A03():void
    }
    public <init>(android.content.Context, com.facebook.ads.redexgen.X.8k):void {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.facebook.ads.redexgen.X.Xh->A03:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.facebook.ads.redexgen.X.Xh->A00:android.content.Context
        // field-ref: com.facebook.ads.redexgen.X.Xh->A02:com.facebook.ads.redexgen.X.8k
        // field-ref: com.facebook.ads.redexgen.X.Xh->A01:com.facebook.ads.redexgen.X.8i
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: com.facebook.ads.redexgen.X.Xh.A00():com.facebook.ads.redexgen.X.8i
    }
    private A00():com.facebook.ads.redexgen.X.8i {
        // registers=5, insnsUnits=25, instructions=14, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Xh->A00:android.content.Context
        // invoke: com.facebook.ads.redexgen.X.Ks.A00(android.content.Context):android.content.SharedPreferences
        // invoke: com.facebook.ads.redexgen.X.Xh.A01(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8i.A00(java.lang.String):com.facebook.ads.redexgen.X.8i
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Xh->A04:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    private A02():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Xi
        // field-ref: com.facebook.ads.redexgen.X.Xh->A02:com.facebook.ads.redexgen.X.8k
        // invoke: com.facebook.ads.redexgen.X.Xi.<init>(com.facebook.ads.redexgen.X.Xh):void
        // invoke: com.facebook.ads.redexgen.X.8k.A9Z(com.facebook.ads.redexgen.X.8j):void
    }
    public static A03():void {
        // registers=1, insnsUnits=22, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Xh->A04:byte[]
    }
    public final A04(java.lang.String[], java.lang.Integer, java.lang.Integer):void {
        // registers=9, insnsUnits=88, instructions=46, tries=0
        // const-string: "txsFPtaRD11LyA3dzoyK5U0Vbdrctz"
        // const-string: "NLpqiEYsaOJ6LGl2A1qehjxsg53G43"
        // type-ref: com.facebook.ads.redexgen.X.8i
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.Xh->A01:com.facebook.ads.redexgen.X.8i
        // field-ref: com.facebook.ads.redexgen.X.Xh->A01:com.facebook.ads.redexgen.X.8i
        // field-ref: com.facebook.ads.redexgen.X.Xh->A03:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.facebook.ads.redexgen.X.Xh->A00:android.content.Context
        // field-ref: com.facebook.ads.redexgen.X.Xh->A05:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Xh->A05:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Xh->A01:com.facebook.ads.redexgen.X.8i
        // invoke: com.facebook.ads.redexgen.X.8i.<init>(java.lang.String[], java.lang.Integer, java.lang.Integer):void
        // invoke: com.facebook.ads.redexgen.X.8i.equals(java.lang.Object):boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.facebook.ads.redexgen.X.Ks.A00(android.content.Context):android.content.SharedPreferences
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.facebook.ads.redexgen.X.8i.A07():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Xh.A01(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public final A6J():com.facebook.ads.redexgen.X.8i {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Xh->A01:com.facebook.ads.redexgen.X.8i
        // invoke: com.facebook.ads.redexgen.X.Xh.A02():void
    }
    public final A8d():boolean {
        // registers=5, insnsUnits=46, instructions=25, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Xh->A01:com.facebook.ads.redexgen.X.8i
        // field-ref: com.facebook.ads.redexgen.X.Xh->A00:android.content.Context
        // field-ref: com.facebook.ads.redexgen.X.Xh->A01:com.facebook.ads.redexgen.X.8i
        // invoke: com.facebook.ads.redexgen.X.Xh.A02():void
        // invoke: com.facebook.ads.redexgen.X.JQ.A0X(android.content.Context):java.util.Set
        // invoke: com.facebook.ads.redexgen.X.8i.A07():java.lang.String
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
    }
    public final AEr():boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Xh->A03:java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.facebook.ads.redexgen.X.Xh.A02():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.getAndSet(boolean):boolean
    }
}
