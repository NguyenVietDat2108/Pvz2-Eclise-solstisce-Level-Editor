package com.applovin.mediation.adapters;
// from classes.dex
public abstract class MediationAdapterRouter {
    private static final java.util.Map sharedInstances;
    private static final java.lang.Object sharedInstancesLock;
    private final java.util.Map listeners;
    private final java.lang.Object listenersLock;
    private final java.util.Set loadedAdapters;
    private final java.lang.Object loadedAdaptersLock;
    protected com.applovin.mediation.adapter.MaxAdapter$OnCompletionListener mOnCompletionListener;
    private com.applovin.impl.sdk.k mSdk;
    private final java.lang.String mTag;
    private final java.util.Set showingAdapters;
    private final java.lang.Object showingAdaptersLock;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->sharedInstances:java.util.Map
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->sharedInstancesLock:java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    protected <init>():void {
        // registers=5, insnsUnits=104, instructions=49, tries=0
        // const-string: "max"
        // const-string: "Invalid mediation provider detected. Please set AppLovin SDK mediation provider to MAX via AppLovinSdk.getInstance(context).setMediationProvider( AppLovinMediationProvider.MAX )"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object
        // type-ref: java.util.HashSet
        // type-ref: java.lang.Object
        // type-ref: java.util.HashSet
        // type-ref: java.lang.Object
        // type-ref: com.applovin.sdk.AppLovinSdk
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->mTag:java.lang.String
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->listeners:java.util.Map
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->listenersLock:java.lang.Object
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->loadedAdapters:java.util.Set
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->loadedAdaptersLock:java.lang.Object
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->showingAdapters:java.util.Set
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->showingAdaptersLock:java.lang.Object
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->mSdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->mSdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->mTag:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.sdk.AppLovinSdk.a():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.sdk.AppLovinSdk.getMediationProvider():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
    }
    private addAdapter(com.applovin.mediation.adapter.MaxAdapter, com.applovin.mediation.adapter.listeners.MaxAdapterListener, java.lang.String, com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType, android.view.View):void {
        // registers=14, insnsUnits=50, instructions=30, tries=1
        // type-ref: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->listenersLock:java.lang.Object
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->listeners:java.util.Map
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->listeners:java.util.Map
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->listeners:java.util.Map
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.<init>(com.applovin.mediation.adapters.MediationAdapterRouter, com.applovin.mediation.adapter.MaxAdapter, com.applovin.mediation.adapter.listeners.MaxAdapterListener, com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType, android.view.View):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private addLoadedAdapter(com.applovin.mediation.adapter.MaxAdapter):void {
        // registers=4, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->loadedAdaptersLock:java.lang.Object
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->loadedAdapters:java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    private getListenerWrappers(java.lang.String):java.util.List {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->listeners:java.util.Map
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->listeners:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    private getLoadingListenerWrappers(java.lang.String):java.util.List {
        // registers=6, insnsUnits=60, instructions=35, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->listenersLock:java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.getListenerWrappers(java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getAdapter():com.applovin.mediation.adapter.MaxAdapter
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.isAdLoaded(com.applovin.mediation.adapter.MaxAdapter):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    static getSharedInstance(java.lang.Class):com.applovin.mediation.adapters.MediationAdapterRouter {
        // registers=6, insnsUnits=47, instructions=27, tries=3
        // type-ref: com.applovin.mediation.adapters.MediationAdapterRouter
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: com.applovin.mediation.adapters.MediationAdapterRouter
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->sharedInstancesLock:java.lang.Object
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->sharedInstances:java.util.Map
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->sharedInstances:java.util.Map
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.setAccessible(boolean):void
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private getShowingListenerWrappers(java.lang.String):java.util.List {
        // registers=6, insnsUnits=60, instructions=35, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->listenersLock:java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.getListenerWrappers(java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getAdapter():com.applovin.mediation.adapter.MaxAdapter
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.isAdShowing(com.applovin.mediation.adapter.MaxAdapter):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private isAdLoaded(com.applovin.mediation.adapter.MaxAdapter):boolean {
        // registers=4, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->loadedAdaptersLock:java.lang.Object
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->loadedAdapters:java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    private isAdShowing(com.applovin.mediation.adapter.MaxAdapter):boolean {
        // registers=4, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->showingAdaptersLock:java.lang.Object
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->showingAdapters:java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    private removeLoadedAdapter(com.applovin.mediation.adapter.MaxAdapter):void {
        // registers=4, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->loadedAdaptersLock:java.lang.Object
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->loadedAdapters:java.util.Set
        // invoke: java.util.Set.remove(java.lang.Object):boolean
    }
    private removeShowingAdapter(com.applovin.mediation.adapter.MaxAdapter):void {
        // registers=4, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->showingAdaptersLock:java.lang.Object
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->showingAdapters:java.util.Set
        // invoke: java.util.Set.remove(java.lang.Object):boolean
    }
    public addAdViewAdapter(com.applovin.mediation.adapter.MaxAdapter, com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener, java.lang.String, android.view.View):void {
        // registers=11, insnsUnits=11, instructions=8, tries=0
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->ADVIEW:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.addAdapter(com.applovin.mediation.adapter.MaxAdapter, com.applovin.mediation.adapter.listeners.MaxAdapterListener, java.lang.String, com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType, android.view.View):void
    }
    public addInterstitialAdapter(com.applovin.mediation.adapter.MaxAdapter, com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener, java.lang.String):void {
        // registers=10, insnsUnits=11, instructions=8, tries=0
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->INTERSTITIAL:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.addAdapter(com.applovin.mediation.adapter.MaxAdapter, com.applovin.mediation.adapter.listeners.MaxAdapterListener, java.lang.String, com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType, android.view.View):void
    }
    public addRewardedAdapter(com.applovin.mediation.adapter.MaxAdapter, com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener, java.lang.String):void {
        // registers=10, insnsUnits=11, instructions=8, tries=0
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->REWARDED:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.addAdapter(com.applovin.mediation.adapter.MaxAdapter, com.applovin.mediation.adapter.listeners.MaxAdapterListener, java.lang.String, com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType, android.view.View):void
    }
    public addShowingAdapter(com.applovin.mediation.adapter.MaxAdapter):void {
        // registers=4, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->showingAdaptersLock:java.lang.Object
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->showingAdapters:java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    protected getReward(java.lang.String):com.applovin.mediation.MaxReward {
        // registers=4, insnsUnits=47, instructions=28, tries=2
        // type-ref: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper
        // type-ref: com.applovin.mediation.adapters.MediationAdapterBase
        // type-ref: com.applovin.mediation.adapters.MediationAdapterBase
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->listenersLock:java.lang.Object
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.getListenerWrappers(java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getAdapter():com.applovin.mediation.adapter.MaxAdapter
        // invoke: com.applovin.mediation.adapters.MediationAdapterBase.getReward():com.applovin.mediation.MaxReward
        // invoke: com.applovin.impl.mediation.MaxRewardImpl.createDefault():com.applovin.mediation.MaxReward
    }
    abstract initialize(com.applovin.mediation.adapter.parameters.MaxAdapterInitializationParameters, android.app.Activity, com.applovin.mediation.adapter.MaxAdapter$OnCompletionListener):void {
    }
    protected log(java.lang.String):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->mSdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->mTag:java.lang.String
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
    }
    protected log(java.lang.String, java.lang.Throwable):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->mSdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->mTag:java.lang.String
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    protected onAdClicked(java.lang.String):void {
        // registers=5, insnsUnits=82, instructions=40, tries=0
        // const-string: "Interstitial clicked"
        // const-string: "Rewarded clicked"
        // const-string: "AdView clicked"
        // type-ref: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper
        // type-ref: com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener
        // type-ref: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener
        // type-ref: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->INTERSTITIAL:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->REWARDED:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->ADVIEW:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.getShowingListenerWrappers(java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getLoadType():com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getListener():com.applovin.mediation.adapter.listeners.MaxAdapterListener
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener.onInterstitialAdClicked():void
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener.onRewardedAdClicked():void
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener.onAdViewAdClicked():void
    }
    protected onAdDisplayFailed(java.lang.String, com.applovin.mediation.adapter.MaxAdapterError):void {
        // registers=6, insnsUnits=139, instructions=64, tries=0
        // const-string: "Interstitial failed to display with error: "
        // const-string: "Rewarded failed to display with error: "
        // const-string: "AdView failed to display with error: "
        // type-ref: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->INTERSTITIAL:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->REWARDED:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->ADVIEW:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.getShowingListenerWrappers(java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getLoadType():com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getListener():com.applovin.mediation.adapter.listeners.MaxAdapterListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener.onInterstitialAdDisplayFailed(com.applovin.mediation.adapter.MaxAdapterError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener.onRewardedAdDisplayFailed(com.applovin.mediation.adapter.MaxAdapterError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener.onAdViewAdDisplayFailed(com.applovin.mediation.adapter.MaxAdapterError):void
    }
    protected onAdDisplayed(java.lang.String):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.onAdDisplayed(java.lang.String, android.os.Bundle):void
    }
    protected onAdDisplayed(java.lang.String, android.os.Bundle):void {
        // registers=6, insnsUnits=82, instructions=40, tries=0
        // const-string: "Interstitial shown"
        // const-string: "Rewarded shown"
        // const-string: "AdView shown"
        // type-ref: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper
        // type-ref: com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener
        // type-ref: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener
        // type-ref: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->INTERSTITIAL:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->REWARDED:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->ADVIEW:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.getShowingListenerWrappers(java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getLoadType():com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getListener():com.applovin.mediation.adapter.listeners.MaxAdapterListener
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener.onInterstitialAdDisplayed(android.os.Bundle):void
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener.onRewardedAdDisplayed(android.os.Bundle):void
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener.onAdViewAdDisplayed(android.os.Bundle):void
    }
    protected onAdHidden(java.lang.String):void {
        // registers=5, insnsUnits=82, instructions=40, tries=0
        // const-string: "Interstitial hidden"
        // const-string: "Rewarded hidden"
        // const-string: "AdView hidden"
        // type-ref: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper
        // type-ref: com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener
        // type-ref: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener
        // type-ref: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->INTERSTITIAL:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->REWARDED:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->ADVIEW:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.getShowingListenerWrappers(java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getLoadType():com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getListener():com.applovin.mediation.adapter.listeners.MaxAdapterListener
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener.onInterstitialAdHidden():void
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener.onRewardedAdHidden():void
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener.onAdViewAdHidden():void
    }
    protected onAdLoadFailed(java.lang.String, com.applovin.mediation.adapter.MaxAdapterError):void {
        // registers=6, insnsUnits=139, instructions=64, tries=0
        // const-string: "Interstitial failed to load with error: "
        // const-string: "Rewarded failed to load with error: "
        // const-string: "AdView failed to load with error: "
        // type-ref: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->INTERSTITIAL:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->REWARDED:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->ADVIEW:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.getLoadingListenerWrappers(java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getLoadType():com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getListener():com.applovin.mediation.adapter.listeners.MaxAdapterListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener.onInterstitialAdLoadFailed(com.applovin.mediation.adapter.MaxAdapterError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener.onRewardedAdLoadFailed(com.applovin.mediation.adapter.MaxAdapterError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener.onAdViewAdLoadFailed(com.applovin.mediation.adapter.MaxAdapterError):void
    }
    protected onAdLoaded(java.lang.String):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.onAdLoaded(java.lang.String, android.os.Bundle):void
    }
    protected onAdLoaded(java.lang.String, android.os.Bundle):void {
        // registers=7, insnsUnits=93, instructions=45, tries=0
        // const-string: "Interstitial loaded"
        // const-string: "Rewarded loaded"
        // const-string: "AdView loaded"
        // type-ref: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper
        // type-ref: com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener
        // type-ref: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener
        // type-ref: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->INTERSTITIAL:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->REWARDED:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->ADVIEW:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.getLoadingListenerWrappers(java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getAdapter():com.applovin.mediation.adapter.MaxAdapter
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.addLoadedAdapter(com.applovin.mediation.adapter.MaxAdapter):void
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getLoadType():com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getListener():com.applovin.mediation.adapter.listeners.MaxAdapterListener
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener.onInterstitialAdLoaded(android.os.Bundle):void
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener.onRewardedAdLoaded(android.os.Bundle):void
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getAdView():android.view.View
        // invoke: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener.onAdViewAdLoaded(android.view.View, android.os.Bundle):void
    }
    protected onAdViewAdCollapsed(java.lang.String):void {
        // registers=5, insnsUnits=52, instructions=26, tries=0
        // const-string: "AdView collapsed"
        // type-ref: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper
        // type-ref: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->ADVIEW:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.getShowingListenerWrappers(java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getLoadType():com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getListener():com.applovin.mediation.adapter.listeners.MaxAdapterListener
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener.onAdViewAdCollapsed():void
    }
    protected onAdViewAdExpanded(java.lang.String):void {
        // registers=5, insnsUnits=52, instructions=26, tries=0
        // const-string: "AdView expanded"
        // type-ref: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper
        // type-ref: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->ADVIEW:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.getShowingListenerWrappers(java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getLoadType():com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getListener():com.applovin.mediation.adapter.listeners.MaxAdapterListener
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener.onAdViewAdExpanded():void
    }
    protected onRewardedAdVideoCompleted(java.lang.String):void {
        // registers=5, insnsUnits=52, instructions=26, tries=0
        // const-string: "Rewarded video completed"
        // type-ref: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper
        // type-ref: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->REWARDED:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.getShowingListenerWrappers(java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getLoadType():com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getListener():com.applovin.mediation.adapter.listeners.MaxAdapterListener
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener.onRewardedAdVideoCompleted():void
    }
    protected onRewardedAdVideoStarted(java.lang.String):void {
        // registers=5, insnsUnits=52, instructions=26, tries=0
        // const-string: "Rewarded video started"
        // type-ref: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper
        // type-ref: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->REWARDED:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.getShowingListenerWrappers(java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getLoadType():com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getListener():com.applovin.mediation.adapter.listeners.MaxAdapterListener
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener.onRewardedAdVideoStarted():void
    }
    protected onUserRewarded(java.lang.String, com.applovin.mediation.MaxReward):void {
        // registers=6, insnsUnits=67, instructions=32, tries=0
        // const-string: "Rewarded user with reward: "
        // type-ref: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType->REWARDED:com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.getShowingListenerWrappers(java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getLoadType():com.applovin.mediation.adapters.MediationAdapterRouter$RouterAdLoadType
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getListener():com.applovin.mediation.adapter.listeners.MaxAdapterListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener.onUserRewarded(com.applovin.mediation.MaxReward):void
    }
    public removeAdapter(com.applovin.mediation.adapter.MaxAdapter, java.lang.String):void {
        // registers=8, insnsUnits=61, instructions=34, tries=1
        // type-ref: java.util.List
        // type-ref: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->listenersLock:java.lang.Object
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->listeners:java.util.Map
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.removeLoadedAdapter(com.applovin.mediation.adapter.MaxAdapter):void
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.removeShowingAdapter(com.applovin.mediation.adapter.MaxAdapter):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getAdapter():com.applovin.mediation.adapter.MaxAdapter
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    protected shouldAlwaysRewardUser(java.lang.String):boolean {
        // registers=5, insnsUnits=43, instructions=26, tries=1
        // type-ref: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper
        // type-ref: com.applovin.mediation.adapters.MediationAdapterBase
        // type-ref: com.applovin.mediation.adapters.MediationAdapterBase
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->listenersLock:java.lang.Object
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.getListenerWrappers(java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getAdapter():com.applovin.mediation.adapter.MaxAdapter
        // invoke: com.applovin.mediation.adapters.MediationAdapterBase.shouldAlwaysRewardUser():boolean
    }
    public updateAdView(android.view.View, java.lang.String):void {
        // registers=6, insnsUnits=47, instructions=27, tries=1
        // type-ref: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper
        // field-ref: com.applovin.mediation.adapters.MediationAdapterRouter->listenersLock:java.lang.Object
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter.getListenerWrappers(java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.getAdView():android.view.View
        // invoke: com.applovin.mediation.adapters.MediationAdapterRouter$MediationAdapterRouterListenerWrapper.setAdView(android.view.View):void
    }
}
