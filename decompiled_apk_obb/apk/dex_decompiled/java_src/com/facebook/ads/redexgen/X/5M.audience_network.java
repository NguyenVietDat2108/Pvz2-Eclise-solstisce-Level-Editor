package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 5M implements com.facebook.ads.internal.api.NativeAdApi {
    public static java.lang.String[] A02;
    public final com.facebook.ads.NativeAd A00;
    public final com.facebook.ads.internal.api.NativeAdBaseApi A01;

    public static <clinit>():void {
        // registers=3, insnsUnits=47, instructions=28, tries=0
        // const-string: "mRGpAzErj1xKeHc9WkF3Ujy7h38joZC8"
        // const-string: "9wVKpObP8FA1o7oyYWhkpjh48o8VAcWp"
        // const-string: "pz3BbJjT9xlHe4B2EghGg76rolJKqfV"
        // const-string: "txN8wQ5fkL3IFh565s3Q1NMKA4RH7CNr"
        // const-string: "KrzK51p50C2Qp4g1XOaXdDfTUeF"
        // const-string: "0wnkiGzVks6qBKMatIgqU8hY2PaKlPy"
        // const-string: "GWxCKnjCJrIvVlnjjEtvZJVKWYpK"
        // const-string: "UfKYcBFUD7Ap"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.5M->A02:java.lang.String[]
    }
    public <init>(com.facebook.ads.NativeAd, com.facebook.ads.internal.api.NativeAdBaseApi):void {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5M->A00:com.facebook.ads.NativeAd
        // field-ref: com.facebook.ads.redexgen.X.5M->A01:com.facebook.ads.internal.api.NativeAdBaseApi
        // field-ref: com.facebook.ads.redexgen.X.KL->A05:com.facebook.ads.redexgen.X.KL
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.U1.A0L(com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.redexgen.X.U1
        // invoke: com.facebook.ads.redexgen.X.U1.A1Z(com.facebook.ads.redexgen.X.KL):void
    }
    public <init>(com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAd, com.facebook.ads.internal.api.NativeAdBaseApi):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5M->A00:com.facebook.ads.NativeAd
        // field-ref: com.facebook.ads.redexgen.X.5M->A01:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: java.lang.Object.<init>():void
    }
    private A00():com.facebook.ads.redexgen.X.U1 {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5M->A01:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.redexgen.X.U1.A0L(com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.redexgen.X.U1
    }
    public final A01():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.facebook.ads.redexgen.X.5M.A00():com.facebook.ads.redexgen.X.U1
        // invoke: com.facebook.ads.redexgen.X.U1.A1H():java.lang.String
    }
    public final A02():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.facebook.ads.redexgen.X.5M.A00():com.facebook.ads.redexgen.X.U1
        // invoke: com.facebook.ads.redexgen.X.U1.A1I():java.lang.String
    }
    public final A03():java.util.List {
        // registers=6, insnsUnits=55, instructions=28, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.facebook.ads.redexgen.X.U1
        // type-ref: com.facebook.ads.NativeAd
        // invoke: com.facebook.ads.redexgen.X.5M.A00():com.facebook.ads.redexgen.X.U1
        // invoke: com.facebook.ads.redexgen.X.U1.A1J():java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.facebook.ads.redexgen.X.5M.A00():com.facebook.ads.redexgen.X.U1
        // invoke: com.facebook.ads.redexgen.X.U1.A1J():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.U1.A13():com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.NativeAd.<init>(android.content.Context, com.facebook.ads.internal.api.NativeAdBaseApi):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final getAdCreativeType():com.facebook.ads.NativeAd$AdCreativeType {
        // registers=5, insnsUnits=114, instructions=61, tries=0
        // const-string: "AqlRmswAejgv"
        // const-string: "RNgsy314kOszGsZ2llWC7eCbS6WS"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.NativeAd$AdCreativeType->VIDEO:com.facebook.ads.NativeAd$AdCreativeType
        // field-ref: com.facebook.ads.NativeAd$AdCreativeType->CAROUSEL:com.facebook.ads.NativeAd$AdCreativeType
        // field-ref: com.facebook.ads.NativeAd$AdCreativeType->IMAGE:com.facebook.ads.NativeAd$AdCreativeType
        // field-ref: com.facebook.ads.redexgen.X.5M->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.5M->A02:java.lang.String[]
        // field-ref: com.facebook.ads.NativeAd$AdCreativeType->UNKNOWN:com.facebook.ads.NativeAd$AdCreativeType
        // invoke: com.facebook.ads.redexgen.X.5M.A00():com.facebook.ads.redexgen.X.U1
        // invoke: com.facebook.ads.redexgen.X.U1.A1I():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.5M.A00():com.facebook.ads.redexgen.X.U1
        // invoke: com.facebook.ads.redexgen.X.U1.A1J():java.util.List
        // invoke: com.facebook.ads.redexgen.X.5M.A00():com.facebook.ads.redexgen.X.U1
        // invoke: com.facebook.ads.redexgen.X.U1.A1J():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.facebook.ads.redexgen.X.5M.A00():com.facebook.ads.redexgen.X.U1
        // invoke: com.facebook.ads.redexgen.X.U1.A15():com.facebook.ads.redexgen.X.K4
        // invoke: com.facebook.ads.redexgen.X.5M.A00():com.facebook.ads.redexgen.X.U1
        // invoke: com.facebook.ads.redexgen.X.U1.A15():com.facebook.ads.redexgen.X.K4
        // invoke: com.facebook.ads.redexgen.X.K4.getUrl():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final getVideoAutoplayBehavior():com.facebook.ads.VideoAutoplayBehavior {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // invoke: com.facebook.ads.redexgen.X.5M.A00():com.facebook.ads.redexgen.X.U1
        // invoke: com.facebook.ads.redexgen.X.U1.A1A():com.facebook.ads.redexgen.X.K9
        // invoke: com.facebook.ads.redexgen.X.K9.A00(com.facebook.ads.redexgen.X.K9):com.facebook.ads.VideoAutoplayBehavior
    }
    public final registerViewForInteraction(android.view.View, com.facebook.ads.MediaView):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.facebook.ads.MediaView
        // invoke: com.facebook.ads.redexgen.X.5M.registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, com.facebook.ads.MediaView):void
    }
    public final registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, android.widget.ImageView):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.5M.registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, android.widget.ImageView, java.util.List):void
    }
    public final registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, android.widget.ImageView, java.util.List):void {
        // registers=8, insnsUnits=39, instructions=19, tries=0
        // type-ref: com.facebook.ads.MediaView
        // invoke: com.facebook.ads.redexgen.X.5M.A00():com.facebook.ads.redexgen.X.U1
        // invoke: com.facebook.ads.redexgen.X.U1.A13():com.facebook.ads.redexgen.X.Xo
        // invoke: android.widget.ImageView.getContext():android.content.Context
        // invoke: com.facebook.ads.redexgen.X.5G.A02(android.content.Context):com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.Xo.A0F(com.facebook.ads.redexgen.X.Xo):void
        // invoke: com.facebook.ads.redexgen.X.5M.A00():com.facebook.ads.redexgen.X.U1
        // invoke: com.facebook.ads.redexgen.X.U1.A16():com.facebook.ads.redexgen.X.K4
        // invoke: com.facebook.ads.redexgen.X.U1.A0j(com.facebook.ads.internal.api.NativeAdImageApi, android.widget.ImageView, com.facebook.ads.redexgen.X.Xo):void
        // invoke: com.facebook.ads.redexgen.X.5M.registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, com.facebook.ads.MediaView, java.util.List):void
    }
    public final registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, com.facebook.ads.MediaView):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.5M.registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, com.facebook.ads.MediaView, java.util.List):void
    }
    public final registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, com.facebook.ads.MediaView, java.util.List):void {
        // registers=9, insnsUnits=70, instructions=36, tries=0
        // const-string: "MBrHnoNt0t7c904xRN41qBo9Q6s9Di6J"
        // type-ref: com.facebook.ads.redexgen.X.bT
        // type-ref: com.facebook.ads.redexgen.X.bT
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.5M->A00:com.facebook.ads.NativeAd
        // field-ref: com.facebook.ads.redexgen.X.5M->A01:com.facebook.ads.internal.api.NativeAdBaseApi
        // field-ref: com.facebook.ads.redexgen.X.5M->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.5M->A02:java.lang.String[]
        // invoke: com.facebook.ads.MediaView.getMediaViewApi():com.facebook.ads.internal.api.MediaViewApi
        // invoke: com.facebook.ads.redexgen.X.bT.A0K(com.facebook.ads.NativeAd):void
        // invoke: com.facebook.ads.MediaView.getMediaViewApi():com.facebook.ads.internal.api.MediaViewApi
        // invoke: com.facebook.ads.redexgen.X.bT.A0L(com.facebook.ads.internal.api.NativeAdBaseApi, boolean):void
        // invoke: com.facebook.ads.redexgen.X.5M.A00():com.facebook.ads.redexgen.X.U1
        // invoke: com.facebook.ads.redexgen.X.U1.A1Q(android.view.View, com.facebook.ads.internal.api.AdNativeComponentView, java.util.List):void
        // invoke: com.facebook.ads.redexgen.X.5M.A00():com.facebook.ads.redexgen.X.U1
        // invoke: java.lang.String.length():int
        // invoke: com.facebook.ads.redexgen.X.U1.A1P(android.view.View, com.facebook.ads.internal.api.AdNativeComponentView):void
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, java.util.List):void {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.facebook.ads.MediaView
        // invoke: com.facebook.ads.redexgen.X.5M.registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, com.facebook.ads.MediaView, java.util.List):void
    }
}
