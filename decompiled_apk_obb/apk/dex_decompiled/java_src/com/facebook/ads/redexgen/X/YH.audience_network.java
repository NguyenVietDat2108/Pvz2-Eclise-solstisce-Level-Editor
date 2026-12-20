package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class YH extends com.facebook.ads.redexgen.X.6m {
    public static byte[] A01;
    public final android.telephony.TelephonyManager A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.YH.A05():void
    }
    public <init>(android.content.Context, com.facebook.ads.redexgen.X.6C):void {
        // registers=6, insnsUnits=20, instructions=11, tries=0
        // type-ref: android.telephony.TelephonyManager
        // field-ref: com.facebook.ads.redexgen.X.YH->A00:android.telephony.TelephonyManager
        // invoke: com.facebook.ads.redexgen.X.6m.<init>(android.content.Context, com.facebook.ads.redexgen.X.6C):void
        // invoke: com.facebook.ads.redexgen.X.YH.A04(int, int, int):java.lang.String
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    public static A01(android.telephony.CellInfo):int {
        // registers=3, insnsUnits=94, instructions=49, tries=0
        // type-ref: android.telephony.CellInfoCdma
        // type-ref: android.telephony.CellInfoCdma
        // type-ref: android.telephony.CellInfoGsm
        // type-ref: android.telephony.CellInfoGsm
        // type-ref: android.telephony.CellInfoLte
        // type-ref: android.telephony.CellInfoLte
        // type-ref: android.telephony.CellInfoWcdma
        // type-ref: android.telephony.CellInfoWcdma
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.NullPointerException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.telephony.CellInfoCdma.getCellSignalStrength():android.telephony.CellSignalStrengthCdma
        // invoke: android.telephony.CellSignalStrengthCdma.getLevel():int
        // invoke: android.telephony.CellInfoGsm.getCellSignalStrength():android.telephony.CellSignalStrengthGsm
        // invoke: android.telephony.CellSignalStrengthGsm.getLevel():int
        // invoke: android.telephony.CellInfoLte.getCellSignalStrength():android.telephony.CellSignalStrengthLte
        // invoke: android.telephony.CellSignalStrengthLte.getLevel():int
        // invoke: android.telephony.CellInfoWcdma.getCellSignalStrength():android.telephony.CellSignalStrengthWcdma
        // invoke: android.telephony.CellSignalStrengthWcdma.getLevel():int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
        // invoke: java.lang.UnsupportedOperationException.<init>():void
        // invoke: java.lang.NullPointerException.<init>():void
    }
    public static A02(android.telephony.CellInfo):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.YH.A01(android.telephony.CellInfo):int
    }
    public static A03(com.facebook.ads.redexgen.X.YH):android.telephony.TelephonyManager {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.YH->A00:android.telephony.TelephonyManager
    }
    public static A04(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.YH->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A05():void {
        // registers=1, insnsUnits=17, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.YH->A01:byte[]
    }
    public final A0G():com.facebook.ads.redexgen.X.6v {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.YR
        // invoke: com.facebook.ads.redexgen.X.YR.<init>(com.facebook.ads.redexgen.X.YH):void
    }
    public final A0H():com.facebook.ads.redexgen.X.6v {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.YQ
        // invoke: com.facebook.ads.redexgen.X.YQ.<init>(com.facebook.ads.redexgen.X.YH):void
    }
    public final A0I():com.facebook.ads.redexgen.X.6v {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.YM
        // invoke: com.facebook.ads.redexgen.X.YM.<init>(com.facebook.ads.redexgen.X.YH):void
    }
    public final A0J():com.facebook.ads.redexgen.X.6v {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.YL
        // invoke: com.facebook.ads.redexgen.X.YL.<init>(com.facebook.ads.redexgen.X.YH):void
    }
    public final A0K():com.facebook.ads.redexgen.X.6v {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.YN
        // invoke: com.facebook.ads.redexgen.X.YN.<init>(com.facebook.ads.redexgen.X.YH):void
    }
    public final A0L():com.facebook.ads.redexgen.X.6v {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.YO
        // invoke: com.facebook.ads.redexgen.X.YO.<init>(com.facebook.ads.redexgen.X.YH):void
    }
    public final A0M():com.facebook.ads.redexgen.X.6v {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.YI
        // invoke: com.facebook.ads.redexgen.X.YI.<init>(com.facebook.ads.redexgen.X.YH):void
    }
    public final A0N():com.facebook.ads.redexgen.X.6v {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.YU
        // invoke: com.facebook.ads.redexgen.X.YU.<init>(com.facebook.ads.redexgen.X.YH):void
    }
    public final A0O():com.facebook.ads.redexgen.X.6v {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.YK
        // invoke: com.facebook.ads.redexgen.X.YK.<init>(com.facebook.ads.redexgen.X.YH):void
    }
    public final A0P():com.facebook.ads.redexgen.X.6v {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.YJ
        // invoke: com.facebook.ads.redexgen.X.YJ.<init>(com.facebook.ads.redexgen.X.YH):void
    }
    public final A0Q():com.facebook.ads.redexgen.X.6v {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.YT
        // invoke: com.facebook.ads.redexgen.X.YT.<init>(com.facebook.ads.redexgen.X.YH):void
    }
    public final A0R():com.facebook.ads.redexgen.X.6v {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.YS
        // invoke: com.facebook.ads.redexgen.X.YS.<init>(com.facebook.ads.redexgen.X.YH):void
    }
    public final A0S():com.facebook.ads.redexgen.X.6v {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.YP
        // invoke: com.facebook.ads.redexgen.X.YP.<init>(com.facebook.ads.redexgen.X.YH):void
    }
}
