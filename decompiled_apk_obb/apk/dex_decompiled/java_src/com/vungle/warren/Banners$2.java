package com.vungle.warren;
// SourceFile: Banners.java from classes2.dex
class Banners$2 implements java.util.concurrent.Callable {
    final com.vungle.warren.AdConfig$AdSize val$adSize;
    final com.vungle.warren.PlayAdCallback val$listener;
    final java.lang.String val$markup;
    final java.lang.String val$placementId;
    final com.vungle.warren.ServiceLocator val$serviceLocator;

    <init>(java.lang.String, com.vungle.warren.PlayAdCallback, com.vungle.warren.ServiceLocator, com.vungle.warren.AdConfig$AdSize, java.lang.String):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.vungle.warren.Banners$2->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Banners$2->val$listener:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.Banners$2->val$serviceLocator:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.Banners$2->val$adSize:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.Banners$2->val$markup:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public call():android.util.Pair {
        // registers=7, insnsUnits=159, instructions=78, tries=0
        // const-string: "Vungle is not initialized."
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // field-ref: com.vungle.warren.Banners$2->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Banners$2->val$listener:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.Banners$2->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Banners$2->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Banners$2->val$listener:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.Banners$2->val$serviceLocator:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.Banners$2->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Banners$2->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Banners$2->val$listener:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.Banners$2->val$adSize:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.Banners$2->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Banners$2->val$listener:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.Banners$2->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Banners$2->val$markup:java.lang.String
        // field-ref: com.vungle.warren.Banners$2->val$adSize:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.Banners$2->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Banners$2->val$listener:com.vungle.warren.PlayAdCallback
        // invoke: com.vungle.warren.Vungle.isInitialized():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.vungle.warren.Banners.access$000():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.Banners.access$100(java.lang.String, com.vungle.warren.PlayAdCallback, int):void
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.vungle.warren.Banners.access$100(java.lang.String, com.vungle.warren.PlayAdCallback, int):void
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.Banners.access$100(java.lang.String, com.vungle.warren.PlayAdCallback, int):void
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: com.vungle.warren.AdConfig$AdSize.isBannerAdSize(com.vungle.warren.AdConfig$AdSize):boolean
        // invoke: com.vungle.warren.Banners.access$100(java.lang.String, com.vungle.warren.PlayAdCallback, int):void
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: com.vungle.warren.Banners.canPlayAd(java.lang.String, java.lang.String, com.vungle.warren.AdConfig$AdSize):boolean
        // invoke: com.vungle.warren.Banners.access$100(java.lang.String, com.vungle.warren.PlayAdCallback, int):void
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.Banners$2.call():android.util.Pair
    }
}
