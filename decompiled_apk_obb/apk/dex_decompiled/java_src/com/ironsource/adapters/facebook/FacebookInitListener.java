package com.ironsource.adapters.facebook;
// SourceFile: FacebookInitListener.java from classes2.dex
public class FacebookInitListener implements com.facebook.ads.AudienceNetworkAds$InitListener {
    private java.lang.ref.WeakReference mAdapter;

    public <init>(com.ironsource.adapters.facebook.FacebookAdapter):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.facebook.FacebookInitListener->mAdapter:java.lang.ref.WeakReference
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public onInitialized(com.facebook.ads.AudienceNetworkAds$InitResult):void {
        // registers=5, insnsUnits=164, instructions=80, tries=0
        // const-string: "init SDK is completed with status: "
        // const-string: ", "
        // const-string: "adapter is null"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter
        // type-ref: com.ironsource.mediationsdk.INetworkInitCallbackListener
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter
        // type-ref: com.ironsource.mediationsdk.INetworkInitCallbackListener
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookInitListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookInitListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mDidInitSuccess:java.lang.Boolean
        // field-ref: com.ironsource.adapters.facebook.FacebookInitListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->initCallbackListeners:java.util.HashSet
        // field-ref: com.ironsource.adapters.facebook.FacebookInitListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mDidInitSuccess:java.lang.Boolean
        // field-ref: com.ironsource.adapters.facebook.FacebookInitListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->initCallbackListeners:java.util.HashSet
        // field-ref: com.ironsource.adapters.facebook.FacebookInitListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->initCallbackListeners:java.util.HashSet
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.AudienceNetworkAds$InitResult.isSuccess():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.AudienceNetworkAds$InitResult.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.facebook.ads.AudienceNetworkAds$InitResult.isSuccess():boolean
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.INetworkInitCallbackListener.onNetworkInitCallbackSuccess():void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.AudienceNetworkAds$InitResult.getMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.INetworkInitCallbackListener.onNetworkInitCallbackFailed(java.lang.String):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.HashSet.clear():void
    }
}
