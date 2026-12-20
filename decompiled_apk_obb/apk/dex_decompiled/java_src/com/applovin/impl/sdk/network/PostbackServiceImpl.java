package com.applovin.impl.sdk.network;
// from classes.dex
public class PostbackServiceImpl implements com.applovin.sdk.AppLovinPostbackService {
    private final com.applovin.impl.sdk.k a;

    public <init>(com.applovin.impl.sdk.k):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.network.PostbackServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: java.lang.Object.<init>():void
    }
    public dispatchPostbackAsync(java.lang.String, com.applovin.sdk.AppLovinPostbackListener):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.applovin.impl.sdk.network.PostbackServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.network.h.b(com.applovin.impl.sdk.k):com.applovin.impl.sdk.network.h$a
        // invoke: com.applovin.impl.sdk.network.h$a.d(java.lang.String):com.applovin.impl.sdk.network.h$a
        // invoke: com.applovin.impl.sdk.network.h$a.f(boolean):com.applovin.impl.sdk.network.h$a
        // invoke: com.applovin.impl.sdk.network.h$a.b():com.applovin.impl.sdk.network.h
        // invoke: com.applovin.impl.sdk.network.PostbackServiceImpl.dispatchPostbackRequest(com.applovin.impl.sdk.network.h, com.applovin.sdk.AppLovinPostbackListener):void
    }
    public dispatchPostbackRequest(com.applovin.impl.sdk.network.h, com.applovin.impl.sdk.e.o$a, com.applovin.sdk.AppLovinPostbackListener):void {
        // registers=6, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.applovin.impl.sdk.e.g
        // field-ref: com.applovin.impl.sdk.network.PostbackServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.network.PostbackServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.e.g.<init>(com.applovin.impl.sdk.network.h, com.applovin.impl.sdk.e.o$a, com.applovin.impl.sdk.k, com.applovin.sdk.AppLovinPostbackListener):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a):void
    }
    public dispatchPostbackRequest(com.applovin.impl.sdk.network.h, com.applovin.sdk.AppLovinPostbackListener):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.e.o$a->e:com.applovin.impl.sdk.e.o$a
        // invoke: com.applovin.impl.sdk.network.PostbackServiceImpl.dispatchPostbackRequest(com.applovin.impl.sdk.network.h, com.applovin.impl.sdk.e.o$a, com.applovin.sdk.AppLovinPostbackListener):void
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "PostbackService{}"
    }
}
