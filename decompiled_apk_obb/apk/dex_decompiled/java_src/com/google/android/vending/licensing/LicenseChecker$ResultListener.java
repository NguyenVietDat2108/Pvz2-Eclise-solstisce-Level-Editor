package com.google.android.vending.licensing;
// SourceFile: LicenseChecker.java from classes2.dex
class LicenseChecker$ResultListener extends com.google.android.vending.licensing.ILicenseResultListener$Stub {
    private static final int ERROR_CONTACTING_SERVER;
    private static final int ERROR_INVALID_PACKAGE_NAME;
    private static final int ERROR_NON_MATCHING_UID;
    private java.lang.Runnable mOnTimeout;
    private final com.google.android.vending.licensing.LicenseValidator mValidator;
    final com.google.android.vending.licensing.LicenseChecker this$0;

    public <init>(com.google.android.vending.licensing.LicenseChecker, com.google.android.vending.licensing.LicenseValidator):void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // type-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener$1
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener->this$0:com.google.android.vending.licensing.LicenseChecker
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener->mValidator:com.google.android.vending.licensing.LicenseValidator
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener->mOnTimeout:java.lang.Runnable
        // invoke: com.google.android.vending.licensing.ILicenseResultListener$Stub.<init>():void
        // invoke: com.google.android.vending.licensing.LicenseChecker$ResultListener$1.<init>(com.google.android.vending.licensing.LicenseChecker$ResultListener, com.google.android.vending.licensing.LicenseChecker):void
        // invoke: com.google.android.vending.licensing.LicenseChecker$ResultListener.startTimeout():void
    }
    static access$000(com.google.android.vending.licensing.LicenseChecker$ResultListener):com.google.android.vending.licensing.LicenseValidator {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener->mValidator:com.google.android.vending.licensing.LicenseValidator
    }
    static access$400(com.google.android.vending.licensing.LicenseChecker$ResultListener):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.vending.licensing.LicenseChecker$ResultListener.clearTimeout():void
    }
    private clearTimeout():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "LicenseChecker"
        // const-string: "Clearing timeout."
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener->this$0:com.google.android.vending.licensing.LicenseChecker
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener->mOnTimeout:java.lang.Runnable
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.LicenseChecker.access$600(com.google.android.vending.licensing.LicenseChecker):android.os.Handler
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
    }
    private startTimeout():void {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // const-string: "LicenseChecker"
        // const-string: "Start monitoring timeout."
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener->this$0:com.google.android.vending.licensing.LicenseChecker
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener->mOnTimeout:java.lang.Runnable
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.LicenseChecker.access$600(com.google.android.vending.licensing.LicenseChecker):android.os.Handler
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    public verifyLicense(int, java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener$2
        // field-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener->this$0:com.google.android.vending.licensing.LicenseChecker
        // invoke: com.google.android.vending.licensing.LicenseChecker.access$600(com.google.android.vending.licensing.LicenseChecker):android.os.Handler
        // invoke: com.google.android.vending.licensing.LicenseChecker$ResultListener$2.<init>(com.google.android.vending.licensing.LicenseChecker$ResultListener, int, java.lang.String, java.lang.String):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
