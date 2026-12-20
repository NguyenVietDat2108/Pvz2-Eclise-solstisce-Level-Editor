package com.google.ads.interactivemedia.v3.api;
// SourceFile: IMASDK from classes.dex
public  abstract interface UiElement {
    public static final com.google.ads.interactivemedia.v3.api.UiElement AD_ATTRIBUTION;
    public static final com.google.ads.interactivemedia.v3.api.UiElement COUNTDOWN;

    static <clinit>():void {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // const-string: "adAttribution"
        // const-string: "countdown"
        // type-ref: com.google.ads.interactivemedia.v3.impl.data.m
        // type-ref: com.google.ads.interactivemedia.v3.impl.data.m
        // field-ref: com.google.ads.interactivemedia.v3.api.UiElement->AD_ATTRIBUTION:com.google.ads.interactivemedia.v3.api.UiElement
        // field-ref: com.google.ads.interactivemedia.v3.api.UiElement->COUNTDOWN:com.google.ads.interactivemedia.v3.api.UiElement
        // invoke: com.google.ads.interactivemedia.v3.impl.data.m.<init>(java.lang.String):void
        // invoke: com.google.ads.interactivemedia.v3.impl.data.m.<init>(java.lang.String):void
    }
    public abstract getName():java.lang.String {
    }
}
