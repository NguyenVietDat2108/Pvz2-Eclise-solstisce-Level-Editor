package com.applovin.sdk;
// from classes.dex
public  abstract interface AppLovinEventService {
    public abstract getSuperProperties():java.util.Map {
    }
    public abstract setSuperProperty(java.lang.Object, java.lang.String):void {
    }
    public abstract trackCheckout(java.lang.String, java.util.Map):void {
    }
    public abstract trackEvent(java.lang.String):void {
    }
    public abstract trackEvent(java.lang.String, java.util.Map):void {
    }
    public abstract trackInAppPurchase(android.content.Intent, java.util.Map):void {
    }
}
