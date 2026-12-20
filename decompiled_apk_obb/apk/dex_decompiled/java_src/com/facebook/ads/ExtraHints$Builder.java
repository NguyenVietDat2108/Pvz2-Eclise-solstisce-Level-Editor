package com.facebook.ads;
// SourceFile: ExtraHints.java from classes.dex
public class ExtraHints$Builder {
    private java.util.HashMap mHints;
    private java.lang.String mMediationData;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.facebook.ads.ExtraHints$Builder->mHints:java.util.HashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public build():com.facebook.ads.ExtraHints {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.facebook.ads.ExtraHints
        // field-ref: com.facebook.ads.ExtraHints$Builder->mHints:java.util.HashMap
        // field-ref: com.facebook.ads.ExtraHints$Builder->mMediationData:java.lang.String
        // invoke: com.facebook.ads.ExtraHints.<init>(java.util.HashMap, java.lang.String, com.facebook.ads.ExtraHints$1):void
    }
    public contentUrl(java.lang.String):com.facebook.ads.ExtraHints$Builder {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.ExtraHints$Builder->mHints:java.util.HashMap
        // field-ref: com.facebook.ads.ExtraHints$HintType->CONTENT_URL:com.facebook.ads.ExtraHints$HintType
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public extraData(java.lang.String):com.facebook.ads.ExtraHints$Builder {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.ExtraHints$Builder->mHints:java.util.HashMap
        // field-ref: com.facebook.ads.ExtraHints$HintType->EXTRA_DATA:com.facebook.ads.ExtraHints$HintType
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public keywords(java.util.List):com.facebook.ads.ExtraHints$Builder {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public mediationData(java.lang.String):com.facebook.ads.ExtraHints$Builder {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.facebook.ads.ExtraHints$Builder->mMediationData:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
}
