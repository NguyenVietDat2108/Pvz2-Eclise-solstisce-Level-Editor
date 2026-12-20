package com.applovin.impl.mediation.ads;
// from classes.dex
class MaxAdViewImpl$2$1 extends android.animation.AnimatorListenerAdapter {
    final com.applovin.mediation.ads.MaxAdView a;
    final android.view.View b;
    final com.applovin.impl.mediation.ads.MaxAdViewImpl$2 c;

    <init>(com.applovin.impl.mediation.ads.MaxAdViewImpl$2, com.applovin.mediation.ads.MaxAdView, android.view.View):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->c:com.applovin.impl.mediation.ads.MaxAdViewImpl$2
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->a:com.applovin.mediation.ads.MaxAdView
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->b:android.view.View
        // invoke: android.animation.AnimatorListenerAdapter.<init>():void
    }
    public onAnimationEnd(android.animation.Animator):void {
        // registers=5, insnsUnits=183, instructions=89, tries=2
        // const-string: "Scheduling impression for ad manually..."
        // type-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1$1
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->c:com.applovin.impl.mediation.ads.MaxAdViewImpl$2
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->c:com.applovin.impl.mediation.ads.MaxAdViewImpl$2
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->c:com.applovin.impl.mediation.ads.MaxAdViewImpl$2
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2->a:com.applovin.impl.mediation.a.b
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->c:com.applovin.impl.mediation.ads.MaxAdViewImpl$2
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->c:com.applovin.impl.mediation.ads.MaxAdViewImpl$2
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2->a:com.applovin.impl.mediation.a.b
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->c:com.applovin.impl.mediation.ads.MaxAdViewImpl$2
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2->a:com.applovin.impl.mediation.a.b
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->c:com.applovin.impl.mediation.ads.MaxAdViewImpl$2
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->c:com.applovin.impl.mediation.ads.MaxAdViewImpl$2
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2->a:com.applovin.impl.mediation.a.b
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->c:com.applovin.impl.mediation.ads.MaxAdViewImpl$2
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2->a:com.applovin.impl.mediation.a.b
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->a:com.applovin.mediation.ads.MaxAdView
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->a:com.applovin.mediation.ads.MaxAdView
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->c:com.applovin.impl.mediation.ads.MaxAdViewImpl$2
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->c:com.applovin.impl.mediation.ads.MaxAdViewImpl$2
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2->a:com.applovin.impl.mediation.a.b
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->b:android.view.View
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->a:com.applovin.mediation.ads.MaxAdView
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->c:com.applovin.impl.mediation.ads.MaxAdViewImpl$2
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->c:com.applovin.impl.mediation.ads.MaxAdViewImpl$2
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->c:com.applovin.impl.mediation.ads.MaxAdViewImpl$2
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2->a:com.applovin.impl.mediation.a.b
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->c:com.applovin.impl.mediation.ads.MaxAdViewImpl$2
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->c:com.applovin.impl.mediation.ads.MaxAdViewImpl$2
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->c:com.applovin.impl.mediation.ads.MaxAdViewImpl$2
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->c:com.applovin.impl.mediation.ads.MaxAdViewImpl$2
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2->a:com.applovin.impl.mediation.a.b
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->c:com.applovin.impl.mediation.ads.MaxAdViewImpl$2
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1->c:com.applovin.impl.mediation.ads.MaxAdViewImpl$2
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$2->a:com.applovin.impl.mediation.a.b
        // invoke: android.animation.AnimatorListenerAdapter.onAnimationEnd(android.animation.Animator):void
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.e(com.applovin.impl.mediation.ads.MaxAdViewImpl):void
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.a(com.applovin.impl.mediation.a.a):void
        // invoke: com.applovin.impl.sdk.k.aj():com.applovin.impl.sdk.n
        // invoke: com.applovin.impl.sdk.n.a(java.lang.Object):void
        // invoke: com.applovin.impl.mediation.a.b.y():boolean
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.f(com.applovin.impl.mediation.ads.MaxAdViewImpl):com.applovin.impl.sdk.x
        // invoke: com.applovin.impl.sdk.x.a(com.applovin.impl.mediation.a.b):void
        // invoke: com.applovin.impl.mediation.a.b.A():boolean
        // invoke: com.applovin.mediation.ads.MaxAdView.setDescendantFocusability(int):void
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.a(com.applovin.impl.mediation.ads.MaxAdViewImpl, com.applovin.impl.mediation.a.b, android.view.View, com.applovin.mediation.ads.MaxAdView):void
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.g(com.applovin.impl.mediation.ads.MaxAdViewImpl):java.lang.Object
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.a(com.applovin.impl.mediation.ads.MaxAdViewImpl, com.applovin.impl.mediation.a.b):com.applovin.impl.mediation.a.b
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.C():com.applovin.impl.mediation.MediationServiceImpl
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.h(com.applovin.impl.mediation.ads.MaxAdViewImpl):com.applovin.impl.mediation.ads.MaxAdViewImpl$a
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.processRawAdImpressionPostback(com.applovin.impl.mediation.a.a, com.applovin.impl.mediation.ads.a$a):void
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1$1.<init>(com.applovin.impl.mediation.ads.MaxAdViewImpl$2$1):void
        // invoke: com.applovin.impl.mediation.a.b.t():long
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThreadDelayed(java.lang.Runnable, long):void
    }
}
