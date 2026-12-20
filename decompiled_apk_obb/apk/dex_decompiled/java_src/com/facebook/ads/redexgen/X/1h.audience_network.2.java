package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public class 1h extends com.facebook.ads.redexgen.X.F6 implements android.view.View$OnTouchListener {
    public static byte[] A07;
    public static java.lang.String[] A08;
    public int A00;
    public com.facebook.ads.redexgen.X.c0 A01;
    public com.facebook.ads.redexgen.X.PR A02;
    public boolean A03;
    public boolean A04;
    public int A05;
    public final int A06;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "y4Urxqcv9RCHCbRsxOihNkmZ9cqKDFdZ"
        // const-string: "LGqXjwU2H5uaBf0UptGCT7ZDInUwl5IV"
        // const-string: "fkBbKznr2zH2OwfKJXQ1DdYWN1N"
        // const-string: "HFNULQ3MobNCNeOVkX9dtbi8574Dr14V"
        // const-string: "KPqvTm6ScHx6bbBibk9kuRT9nwj9YcDc"
        // const-string: "WIY3Unb14PjE3ayNyWd6XWPIVw0Az9uS"
        // const-string: "ZZL8YXP6wYj9"
        // const-string: "tbuIO4j0iRDkkCNXzrivmX4Au5offJfR"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.1h->A08:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.1h.A0A():void
    }
    public <init>(com.facebook.ads.redexgen.X.Xo):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1h->A05:int
        // field-ref: com.facebook.ads.redexgen.X.1h->A00:int
        // field-ref: com.facebook.ads.redexgen.X.1h->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.1h->A04:boolean
        // field-ref: com.facebook.ads.redexgen.X.1h->A06:int
        // invoke: com.facebook.ads.redexgen.X.F6.<init>(android.content.Context):void
        // invoke: com.facebook.ads.redexgen.X.1h.A05():int
        // invoke: com.facebook.ads.redexgen.X.1h.setOnTouchListener(android.view.View$OnTouchListener):void
    }
    public <init>(com.facebook.ads.redexgen.X.Xo, android.util.AttributeSet):void {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1h->A05:int
        // field-ref: com.facebook.ads.redexgen.X.1h->A00:int
        // field-ref: com.facebook.ads.redexgen.X.1h->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.1h->A04:boolean
        // field-ref: com.facebook.ads.redexgen.X.1h->A06:int
        // invoke: com.facebook.ads.redexgen.X.F6.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: com.facebook.ads.redexgen.X.1h.A05():int
        // invoke: com.facebook.ads.redexgen.X.1h.setOnTouchListener(android.view.View$OnTouchListener):void
    }
    public <init>(com.facebook.ads.redexgen.X.Xo, android.util.AttributeSet, int):void {
        // registers=6, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1h->A05:int
        // field-ref: com.facebook.ads.redexgen.X.1h->A00:int
        // field-ref: com.facebook.ads.redexgen.X.1h->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.1h->A04:boolean
        // field-ref: com.facebook.ads.redexgen.X.1h->A06:int
        // invoke: com.facebook.ads.redexgen.X.F6.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: com.facebook.ads.redexgen.X.1h.A05():int
        // invoke: com.facebook.ads.redexgen.X.1h.setOnTouchListener(android.view.View$OnTouchListener):void
    }
    private A05():int {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: com.facebook.ads.redexgen.X.1h.getContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    private A06(int):int {
        // registers=5, insnsUnits=33, instructions=19, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1h->A00:int
        // field-ref: com.facebook.ads.redexgen.X.1h->A02:com.facebook.ads.redexgen.X.PR
        // field-ref: com.facebook.ads.redexgen.X.1h->A06:int
        // field-ref: com.facebook.ads.redexgen.X.1h->A05:int
        // field-ref: com.facebook.ads.redexgen.X.1h->A05:int
        // field-ref: com.facebook.ads.redexgen.X.1h->A05:int
        // invoke: com.facebook.ads.redexgen.X.PR.A7F(int):int
        // invoke: com.facebook.ads.redexgen.X.1h.A08(int, int):int
        // invoke: com.facebook.ads.redexgen.X.1h.A07(int, int):int
    }
    private A07(int, int):int {
        // registers=4, insnsUnits=7, instructions=5, tries=0
        // invoke: java.lang.Math.max(int, int):int
    }
    private A08(int, int):int {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // invoke: com.facebook.ads.redexgen.X.1h.getItemCount():int
        // invoke: java.lang.Math.min(int, int):int
    }
    public static A09(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.1h->A07:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A0A():void {
        // registers=1, insnsUnits=39, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.1h->A07:byte[]
    }
    private getItemCount():int {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // invoke: com.facebook.ads.redexgen.X.F6.getAdapter():com.facebook.ads.redexgen.X.4H
        // invoke: com.facebook.ads.redexgen.X.F6.getAdapter():com.facebook.ads.redexgen.X.4H
        // invoke: com.facebook.ads.redexgen.X.4H.A0D():int
    }
    public A22(int, boolean):void {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1h->A05:int
        // invoke: com.facebook.ads.redexgen.X.F6.getAdapter():com.facebook.ads.redexgen.X.4H
        // invoke: com.facebook.ads.redexgen.X.F6.A1W(int):void
        // invoke: com.facebook.ads.redexgen.X.F6.A1V(int):void
    }
    public getCurrentPosition():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1h->A05:int
    }
    public final onTouch(android.view.View, android.view.MotionEvent):boolean {
        // registers=8, insnsUnits=99, instructions=56, tries=0
        // const-string: "MxKeEan5PHYt2nmJnSz3xsZ38eI3mGgL"
        // const-string: "utg9fSYK4sdWKYxBX5KGIJ2pCeKuK2tx"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.1h->A04:boolean
        // field-ref: com.facebook.ads.redexgen.X.1h->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.1h->A04:boolean
        // field-ref: com.facebook.ads.redexgen.X.1h->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.1h->A00:int
        // field-ref: com.facebook.ads.redexgen.X.1h->A08:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.1h->A08:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.1h->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.1h->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.1h->A04:boolean
        // invoke: android.view.MotionEvent.getRawX():float
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: com.facebook.ads.redexgen.X.1h.A06(int):int
        // invoke: com.facebook.ads.redexgen.X.1h.A22(int, boolean):void
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public setLayoutManager(com.facebook.ads.redexgen.X.4T):void {
        // registers=5, insnsUnits=27, instructions=14, tries=0
        // type-ref: com.facebook.ads.redexgen.X.c0
        // type-ref: com.facebook.ads.redexgen.X.c0
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.facebook.ads.redexgen.X.1h->A01:com.facebook.ads.redexgen.X.c0
        // invoke: com.facebook.ads.redexgen.X.F6.setLayoutManager(com.facebook.ads.redexgen.X.4T):void
        // invoke: com.facebook.ads.redexgen.X.1h.A09(int, int, int):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setSnapDelegate(com.facebook.ads.redexgen.X.PR):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1h->A02:com.facebook.ads.redexgen.X.PR
    }
}
