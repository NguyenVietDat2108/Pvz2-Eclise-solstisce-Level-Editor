package com.google.android.vending.licensing;
// SourceFile: LicenseChecker.java from classes2.dex
class LicenseChecker$ResultListener$2 implements java.lang.Runnable {
    final com.google.android.vending.licensing.LicenseChecker$ResultListener this$1;
    final int val$responseCode;
    final java.lang.String val$signature;
    final java.lang.String val$signedData;

    <init>(com.google.android.vending.licensing.LicenseChecker$ResultListener, int, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener$2->this$1:com.google.android.vending.licensing.LicenseChecker$ResultListener
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener$2->val$responseCode:int
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener$2->val$signedData:java.lang.String
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener$2->val$signature:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=69, instructions=33, tries=0
        // const-string: "LicenseChecker"
        // const-string: "Received response."
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener$2->this$1:com.google.android.vending.licensing.LicenseChecker$ResultListener
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener->this$0:com.google.android.vending.licensing.LicenseChecker
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener$2->this$1:com.google.android.vending.licensing.LicenseChecker$ResultListener
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener$2->this$1:com.google.android.vending.licensing.LicenseChecker$ResultListener
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener$2->this$1:com.google.android.vending.licensing.LicenseChecker$ResultListener
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener$2->this$1:com.google.android.vending.licensing.LicenseChecker$ResultListener
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener->this$0:com.google.android.vending.licensing.LicenseChecker
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener$2->val$responseCode:int
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener$2->val$signedData:java.lang.String
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener$2->val$signature:java.lang.String
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener$2->this$1:com.google.android.vending.licensing.LicenseChecker$ResultListener
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener->this$0:com.google.android.vending.licensing.LicenseChecker
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener$2->this$1:com.google.android.vending.licensing.LicenseChecker$ResultListener
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.LicenseChecker.access$300(com.google.android.vending.licensing.LicenseChecker):java.util.Set
        // invoke: com.google.android.vending.licensing.LicenseChecker$ResultListener.access$000(com.google.android.vending.licensing.LicenseChecker$ResultListener):com.google.android.vending.licensing.LicenseValidator
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.vending.licensing.LicenseChecker$ResultListener.access$400(com.google.android.vending.licensing.LicenseChecker$ResultListener):void
        // invoke: com.google.android.vending.licensing.LicenseChecker$ResultListener.access$000(com.google.android.vending.licensing.LicenseChecker$ResultListener):com.google.android.vending.licensing.LicenseValidator
        // invoke: com.google.android.vending.licensing.LicenseChecker.access$500(com.google.android.vending.licensing.LicenseChecker):java.security.PublicKey
        // invoke: com.google.android.vending.licensing.LicenseValidator.verify(java.security.PublicKey, int, java.lang.String, java.lang.String):void
        // invoke: com.google.android.vending.licensing.LicenseChecker$ResultListener.access$000(com.google.android.vending.licensing.LicenseChecker$ResultListener):com.google.android.vending.licensing.LicenseValidator
        // invoke: com.google.android.vending.licensing.LicenseChecker.access$200(com.google.android.vending.licensing.LicenseChecker, com.google.android.vending.licensing.LicenseValidator):void
    }
}
