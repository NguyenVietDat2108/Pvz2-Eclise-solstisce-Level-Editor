package com.google.android.vending.licensing;
// SourceFile: LicenseChecker.java from classes2.dex
class LicenseChecker$ResultListener$1 implements java.lang.Runnable {
    final com.google.android.vending.licensing.LicenseChecker$ResultListener this$1;
    final com.google.android.vending.licensing.LicenseChecker val$this$0;

    <init>(com.google.android.vending.licensing.LicenseChecker$ResultListener, com.google.android.vending.licensing.LicenseChecker):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener$1->this$1:com.google.android.vending.licensing.LicenseChecker$ResultListener
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener$1->val$this$0:com.google.android.vending.licensing.LicenseChecker
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=34, instructions=16, tries=0
        // const-string: "LicenseChecker"
        // const-string: "Check timed out."
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener$1->this$1:com.google.android.vending.licensing.LicenseChecker$ResultListener
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener->this$0:com.google.android.vending.licensing.LicenseChecker
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener$1->this$1:com.google.android.vending.licensing.LicenseChecker$ResultListener
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener$1->this$1:com.google.android.vending.licensing.LicenseChecker$ResultListener
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener->this$0:com.google.android.vending.licensing.LicenseChecker
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener$1->this$1:com.google.android.vending.licensing.LicenseChecker$ResultListener
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.LicenseChecker$ResultListener.access$000(com.google.android.vending.licensing.LicenseChecker$ResultListener):com.google.android.vending.licensing.LicenseValidator
        // invoke: com.google.android.vending.licensing.LicenseChecker.access$100(com.google.android.vending.licensing.LicenseChecker, com.google.android.vending.licensing.LicenseValidator):void
        // invoke: com.google.android.vending.licensing.LicenseChecker$ResultListener.access$000(com.google.android.vending.licensing.LicenseChecker$ResultListener):com.google.android.vending.licensing.LicenseValidator
        // invoke: com.google.android.vending.licensing.LicenseChecker.access$200(com.google.android.vending.licensing.LicenseChecker, com.google.android.vending.licensing.LicenseValidator):void
    }
}
