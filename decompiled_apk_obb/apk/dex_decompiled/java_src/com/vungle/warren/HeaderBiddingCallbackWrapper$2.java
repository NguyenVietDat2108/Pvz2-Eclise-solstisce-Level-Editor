package com.vungle.warren;
// SourceFile: HeaderBiddingCallbackWrapper.java from classes2.dex
class HeaderBiddingCallbackWrapper$2 implements java.lang.Runnable {
    final com.vungle.warren.HeaderBiddingCallbackWrapper this$0;
    final java.lang.String val$bidToken;
    final java.lang.String val$placementId;

    <init>(com.vungle.warren.HeaderBiddingCallbackWrapper, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.HeaderBiddingCallbackWrapper$2->this$0:com.vungle.warren.HeaderBiddingCallbackWrapper
        // field-ref: com.vungle.warren.HeaderBiddingCallbackWrapper$2->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.HeaderBiddingCallbackWrapper$2->val$bidToken:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.vungle.warren.HeaderBiddingCallbackWrapper$2->this$0:com.vungle.warren.HeaderBiddingCallbackWrapper
        // field-ref: com.vungle.warren.HeaderBiddingCallbackWrapper$2->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.HeaderBiddingCallbackWrapper$2->val$bidToken:java.lang.String
        // invoke: com.vungle.warren.HeaderBiddingCallbackWrapper.access$000(com.vungle.warren.HeaderBiddingCallbackWrapper):com.vungle.warren.HeaderBiddingCallback
        // invoke: com.vungle.warren.HeaderBiddingCallback.adAvailableForBidToken(java.lang.String, java.lang.String):void
    }
}
