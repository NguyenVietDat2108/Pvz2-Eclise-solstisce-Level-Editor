package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 54 implements com.facebook.ads.internal.api.AdViewApi {
    public static byte[] A0D;
    public static java.lang.String[] A0E;
    public long A00;
    public android.view.View A01;
    public com.facebook.ads.AdListener A02;
    public com.facebook.ads.redexgen.X.FN A03;
    public com.facebook.ads.redexgen.X.O8 A04;
    public java.lang.String A05;
    public java.lang.String A06;
    public final android.util.DisplayMetrics A07;
    public final com.facebook.ads.AdView A08;
    public final com.facebook.ads.internal.api.AdViewParentApi A09;
    public final com.facebook.ads.redexgen.X.E5 A0A;
    public final com.facebook.ads.redexgen.X.KJ A0B;
    public final java.lang.String A0C;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "of0bzA7MwNGTia9F31tAkieNA09H6OOQ"
        // const-string: "TyTQj7xFBxvma6AaZ1TUwVS6lItsexiQ"
        // const-string: "kN9yyhhGlFuDqh5wulKzoOOSsFZblOVu"
        // const-string: "DXKKP4SSVuW5x9unPZpKCS00jdGSX4q"
        // const-string: "ceBkREnsnDPWKQGMERGG6oDocc2kf8dJ"
        // const-string: "ULZujO58Hn4sCnlurEwExiI5FfKtYml"
        // const-string: "oBzM86F4GMvLYp6iWCqbmyfPVfF4ncm8"
        // const-string: "8s2Qgj6JQYkd4IbFNTxV1lfTN5yJUxqm"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.54->A0E:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.54.A02():void
    }
    public <init>(android.content.Context, java.lang.String, com.facebook.ads.AdSize, com.facebook.ads.internal.api.AdViewParentApi, com.facebook.ads.AdView):void {
        // registers=14, insnsUnits=124, instructions=60, tries=0
        // type-ref: com.facebook.ads.redexgen.X.1q
        // type-ref: com.facebook.ads.redexgen.X.FN
        // type-ref: com.facebook.ads.redexgen.X.bb
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.facebook.ads.redexgen.X.54->A00:long
        // field-ref: com.facebook.ads.AdSize->INTERSTITIAL:com.facebook.ads.AdSize
        // field-ref: com.facebook.ads.redexgen.X.54->A07:android.util.DisplayMetrics
        // field-ref: com.facebook.ads.redexgen.X.54->A0B:com.facebook.ads.redexgen.X.KJ
        // field-ref: com.facebook.ads.redexgen.X.54->A0C:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.54->A09:com.facebook.ads.internal.api.AdViewParentApi
        // field-ref: com.facebook.ads.redexgen.X.54->A08:com.facebook.ads.AdView
        // field-ref: com.facebook.ads.redexgen.X.54->A0A:com.facebook.ads.redexgen.X.E5
        // field-ref: com.facebook.ads.redexgen.X.54->A0A:com.facebook.ads.redexgen.X.E5
        // field-ref: com.facebook.ads.internal.protocol.AdPlacementType->BANNER:com.facebook.ads.internal.protocol.AdPlacementType
        // field-ref: com.facebook.ads.redexgen.X.54->A0B:com.facebook.ads.redexgen.X.KJ
        // field-ref: com.facebook.ads.internal.protocol.AdPlacementType->BANNER:com.facebook.ads.internal.protocol.AdPlacementType
        // field-ref: com.facebook.ads.redexgen.X.54->A05:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.54->A06:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.54->A0A:com.facebook.ads.redexgen.X.E5
        // field-ref: com.facebook.ads.redexgen.X.54->A03:com.facebook.ads.redexgen.X.FN
        // field-ref: com.facebook.ads.redexgen.X.54->A03:com.facebook.ads.redexgen.X.FN
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.AdView.getContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: com.facebook.ads.redexgen.X.La.A04(com.facebook.ads.AdSize):com.facebook.ads.redexgen.X.KJ
        // invoke: com.facebook.ads.redexgen.X.5G.A06(android.content.Context):com.facebook.ads.redexgen.X.E5
        // invoke: com.facebook.ads.redexgen.X.E5.A0I():com.facebook.ads.redexgen.X.dj
        // invoke: com.facebook.ads.internal.protocol.AdPlacementType.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.0R.A2g(java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.La.A05(com.facebook.ads.redexgen.X.KJ):com.facebook.ads.redexgen.X.KL
        // invoke: com.facebook.ads.redexgen.X.La.A04(com.facebook.ads.AdSize):com.facebook.ads.redexgen.X.KJ
        // invoke: com.facebook.ads.redexgen.X.1q.<init>(java.lang.String, com.facebook.ads.redexgen.X.KL, com.facebook.ads.internal.protocol.AdPlacementType, com.facebook.ads.redexgen.X.KJ, int):void
        // invoke: com.facebook.ads.redexgen.X.1q.A05(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.1q.A06(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.FN.<init>(com.facebook.ads.redexgen.X.E5, com.facebook.ads.redexgen.X.1q):void
        // invoke: com.facebook.ads.redexgen.X.bb.<init>(com.facebook.ads.redexgen.X.54):void
        // invoke: com.facebook.ads.redexgen.X.cr.A0M(com.facebook.ads.redexgen.X.0o):void
        // invoke: com.facebook.ads.redexgen.X.54.A01(int, int, int):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public <init>(android.content.Context, java.lang.String, java.lang.String, com.facebook.ads.internal.api.AdViewParentApi, com.facebook.ads.AdView):void {
        // registers=12, insnsUnits=22, instructions=13, tries=0
        // field-ref: com.facebook.ads.redexgen.X.54->A0A:com.facebook.ads.redexgen.X.E5
        // invoke: com.facebook.ads.redexgen.X.54.A00(java.lang.String):com.facebook.ads.AdSize
        // invoke: com.facebook.ads.redexgen.X.54.<init>(android.content.Context, java.lang.String, com.facebook.ads.AdSize, com.facebook.ads.internal.api.AdViewParentApi, com.facebook.ads.AdView):void
        // invoke: com.facebook.ads.redexgen.X.E5.A0I():com.facebook.ads.redexgen.X.dj
        // invoke: com.facebook.ads.redexgen.X.dj.A3b():void
    }
    public static A00(java.lang.String):com.facebook.ads.AdSize {
        // registers=7, insnsUnits=43, instructions=23, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: com.facebook.ads.redexgen.X.KH
        // field-ref: com.facebook.ads.internal.protocol.AdErrorType->BID_PAYLOAD_ERROR:com.facebook.ads.internal.protocol.AdErrorType
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: com.facebook.ads.redexgen.X.KQ.A00(java.lang.String):com.facebook.ads.redexgen.X.KL
        // invoke: com.facebook.ads.redexgen.X.KQ.A03(com.facebook.ads.redexgen.X.KL):void
        // invoke: com.facebook.ads.redexgen.X.La.A01(com.facebook.ads.redexgen.X.KL):com.facebook.ads.AdSize
        // invoke: com.facebook.ads.redexgen.X.54.A01(int, int, int):java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.KH.<init>(com.facebook.ads.internal.protocol.AdErrorType, java.lang.String):void
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.54->A0D:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=4, insnsUnits=112, instructions=24, tries=0
        // const-string: "i0zr3oWhaZ1ZQYjulO9yltnfKtDweGPM"
        // const-string: "f16HnFk6V4WfoRTY4RGQrwGHYb77b2mz"
        // type-ref: byte[]
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.54->A0E:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.54->A0E:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.54->A0D:byte[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
    }
    private A03(java.lang.String):void {
        // registers=6, insnsUnits=80, instructions=41, tries=0
        // const-string: "8EJDtH9EjlwutgZO3WtzB3nx702AY4O"
        // const-string: "dTiKD7UwUCw1SvcKYJrEphBgoR9CLtC"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.54->A00:long
        // field-ref: com.facebook.ads.redexgen.X.54->A0A:com.facebook.ads.redexgen.X.E5
        // field-ref: com.facebook.ads.redexgen.X.54->A03:com.facebook.ads.redexgen.X.FN
        // field-ref: com.facebook.ads.redexgen.X.54->A0E:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.54->A0A:com.facebook.ads.redexgen.X.E5
        // field-ref: com.facebook.ads.redexgen.X.54->A0E:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.54->A0A:com.facebook.ads.redexgen.X.E5
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.facebook.ads.redexgen.X.E5.A0I():com.facebook.ads.redexgen.X.dj
        // invoke: com.facebook.ads.redexgen.X.0R.A2d():void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.E5.A0I():com.facebook.ads.redexgen.X.dj
        // invoke: com.facebook.ads.redexgen.X.0R.A2c():void
        // invoke: com.facebook.ads.redexgen.X.cr.A0P(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.E5.A0I():com.facebook.ads.redexgen.X.dj
        // invoke: com.facebook.ads.redexgen.X.0R.A2b():void
    }
    public final A04():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.54->A00:long
    }
    public final A05():android.util.DisplayMetrics {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.54->A07:android.util.DisplayMetrics
    }
    public final A06():com.facebook.ads.AdListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.54->A02:com.facebook.ads.AdListener
    }
    public final A07():com.facebook.ads.AdView {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.54->A08:com.facebook.ads.AdView
    }
    public final A08():com.facebook.ads.redexgen.X.FN {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.54->A03:com.facebook.ads.redexgen.X.FN
    }
    public final A09():com.facebook.ads.redexgen.X.E5 {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.54->A0A:com.facebook.ads.redexgen.X.E5
    }
    public final A0A():com.facebook.ads.redexgen.X.KJ {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.54->A0B:com.facebook.ads.redexgen.X.KJ
    }
    public final A0B(android.widget.RelativeLayout, android.view.View):void {
        // registers=7, insnsUnits=45, instructions=23, tries=0
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // field-ref: com.facebook.ads.redexgen.X.54->A0A:com.facebook.ads.redexgen.X.E5
        // field-ref: com.facebook.ads.redexgen.X.54->A06:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.54->A06:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.54->A0A:com.facebook.ads.redexgen.X.E5
        // field-ref: android.view.ViewGroup$LayoutParams->width:int
        // field-ref: android.view.ViewGroup$LayoutParams->height:int
        // invoke: com.facebook.ads.redexgen.X.E5.A0I():com.facebook.ads.redexgen.X.dj
        // invoke: com.facebook.ads.redexgen.X.dj.A3o(boolean):void
        // invoke: com.facebook.ads.redexgen.X.Pb.A01(com.facebook.ads.redexgen.X.Xo, java.lang.String):com.facebook.ads.redexgen.X.Pc
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
    }
    public final A0C(com.facebook.ads.AdListener):void {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.54->A0A:com.facebook.ads.redexgen.X.E5
        // field-ref: com.facebook.ads.redexgen.X.54->A02:com.facebook.ads.AdListener
        // invoke: com.facebook.ads.redexgen.X.E5.A0I():com.facebook.ads.redexgen.X.dj
        // invoke: com.facebook.ads.redexgen.X.0R.A2Z(boolean):void
    }
    public final A0D(com.facebook.ads.redexgen.X.O8):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.54->A04:com.facebook.ads.redexgen.X.O8
    }
    public final buildLoadAdConfig():com.facebook.ads.AdView$AdViewLoadConfigBuilder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Jt
        // invoke: com.facebook.ads.redexgen.X.Jt.<init>(com.facebook.ads.redexgen.X.54):void
    }
    public final destroy():void {
        // registers=6, insnsUnits=138, instructions=70, tries=0
        // const-string: "fmi4ltQko56R0Ot1hIU3uMuoiOam3SD1"
        // const-string: "7H1g3sSDF1cZj7eOXlokIXc1uirRZwhG"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.54->A0A:com.facebook.ads.redexgen.X.E5
        // field-ref: com.facebook.ads.redexgen.X.54->A03:com.facebook.ads.redexgen.X.FN
        // field-ref: com.facebook.ads.redexgen.X.54->A03:com.facebook.ads.redexgen.X.FN
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.facebook.ads.redexgen.X.54->A04:com.facebook.ads.redexgen.X.O8
        // field-ref: com.facebook.ads.redexgen.X.54->A08:com.facebook.ads.AdView
        // field-ref: com.facebook.ads.redexgen.X.54->A04:com.facebook.ads.redexgen.X.O8
        // field-ref: com.facebook.ads.redexgen.X.54->A0E:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.54->A0E:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.54->A01:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.54->A04:com.facebook.ads.redexgen.X.O8
        // field-ref: com.facebook.ads.redexgen.X.54->A08:com.facebook.ads.AdView
        // field-ref: com.facebook.ads.redexgen.X.54->A01:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.54->A02:com.facebook.ads.AdListener
        // invoke: com.facebook.ads.redexgen.X.54.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.54.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.54.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.KU.A05(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.E5.A0I():com.facebook.ads.redexgen.X.dj
        // invoke: com.facebook.ads.redexgen.X.0R.A2h():void
        // invoke: com.facebook.ads.redexgen.X.FN.A0R(boolean):void
        // invoke: com.facebook.ads.AdView.getContext():android.content.Context
        // invoke: com.facebook.ads.redexgen.X.JQ.A0u(android.content.Context):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.O8.A07():void
        // invoke: android.view.View.getOverlay():android.view.ViewOverlay
        // invoke: android.view.ViewOverlay.remove(android.graphics.drawable.Drawable):void
        // invoke: com.facebook.ads.AdView.removeAllViews():void
    }
    public final getPlacementId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.54->A0C:java.lang.String
    }
    public final isAdInvalidated():boolean {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // field-ref: com.facebook.ads.redexgen.X.54->A03:com.facebook.ads.redexgen.X.FN
        // field-ref: com.facebook.ads.redexgen.X.54->A0A:com.facebook.ads.redexgen.X.E5
        // invoke: com.facebook.ads.redexgen.X.cr.A0S():boolean
        // invoke: com.facebook.ads.redexgen.X.E5.A0I():com.facebook.ads.redexgen.X.dj
        // invoke: com.facebook.ads.redexgen.X.0R.A4X(boolean):void
    }
    public final loadAd():void {
        // registers=6, insnsUnits=36, instructions=19, tries=0
        // invoke: com.facebook.ads.redexgen.X.54.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.54.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.54.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.KU.A05(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.54.A03(java.lang.String):void
    }
    public final loadAd(com.facebook.ads.AdView$AdViewLoadConfig):void {
        // registers=7, insnsUnits=41, instructions=21, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Jt
        // invoke: com.facebook.ads.redexgen.X.54.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.54.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.54.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.KU.A05(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Jt.A00():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.54.A03(java.lang.String):void
    }
    public final onConfigurationChanged(android.content.res.Configuration):void {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.54->A09:com.facebook.ads.internal.api.AdViewParentApi
        // field-ref: com.facebook.ads.redexgen.X.54->A01:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.54->A07:android.util.DisplayMetrics
        // field-ref: com.facebook.ads.redexgen.X.54->A0B:com.facebook.ads.redexgen.X.KJ
        // invoke: com.facebook.ads.internal.api.AdViewParentApi.onConfigurationChanged(android.content.res.Configuration):void
        // invoke: com.facebook.ads.redexgen.X.KN.A01(android.util.DisplayMetrics, android.view.View, com.facebook.ads.redexgen.X.KJ):void
    }
    public final setExtraHints(com.facebook.ads.ExtraHints):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.54->A05:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.54->A06:java.lang.String
        // invoke: com.facebook.ads.ExtraHints.getHints():java.lang.String
        // invoke: com.facebook.ads.ExtraHints.getMediationData():java.lang.String
    }
}
