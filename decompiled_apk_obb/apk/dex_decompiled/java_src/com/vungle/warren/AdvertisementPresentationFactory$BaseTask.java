package com.vungle.warren;
// SourceFile: AdvertisementPresentationFactory.java from classes2.dex
abstract class AdvertisementPresentationFactory$BaseTask extends android.os.AsyncTask {
    private java.util.concurrent.atomic.AtomicReference adRef;
    private com.vungle.warren.AdvertisementPresentationFactory$BaseTask$OnModelLoadListener onDataLoadedListener;
    private java.util.concurrent.atomic.AtomicReference plRef;
    protected final com.vungle.warren.persistence.Repository repository;
    protected final com.vungle.warren.VungleStaticApi vungleStaticApi;

    <init>(com.vungle.warren.persistence.Repository, com.vungle.warren.VungleStaticApi, com.vungle.warren.AdvertisementPresentationFactory$BaseTask$OnModelLoadListener):void {
        // registers=5, insnsUnits=24, instructions=11, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$BaseTask->adRef:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$BaseTask->plRef:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$BaseTask->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$BaseTask->vungleStaticApi:com.vungle.warren.VungleStaticApi
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$BaseTask->onDataLoadedListener:com.vungle.warren.AdvertisementPresentationFactory$BaseTask$OnModelLoadListener
        // invoke: android.os.AsyncTask.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
    }
    clear():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$BaseTask->onDataLoadedListener:com.vungle.warren.AdvertisementPresentationFactory$BaseTask$OnModelLoadListener
    }
    loadPresentationData(com.vungle.warren.AdRequest, android.os.Bundle):android.util.Pair {
        // registers=7, insnsUnits=211, instructions=106, tries=0
        // const-string: "ADV_FACTORY_ADVERTISEMENT"
        // const-string: "Advertisement assets dir is missing"
        // const-string: "No Placement for ID"
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: java.io.File
        // type-ref: android.util.Pair
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$BaseTask->vungleStaticApi:com.vungle.warren.VungleStaticApi
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$BaseTask->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$BaseTask->plRef:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$BaseTask->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$BaseTask->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$BaseTask->adRef:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$BaseTask->repository:com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.VungleStaticApi.isInitialized():boolean
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.model.Placement.isMultipleHBPEnabled():boolean
        // invoke: com.vungle.warren.AdRequest.getEventId():java.lang.String
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.AdRequest.getEventId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.findValidAdvertisementForPlacement(java.lang.String, java.lang.String):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.getAdvertisementAssetDirectory(java.lang.String):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.io.File.isDirectory():boolean
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory.access$000():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory.access$000():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
    }
    protected onPostExecute(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):void {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$BaseTask->onDataLoadedListener:com.vungle.warren.AdvertisementPresentationFactory$BaseTask$OnModelLoadListener
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$BaseTask->adRef:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$BaseTask->plRef:java.util.concurrent.atomic.AtomicReference
        // invoke: android.os.AsyncTask.onPostExecute(java.lang.Object):void
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$BaseTask$OnModelLoadListener.onLoad(com.vungle.warren.model.Advertisement, com.vungle.warren.model.Placement):void
    }
    protected onPostExecute(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$BaseTask.onPostExecute(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):void
    }
}
