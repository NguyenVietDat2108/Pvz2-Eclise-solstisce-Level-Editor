package com.facebook.ads;
// SourceFile: BidderTokenProvider.java from classes.dex
public final class BidderTokenProvider {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getBidderToken(android.content.Context):java.lang.String {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // const-string: "Context can not be null."
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createBidderTokenProviderApi():com.facebook.ads.internal.api.BidderTokenProviderApi
        // invoke: com.facebook.ads.internal.api.BidderTokenProviderApi.getBidderToken(android.content.Context):java.lang.String
    }
}
