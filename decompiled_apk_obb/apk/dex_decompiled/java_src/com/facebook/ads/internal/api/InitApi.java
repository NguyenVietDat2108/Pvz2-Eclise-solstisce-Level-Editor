package com.facebook.ads.internal.api;
// SourceFile: InitApi.java from classes.dex
public  abstract interface InitApi {
    public static final int INIT_TYPE_CONTENT_PROVIDER;
    public static final int INIT_TYPE_INTERNAL_API;
    public static final int INIT_TYPE_PUBLIC_API;
    public static final int INIT_TYPE_REMOTE_PROCESS;

    public abstract initialize(android.content.Context, com.facebook.ads.internal.settings.MultithreadedBundleWrapper, com.facebook.ads.AudienceNetworkAds$InitListener, int):void {
    }
    public abstract isInitialized():boolean {
    }
    public abstract onAdLoadInvoked(android.content.Context):void {
    }
    public abstract onContentProviderCreated(android.content.Context):void {
    }
}
