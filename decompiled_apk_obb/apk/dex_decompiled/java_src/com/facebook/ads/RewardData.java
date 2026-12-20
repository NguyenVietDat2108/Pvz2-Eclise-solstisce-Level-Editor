package com.facebook.ads;
// SourceFile: RewardData.java from classes.dex
public class RewardData implements java.io.Serializable {
    private static final long serialVersionUID;
    private java.lang.String mCurrency;
    private int mQuantity;
    private java.lang.String mUserID;

    public <init>(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.RewardData.<init>(java.lang.String, java.lang.String, int):void
    }
    public <init>(java.lang.String, java.lang.String, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.RewardData->mUserID:java.lang.String
        // field-ref: com.facebook.ads.RewardData->mCurrency:java.lang.String
        // field-ref: com.facebook.ads.RewardData->mQuantity:int
        // invoke: java.lang.Object.<init>():void
    }
    public getCurrency():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.RewardData->mCurrency:java.lang.String
    }
    public getQuantity():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.RewardData->mQuantity:int
    }
    public getUserID():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.RewardData->mUserID:java.lang.String
    }
}
