package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class M8 implements android.view.View$OnSystemUiVisibilityChangeListener {
    public int A00;
    public android.view.Window A01;
    public com.facebook.ads.redexgen.X.M7 A02;
    public final android.view.View A03;
    public final java.lang.Runnable A04;

    public <init>(android.view.View):void {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Tc
        // field-ref: com.facebook.ads.redexgen.X.M7->A03:com.facebook.ads.redexgen.X.M7
        // field-ref: com.facebook.ads.redexgen.X.M8->A02:com.facebook.ads.redexgen.X.M7
        // field-ref: com.facebook.ads.redexgen.X.M8->A04:java.lang.Runnable
        // field-ref: com.facebook.ads.redexgen.X.M8->A03:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.M8->A03:android.view.View
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Tc.<init>(com.facebook.ads.redexgen.X.M8):void
        // invoke: android.view.View.setOnSystemUiVisibilityChangeListener(android.view.View$OnSystemUiVisibilityChangeListener):void
    }
    private A00(int, boolean):void {
        // registers=6, insnsUnits=30, instructions=17, tries=0
        // field-ref: com.facebook.ads.redexgen.X.M8->A01:android.view.Window
        // field-ref: android.view.WindowManager$LayoutParams->flags:int
        // field-ref: android.view.WindowManager$LayoutParams->flags:int
        // field-ref: com.facebook.ads.redexgen.X.M8->A01:android.view.Window
        // field-ref: android.view.WindowManager$LayoutParams->flags:int
        // field-ref: android.view.WindowManager$LayoutParams->flags:int
        // invoke: android.view.Window.getAttributes():android.view.WindowManager$LayoutParams
        // invoke: android.view.Window.setAttributes(android.view.WindowManager$LayoutParams):void
    }
    public static A01(com.facebook.ads.redexgen.X.M8, boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.M8.A02(boolean):void
    }
    private A02(boolean):void {
        // registers=7, insnsUnits=45, instructions=22, tries=0
        // field-ref: com.facebook.ads.redexgen.X.M7->A03:com.facebook.ads.redexgen.X.M7
        // field-ref: com.facebook.ads.redexgen.X.M8->A02:com.facebook.ads.redexgen.X.M7
        // field-ref: com.facebook.ads.redexgen.X.M8->A03:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.M8->A04:java.lang.Runnable
        // field-ref: com.facebook.ads.redexgen.X.M8->A04:java.lang.Runnable
        // field-ref: com.facebook.ads.redexgen.X.M8->A03:android.view.View
        // invoke: com.facebook.ads.redexgen.X.M7.equals(java.lang.Object):boolean
        // invoke: android.view.View.getHandler():android.os.Handler
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
        // invoke: android.view.View.setSystemUiVisibility(int):void
    }
    public final A03():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.M8->A01:android.view.Window
    }
    public final A04(android.view.Window):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.M8->A01:android.view.Window
    }
    public final A05(com.facebook.ads.redexgen.X.M7):void {
        // registers=7, insnsUnits=42, instructions=20, tries=0
        // field-ref: com.facebook.ads.redexgen.X.M8->A02:com.facebook.ads.redexgen.X.M7
        // field-ref: com.facebook.ads.redexgen.X.M6->A00:int[]
        // field-ref: com.facebook.ads.redexgen.X.M8->A02:com.facebook.ads.redexgen.X.M7
        // field-ref: com.facebook.ads.redexgen.X.M8->A03:android.view.View
        // invoke: com.facebook.ads.redexgen.X.M7.ordinal():int
        // invoke: com.facebook.ads.redexgen.X.M8.A00(int, boolean):void
        // invoke: com.facebook.ads.redexgen.X.M8.A00(int, boolean):void
        // invoke: android.view.View.setSystemUiVisibility(int):void
        // invoke: com.facebook.ads.redexgen.X.M8.A00(int, boolean):void
        // invoke: com.facebook.ads.redexgen.X.M8.A00(int, boolean):void
        // invoke: com.facebook.ads.redexgen.X.M8.A02(boolean):void
    }
    public final onSystemUiVisibilityChange(int):void {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.M8->A00:int
        // field-ref: com.facebook.ads.redexgen.X.M8->A00:int
        // invoke: com.facebook.ads.redexgen.X.M8.A02(boolean):void
    }
}
