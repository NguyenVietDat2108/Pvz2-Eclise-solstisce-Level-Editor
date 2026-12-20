package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class dR implements com.facebook.ads.redexgen.X.0n, com.facebook.ads.redexgen.X.1c {
    public static byte[] A0B;
    public static java.lang.String[] A0C;
    public long A00;
    public com.facebook.ads.RewardData A01;
    public com.facebook.ads.redexgen.X.0x A02;
    public com.facebook.ads.redexgen.X.0y A03;
    public com.facebook.ads.redexgen.X.1d A04;
    public com.facebook.ads.redexgen.X.Xo A05;
    public java.lang.String A06;
    public java.lang.String A07;
    public java.lang.String A08;
    public boolean A09;
    public final java.lang.String A0A;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "PgLDGrk3t3a26fQCrT3IpIrRB5PMNBKm"
        // const-string: "uls9HIPpriPjzjIXJVTR7HWmS4IMGzWu"
        // const-string: "f2YRmtND2fanruA3kJYGXgN9aGwgjawI"
        // const-string: "EZdssni07U2TMPMup9RmA63S0tAhTBNo"
        // const-string: "xilKUxawUAlWzUTJOedtCKHAHwNBDRxA"
        // const-string: "SxIuirRfQS0L7ik0LzQXw"
        // const-string: "dF8CYh"
        // const-string: "NQmOIXzIEfwTEqDrM9Z7TuMEUTKSiMNX"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dR->A0C:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.dR.A05():void
    }
    public <init>():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dR->A0A:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
    }
    private A00():int {
        // registers=5, insnsUnits=90, instructions=52, tries=0
        // const-string: "WCZdwi0h9oyTFk4ywD5LtkOxTOpQ29Yc"
        // const-string: "4yy96Y2PoNFTEE84mLwUlYETryPZgGhE"
        // type-ref: android.view.WindowManager
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.dR->A05:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.OB->A06:com.facebook.ads.redexgen.X.OB
        // field-ref: com.facebook.ads.redexgen.X.OB->A04:com.facebook.ads.redexgen.X.OB
        // field-ref: com.facebook.ads.redexgen.X.dR->A0C:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dR->A0C:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.dR.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Xo.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.view.Display.getRotation():int
        // invoke: com.facebook.ads.redexgen.X.dR.A02():com.facebook.ads.redexgen.X.OB
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
    }
    private final A01():com.facebook.ads.redexgen.X.Kp {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dR->A04:com.facebook.ads.redexgen.X.1d
        // invoke: com.facebook.ads.redexgen.X.1d.A0C():com.facebook.ads.redexgen.X.Kp
    }
    private A02():com.facebook.ads.redexgen.X.OB {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dR->A04:com.facebook.ads.redexgen.X.1d
        // invoke: com.facebook.ads.redexgen.X.1d.A0D():com.facebook.ads.redexgen.X.OB
    }
    public static A03(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dR->A0B:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    private A04():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dR->A09:boolean
    }
    public static A05():void {
        // registers=4, insnsUnits=154, instructions=24, tries=0
        // const-string: "6qgGoSyjmuhDFT94hunOHzgd3UUS7LMQ"
        // const-string: "q1PjRK7gg6WFD8n4pAFO870HLaNMi7ir"
        // type-ref: byte[]
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.dR->A0C:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dR->A0C:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dR->A0B:byte[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
    }
    private A06(android.content.Intent):void {
        // registers=6, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dR->A04:com.facebook.ads.redexgen.X.1d
        // field-ref: com.facebook.ads.redexgen.X.dR->A01:com.facebook.ads.RewardData
        // field-ref: com.facebook.ads.redexgen.X.dR->A0A:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dR->A06:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Pl.A03(com.facebook.ads.RewardData, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.1d.A0G(android.content.Intent, com.facebook.ads.RewardData, java.lang.String):void
    }
    private final A07(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.0x, com.facebook.ads.redexgen.X.1r, java.util.EnumSet, java.lang.String):void {
        // registers=7, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.facebook.ads.redexgen.X.1d
        // field-ref: com.facebook.ads.redexgen.X.dR->A04:com.facebook.ads.redexgen.X.1d
        // field-ref: com.facebook.ads.redexgen.X.dR->A04:com.facebook.ads.redexgen.X.1d
        // invoke: com.facebook.ads.redexgen.X.1d.<init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.1r, com.facebook.ads.redexgen.X.1c, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.1d.A0H(com.facebook.ads.redexgen.X.Xo, java.util.EnumSet):void
    }
    private A08(com.facebook.ads.redexgen.X.Kp):void {
        // registers=6, insnsUnits=173, instructions=87, tries=0
        // const-string: "SZ1DhKHJxqFOmux8c4F7iNiG5ZFRRvjL"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.Kp->A07:com.facebook.ads.redexgen.X.Kp
        // field-ref: com.facebook.ads.redexgen.X.dR->A05:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.0c->A03:com.facebook.ads.redexgen.X.0c
        // field-ref: com.facebook.ads.redexgen.X.Kp->A08:com.facebook.ads.redexgen.X.Kp
        // field-ref: com.facebook.ads.redexgen.X.dR->A05:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.0c->A07:com.facebook.ads.redexgen.X.0c
        // field-ref: com.facebook.ads.redexgen.X.Kp->A0A:com.facebook.ads.redexgen.X.Kp
        // field-ref: com.facebook.ads.redexgen.X.dR->A05:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.0c->A09:com.facebook.ads.redexgen.X.0c
        // field-ref: com.facebook.ads.redexgen.X.Kp->A09:com.facebook.ads.redexgen.X.Kp
        // field-ref: com.facebook.ads.redexgen.X.dR->A05:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.0c->A08:com.facebook.ads.redexgen.X.0c
        // field-ref: com.facebook.ads.redexgen.X.Kp->A03:com.facebook.ads.redexgen.X.Kp
        // field-ref: com.facebook.ads.redexgen.X.dR->A04:com.facebook.ads.redexgen.X.1d
        // field-ref: com.facebook.ads.redexgen.X.dR->A05:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.dR->A0C:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dR->A0C:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.0c->A04:com.facebook.ads.redexgen.X.0c
        // field-ref: com.facebook.ads.redexgen.X.dR->A04:com.facebook.ads.redexgen.X.1d
        // field-ref: com.facebook.ads.redexgen.X.dR->A05:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.0c->A06:com.facebook.ads.redexgen.X.0c
        // field-ref: com.facebook.ads.redexgen.X.dR->A05:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.0c->A05:com.facebook.ads.redexgen.X.0c
        // invoke: com.facebook.ads.redexgen.X.Kp.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.AEo(com.facebook.ads.redexgen.X.0c):void
        // invoke: com.facebook.ads.redexgen.X.Kp.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.AEo(com.facebook.ads.redexgen.X.0c):void
        // invoke: com.facebook.ads.redexgen.X.Kp.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.AEo(com.facebook.ads.redexgen.X.0c):void
        // invoke: com.facebook.ads.redexgen.X.Kp.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.AEo(com.facebook.ads.redexgen.X.0c):void
        // invoke: com.facebook.ads.redexgen.X.Kp.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.1d.A0J():boolean
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: com.facebook.ads.redexgen.X.0R.AEo(com.facebook.ads.redexgen.X.0c):void
        // invoke: com.facebook.ads.redexgen.X.1d.A0I():boolean
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.AEo(com.facebook.ads.redexgen.X.0c):void
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.AEo(com.facebook.ads.redexgen.X.0c):void
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final A09():com.facebook.ads.redexgen.X.18 {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dR->A04:com.facebook.ads.redexgen.X.1d
        // invoke: com.facebook.ads.redexgen.X.1d.A0B():com.facebook.ads.redexgen.X.18
    }
    public final A0A(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.0x, com.facebook.ads.redexgen.X.1r, java.util.EnumSet, java.lang.String, java.lang.String, com.facebook.ads.RewardData):void {
        // registers=12, insnsUnits=54, instructions=30, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dR->A05:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.dR->A02:com.facebook.ads.redexgen.X.0x
        // field-ref: com.facebook.ads.redexgen.X.dR->A08:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dR->A08:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dR->A06:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dR->A00:long
        // field-ref: com.facebook.ads.redexgen.X.dR->A07:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dR->A01:com.facebook.ads.RewardData
        // invoke: com.facebook.ads.redexgen.X.1r.A02():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dR.A03(int, int, int):java.lang.String
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.1r.A00():long
        // invoke: com.facebook.ads.redexgen.X.dR.A07(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.0x, com.facebook.ads.redexgen.X.1r, java.util.EnumSet, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.dR.A03(int, int, int):java.lang.String
    }
    public final A0B():boolean {
        // registers=9, insnsUnits=207, instructions=100, tries=1
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: com.facebook.ads.redexgen.X.dR->A09:boolean
        // field-ref: com.facebook.ads.redexgen.X.dR->A02:com.facebook.ads.redexgen.X.0x
        // field-ref: com.facebook.ads.AdError->SHOW_CALLED_BEFORE_LOAD_ERROR:com.facebook.ads.AdError
        // field-ref: com.facebook.ads.redexgen.X.dR->A05:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.dR->A0A:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dR->A08:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dR->A00:long
        // field-ref: com.facebook.ads.redexgen.X.dR->A07:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dR->A04:com.facebook.ads.redexgen.X.1d
        // field-ref: com.facebook.ads.redexgen.X.dR->A05:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.dR->A05:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.dR->A05:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.8z->A05:int
        // invoke: com.facebook.ads.redexgen.X.0x.AB2(com.facebook.ads.redexgen.X.dR, com.facebook.ads.AdError):void
        // invoke: com.facebook.ads.redexgen.X.LL.A04(com.facebook.ads.redexgen.X.Xo):com.facebook.ads.internal.util.activity.AdActivityIntent
        // invoke: com.facebook.ads.redexgen.X.dR.A00():int
        // invoke: com.facebook.ads.redexgen.X.dR.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.activity.AdActivityIntent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.dR.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.activity.AdActivityIntent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.dR.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.activity.AdActivityIntent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.dR.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.activity.AdActivityIntent.putExtra(java.lang.String, long):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.dR.A01():com.facebook.ads.redexgen.X.Kp
        // invoke: com.facebook.ads.redexgen.X.dR.A08(com.facebook.ads.redexgen.X.Kp):void
        // invoke: com.facebook.ads.redexgen.X.dR.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.activity.AdActivityIntent.putExtra(java.lang.String, java.io.Serializable):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.dR.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.activity.AdActivityIntent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.dR.A06(android.content.Intent):void
        // invoke: com.facebook.ads.internal.util.activity.AdActivityIntent.addFlags(int):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.1d.A0E():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dR.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.activity.AdActivityIntent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.facebook.ads.internal.util.activity.ActivityUtils.A03(com.facebook.ads.redexgen.X.Xo):void
        // invoke: com.facebook.ads.redexgen.X.LL.A09(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.internal.util.activity.AdActivityIntent):void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.dR.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
        // invoke: com.facebook.ads.redexgen.X.dR.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dR.A03(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public final A64():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dR->A04:com.facebook.ads.redexgen.X.1d
        // invoke: com.facebook.ads.redexgen.X.1d.A0E():java.lang.String
    }
    public final A7A():com.facebook.ads.internal.protocol.AdPlacementType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.internal.protocol.AdPlacementType->INTERSTITIAL:com.facebook.ads.internal.protocol.AdPlacementType
    }
    public final A9s(com.facebook.ads.AdError):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dR->A02:com.facebook.ads.redexgen.X.0x
        // invoke: com.facebook.ads.redexgen.X.0x.AB2(com.facebook.ads.redexgen.X.dR, com.facebook.ads.AdError):void
    }
    public final A9t():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dR->A02:com.facebook.ads.redexgen.X.0x
        // invoke: com.facebook.ads.redexgen.X.dR.A04():void
        // invoke: com.facebook.ads.redexgen.X.0x.AB1(com.facebook.ads.redexgen.X.dR):void
    }
    public final ADg():void {
        // registers=5, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.facebook.ads.redexgen.X.0y
        // field-ref: com.facebook.ads.redexgen.X.dR->A05:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.dR->A0A:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dR->A02:com.facebook.ads.redexgen.X.0x
        // field-ref: com.facebook.ads.redexgen.X.dR->A03:com.facebook.ads.redexgen.X.0y
        // field-ref: com.facebook.ads.redexgen.X.dR->A03:com.facebook.ads.redexgen.X.0y
        // invoke: com.facebook.ads.redexgen.X.0y.<init>(com.facebook.ads.redexgen.X.Xo, java.lang.String, com.facebook.ads.redexgen.X.dR, com.facebook.ads.redexgen.X.0x):void
        // invoke: com.facebook.ads.redexgen.X.0y.A02():void
    }
    public final AFM():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dR->A03:com.facebook.ads.redexgen.X.0y
        // invoke: com.facebook.ads.redexgen.X.0y.A03():void
    }
    public final onDestroy():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dR->A04:com.facebook.ads.redexgen.X.1d
        // invoke: com.facebook.ads.redexgen.X.1d.A0F():void
    }
}
