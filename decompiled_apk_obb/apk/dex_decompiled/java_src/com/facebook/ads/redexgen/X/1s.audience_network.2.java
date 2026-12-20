package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 1s {
    public static byte[] A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.1s.A02():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(com.facebook.ads.redexgen.X.Xo):com.facebook.ads.AdSettings$IntegrationErrorMode {
        // registers=5, insnsUnits=34, instructions=18, tries=0
        // type-ref: com.facebook.ads.AdSettings$IntegrationErrorMode
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // field-ref: com.facebook.ads.AdSettings$IntegrationErrorMode->INTEGRATION_ERROR_CRASH_DEBUG_MODE:com.facebook.ads.AdSettings$IntegrationErrorMode
        // field-ref: com.facebook.ads.AdSettings$IntegrationErrorMode->INTEGRATION_ERROR_CRASH_DEBUG_MODE:com.facebook.ads.AdSettings$IntegrationErrorMode
        // field-ref: com.facebook.ads.AdSettings$IntegrationErrorMode->INTEGRATION_ERROR_CALLBACK_MODE:com.facebook.ads.AdSettings$IntegrationErrorMode
        // invoke: com.facebook.ads.redexgen.X.1s.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.getSerializable(java.lang.String):java.io.Serializable
        // invoke: com.facebook.ads.redexgen.X.1s.A03(com.facebook.ads.redexgen.X.Xo):boolean
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.1s->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=1, insnsUnits=29, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.1s->A00:byte[]
    }
    public static A03(com.facebook.ads.redexgen.X.Xo):boolean {
        // registers=1, insnsUnits=14, instructions=9, tries=0
        // field-ref: android.content.pm.ApplicationInfo->flags:int
        // invoke: com.facebook.ads.redexgen.X.Xo.getApplicationInfo():android.content.pm.ApplicationInfo
    }
}
