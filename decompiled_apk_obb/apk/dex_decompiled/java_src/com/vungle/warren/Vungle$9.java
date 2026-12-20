package com.vungle.warren;
// SourceFile: Vungle.java from classes2.dex
class Vungle$9 implements java.lang.Runnable {
    final com.vungle.warren.AdLoader val$adLoader;
    final com.vungle.warren.PlayAdCallback val$listener;
    final java.lang.String val$markup;
    final java.lang.String val$placementId;
    final com.vungle.warren.persistence.Repository val$repository;
    final com.vungle.warren.utility.Executors val$sdkExecutors;
    final com.vungle.warren.AdConfig val$settings;
    final com.vungle.warren.VungleApiClient val$vungleApiClient;

    <init>(java.lang.String, java.lang.String, com.vungle.warren.AdLoader, com.vungle.warren.PlayAdCallback, com.vungle.warren.persistence.Repository, com.vungle.warren.AdConfig, com.vungle.warren.VungleApiClient, com.vungle.warren.utility.Executors):void {
        // registers=9, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.vungle.warren.Vungle$9->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Vungle$9->val$markup:java.lang.String
        // field-ref: com.vungle.warren.Vungle$9->val$adLoader:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.Vungle$9->val$listener:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.Vungle$9->val$repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.Vungle$9->val$settings:com.vungle.warren.AdConfig
        // field-ref: com.vungle.warren.Vungle$9->val$vungleApiClient:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.Vungle$9->val$sdkExecutors:com.vungle.warren.utility.Executors
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=11, insnsUnits=322, instructions=162, tries=1
        // const-string: "Incorrect API for Banners and MREC"
        // const-string: ""
        // type-ref: com.vungle.warren.AdRequest
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.Vungle$9$1
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.Vungle$9->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Vungle$9->val$markup:java.lang.String
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle$9->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Vungle$9->val$adLoader:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.Vungle$9->val$repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.Vungle$9->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Vungle$9->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Vungle$9->val$listener:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.Vungle$9->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Vungle$9->val$listener:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.Vungle$9->val$repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.Vungle$9->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Vungle$9->val$settings:com.vungle.warren.AdConfig
        // field-ref: com.vungle.warren.Vungle$9->val$repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.Vungle$9->val$repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.Vungle$9->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Vungle$9->val$adLoader:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.Vungle$9->val$listener:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle$9->val$vungleApiClient:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.Vungle$9->val$vungleApiClient:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.Vungle$9->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Vungle$9->val$listener:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.Vungle$9->val$listener:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.Vungle$9->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Vungle$9->val$listener:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.Vungle$9->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Vungle$9->val$listener:com.vungle.warren.PlayAdCallback
        // invoke: com.vungle.warren.AdMarkup.fromString(java.lang.String):com.vungle.warren.AdMarkup
        // invoke: com.vungle.warren.AdRequest.<init>(java.lang.String, com.vungle.warren.AdMarkup):void
        // invoke: com.vungle.warren.Vungle.access$1700(com.vungle.warren.Vungle):java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.AdLoader.isLoading(com.vungle.warren.AdRequest):boolean
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.access$1800(java.lang.String, com.vungle.warren.PlayAdCallback, com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.model.Placement.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.AdConfig$AdSize.isBannerAdSize(com.vungle.warren.AdConfig$AdSize):boolean
        // invoke: com.vungle.warren.Vungle.access$1500():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.access$1800(java.lang.String, com.vungle.warren.PlayAdCallback, com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.AdRequest.getEventId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.findPotentiallyExpiredAd(java.lang.String, java.lang.String):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.model.Advertisement.getExpireTime():long
        // invoke: com.vungle.warren.Vungle.canPlayAd(com.vungle.warren.model.Advertisement):boolean
        // invoke: com.vungle.warren.model.Advertisement.configure(com.vungle.warren.AdConfig):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
        // invoke: com.vungle.warren.model.Advertisement.getState():int
        // invoke: com.vungle.warren.persistence.Repository.saveAndApplyState(com.vungle.warren.model.Advertisement, java.lang.String, int):void
        // invoke: com.vungle.warren.model.Placement.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.AdLoader.loadEndlessIfNeeded(com.vungle.warren.model.Placement, com.vungle.warren.AdConfig$AdSize, long):void
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.access$1800(java.lang.String, com.vungle.warren.PlayAdCallback, com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.Vungle.access$400(com.vungle.warren.Vungle):android.content.Context
        // invoke: com.vungle.warren.VungleApiClient.canCallWillPlayAd():boolean
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.model.Placement.isAutoCached():boolean
        // invoke: com.vungle.warren.model.Advertisement.getAdToken():java.lang.String
        // invoke: com.vungle.warren.VungleApiClient.willPlayAd(java.lang.String, boolean, java.lang.String):com.vungle.warren.network.Call
        // invoke: com.vungle.warren.Vungle$9$1.<init>(com.vungle.warren.Vungle$9, boolean, com.vungle.warren.AdRequest, com.vungle.warren.model.Placement, com.vungle.warren.model.Advertisement):void
        // invoke: com.vungle.warren.network.Call.enqueue(com.vungle.warren.network.Callback):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.access$1800(java.lang.String, com.vungle.warren.PlayAdCallback, com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.Vungle.access$1900(com.vungle.warren.AdRequest, com.vungle.warren.PlayAdCallback, com.vungle.warren.model.Placement, com.vungle.warren.model.Advertisement):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.access$1800(java.lang.String, com.vungle.warren.PlayAdCallback, com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.access$1800(java.lang.String, com.vungle.warren.PlayAdCallback, com.vungle.warren.error.VungleException):void
    }
}
