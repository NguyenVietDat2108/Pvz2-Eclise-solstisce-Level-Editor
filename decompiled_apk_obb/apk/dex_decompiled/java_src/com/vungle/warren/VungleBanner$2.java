package com.vungle.warren;
// SourceFile: VungleBanner.java from classes2.dex
class VungleBanner$2 implements com.vungle.warren.LoadAdCallback {
    final com.vungle.warren.VungleBanner this$0;

    <init>(com.vungle.warren.VungleBanner):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.VungleBanner$2->this$0:com.vungle.warren.VungleBanner
        // invoke: java.lang.Object.<init>():void
    }
    public onAdLoad(java.lang.String):void {
        // registers=5, insnsUnits=139, instructions=64, tries=0
        // const-string: "Ad Loaded : "
        // const-string: "#loadAdCallback; onAdLoad"
        // const-string: "VungleNativeView is null"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.AdMarkup
        // type-ref: com.vungle.warren.AdConfig
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.VungleBanner
        // field-ref: com.vungle.warren.VungleBanner$2->this$0:com.vungle.warren.VungleBanner
        // field-ref: com.vungle.warren.VungleBanner$2->this$0:com.vungle.warren.VungleBanner
        // field-ref: com.vungle.warren.VungleBanner$2->this$0:com.vungle.warren.VungleBanner
        // field-ref: com.vungle.warren.VungleBanner$2->this$0:com.vungle.warren.VungleBanner
        // field-ref: com.vungle.warren.VungleBanner$2->this$0:com.vungle.warren.VungleBanner
        // field-ref: com.vungle.warren.VungleBanner$2->this$0:com.vungle.warren.VungleBanner
        // field-ref: com.vungle.warren.VungleBanner$2->this$0:com.vungle.warren.VungleBanner
        // field-ref: com.vungle.warren.VungleBanner$2->this$0:com.vungle.warren.VungleBanner
        // field-ref: com.vungle.warren.VungleBanner$2->this$0:com.vungle.warren.VungleBanner
        // field-ref: com.vungle.warren.VungleBanner$2->this$0:com.vungle.warren.VungleBanner
        // invoke: com.vungle.warren.VungleBanner.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.VungleBanner.access$100(com.vungle.warren.VungleBanner):boolean
        // invoke: com.vungle.warren.VungleBanner.access$200(com.vungle.warren.VungleBanner):boolean
        // invoke: com.vungle.warren.VungleBanner.access$102(com.vungle.warren.VungleBanner, boolean):boolean
        // invoke: com.vungle.warren.VungleBanner.access$300(com.vungle.warren.VungleBanner, boolean):void
        // invoke: com.vungle.warren.VungleBanner.access$400(com.vungle.warren.VungleBanner):java.lang.String
        // invoke: com.vungle.warren.VungleBanner.access$500(com.vungle.warren.VungleBanner):com.vungle.warren.BannerAdConfig
        // invoke: com.vungle.warren.AdConfig.<init>(com.vungle.warren.BaseAdConfig):void
        // invoke: com.vungle.warren.VungleBanner.access$600(com.vungle.warren.VungleBanner):com.vungle.warren.PlayAdCallback
        // invoke: com.vungle.warren.Vungle.getNativeAdInternal(java.lang.String, com.vungle.warren.AdMarkup, com.vungle.warren.AdConfig, com.vungle.warren.PlayAdCallback):com.vungle.warren.ui.view.VungleNativeView
        // invoke: com.vungle.warren.VungleBanner.access$702(com.vungle.warren.VungleBanner, com.vungle.warren.ui.view.VungleNativeView):com.vungle.warren.ui.view.VungleNativeView
        // invoke: com.vungle.warren.VungleBanner.renderAd():void
        // invoke: com.vungle.warren.VungleBanner.access$400(com.vungle.warren.VungleBanner):java.lang.String
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.VungleBanner$2.onError(java.lang.String, com.vungle.warren.error.VungleException):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
    }
    public onError(java.lang.String, com.vungle.warren.error.VungleException):void {
        // registers=6, insnsUnits=62, instructions=28, tries=0
        // const-string: "Ad Load Error : "
        // const-string: " Message : "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.VungleBanner$2->this$0:com.vungle.warren.VungleBanner
        // field-ref: com.vungle.warren.VungleBanner$2->this$0:com.vungle.warren.VungleBanner
        // field-ref: com.vungle.warren.VungleBanner$2->this$0:com.vungle.warren.VungleBanner
        // invoke: com.vungle.warren.VungleBanner.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.VungleBanner.getVisibility():int
        // invoke: com.vungle.warren.VungleBanner.access$200(com.vungle.warren.VungleBanner):boolean
        // invoke: com.vungle.warren.VungleBanner.access$800(com.vungle.warren.VungleBanner):com.vungle.warren.utility.RefreshHandler
        // invoke: com.vungle.warren.utility.RefreshHandler.start():void
    }
}
