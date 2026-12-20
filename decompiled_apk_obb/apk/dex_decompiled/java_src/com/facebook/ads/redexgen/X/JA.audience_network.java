package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class JA implements android.hardware.display.DisplayManager$DisplayListener {
    public final android.hardware.display.DisplayManager A00;
    public final com.facebook.ads.redexgen.X.JC A01;

    public <init>(com.facebook.ads.redexgen.X.JC, android.hardware.display.DisplayManager):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.JA->A01:com.facebook.ads.redexgen.X.JC
        // field-ref: com.facebook.ads.redexgen.X.JA->A00:android.hardware.display.DisplayManager
        // invoke: java.lang.Object.<init>():void
    }
    public final A00():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.JA->A00:android.hardware.display.DisplayManager
        // invoke: android.hardware.display.DisplayManager.registerDisplayListener(android.hardware.display.DisplayManager$DisplayListener, android.os.Handler):void
    }
    public final A01():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.JA->A00:android.hardware.display.DisplayManager
        // invoke: android.hardware.display.DisplayManager.unregisterDisplayListener(android.hardware.display.DisplayManager$DisplayListener):void
    }
    public final onDisplayAdded(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onDisplayChanged(int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.JA->A01:com.facebook.ads.redexgen.X.JC
        // invoke: com.facebook.ads.redexgen.X.JC.A05(com.facebook.ads.redexgen.X.JC):void
    }
    public final onDisplayRemoved(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
