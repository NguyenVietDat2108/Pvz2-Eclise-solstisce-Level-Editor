package com.unity3d.services.ads.api;
// SourceFile: Purchasing.java from classes2.dex
class Purchasing$1 implements java.lang.Runnable {
    final java.lang.String val$eventString;

    <init>(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.api.Purchasing$1->val$eventString:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.unity3d.services.ads.api.Purchasing->purchaseInterface:com.unity3d.ads.purchasing.IPurchasing
        // field-ref: com.unity3d.services.ads.api.Purchasing->purchaseInterface:com.unity3d.ads.purchasing.IPurchasing
        // field-ref: com.unity3d.services.ads.api.Purchasing$1->val$eventString:java.lang.String
        // invoke: com.unity3d.ads.purchasing.IPurchasing.onPurchasingCommand(java.lang.String):void
    }
}
