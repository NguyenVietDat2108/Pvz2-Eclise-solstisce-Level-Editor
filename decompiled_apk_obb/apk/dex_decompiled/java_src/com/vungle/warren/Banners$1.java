package com.vungle.warren;
// SourceFile: Banners.java from classes2.dex
class Banners$1 implements java.util.concurrent.Callable {
    final com.vungle.warren.AdConfig$AdSize val$adSize;
    final android.content.Context val$context;
    final java.lang.String val$markup;
    final java.lang.String val$placementId;

    <init>(android.content.Context, java.lang.String, java.lang.String, com.vungle.warren.AdConfig$AdSize):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.vungle.warren.Banners$1->val$context:android.content.Context
        // field-ref: com.vungle.warren.Banners$1->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Banners$1->val$markup:java.lang.String
        // field-ref: com.vungle.warren.Banners$1->val$adSize:com.vungle.warren.AdConfig$AdSize
        // invoke: java.lang.Object.<init>():void
    }
    public call():java.lang.Boolean {
        // registers=10, insnsUnits=174, instructions=92, tries=0
        // const-string: "Vungle is not initialized"
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.AdRequest
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.Banners$1->val$context:android.content.Context
        // field-ref: com.vungle.warren.Banners$1->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Banners$1->val$markup:java.lang.String
        // field-ref: com.vungle.warren.Banners$1->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Banners$1->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Banners$1->val$adSize:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdConfig$AdSize->VUNGLE_MREC:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.Banners$1->val$adSize:com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.Vungle.isInitialized():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.vungle.warren.Banners.access$000():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.AdMarkup.fromString(java.lang.String):com.vungle.warren.AdMarkup
        // invoke: com.vungle.warren.AdRequest.<init>(java.lang.String, com.vungle.warren.AdMarkup):void
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.model.Placement.isMultipleHBPEnabled():boolean
        // invoke: com.vungle.warren.AdRequest.getEventId():java.lang.String
        // invoke: com.vungle.warren.AdRequest.getEventId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.findValidAdvertisementForPlacement(java.lang.String, java.lang.String):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.model.Placement.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.model.Advertisement.getAdConfig():com.vungle.warren.AdConfig
        // invoke: com.vungle.warren.AdConfig.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.AdConfig$AdSize.isDefaultAdSize(com.vungle.warren.AdConfig$AdSize):boolean
        // invoke: com.vungle.warren.AdConfig$AdSize.isDefaultAdSize(com.vungle.warren.AdConfig$AdSize):boolean
        // invoke: com.vungle.warren.model.Placement.getPlacementAdType():int
        // invoke: com.vungle.warren.model.Placement.isMultipleHBPEnabled():boolean
        // invoke: com.vungle.warren.AdConfig$AdSize.isNonMrecBannerAdSize(com.vungle.warren.AdConfig$AdSize):boolean
        // invoke: com.vungle.warren.AdConfig$AdSize.isNonMrecBannerAdSize(com.vungle.warren.AdConfig$AdSize):boolean
        // invoke: com.vungle.warren.Vungle.canPlayAd(com.vungle.warren.model.Advertisement):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.Banners$1.call():java.lang.Boolean
    }
}
