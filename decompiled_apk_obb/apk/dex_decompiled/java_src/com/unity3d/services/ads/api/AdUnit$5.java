package com.unity3d.services.ads.api;
// SourceFile: AdUnit.java from classes2.dex
class AdUnit$5 implements java.lang.Runnable {
    final java.lang.Integer val$height;
    final java.lang.String val$view;
    final java.lang.Integer val$width;
    final java.lang.Integer val$x;
    final java.lang.Integer val$y;

    <init>(java.lang.String, java.lang.Integer, java.lang.Integer, java.lang.Integer, java.lang.Integer):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.unity3d.services.ads.api.AdUnit$5->val$view:java.lang.String
        // field-ref: com.unity3d.services.ads.api.AdUnit$5->val$x:java.lang.Integer
        // field-ref: com.unity3d.services.ads.api.AdUnit$5->val$y:java.lang.Integer
        // field-ref: com.unity3d.services.ads.api.AdUnit$5->val$width:java.lang.Integer
        // field-ref: com.unity3d.services.ads.api.AdUnit$5->val$height:java.lang.Integer
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=8, insnsUnits=40, instructions=20, tries=0
        // field-ref: com.unity3d.services.ads.api.AdUnit$5->val$view:java.lang.String
        // field-ref: com.unity3d.services.ads.api.AdUnit$5->val$x:java.lang.Integer
        // field-ref: com.unity3d.services.ads.api.AdUnit$5->val$y:java.lang.Integer
        // field-ref: com.unity3d.services.ads.api.AdUnit$5->val$width:java.lang.Integer
        // field-ref: com.unity3d.services.ads.api.AdUnit$5->val$height:java.lang.Integer
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.setViewFrame(java.lang.String, int, int, int, int):void
    }
}
