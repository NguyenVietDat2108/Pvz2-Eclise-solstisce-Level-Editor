package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 1e extends com.facebook.ads.redexgen.X.3G implements com.facebook.ads.redexgen.X.IZ {
    public static byte[] A0E;
    public static java.lang.String[] A0F;
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public long A05;
    public android.media.MediaFormat A06;
    public boolean A07;
    public boolean A08;
    public boolean A09;
    public boolean A0A;
    public final android.content.Context A0B;
    public final com.facebook.ads.redexgen.X.BS A0C;
    public final com.facebook.ads.redexgen.X.BY A0D;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "aLXIjAOeq43kD47uUx47KIQfBztZ5JR6"
        // const-string: "bYDvuG1CO7Q3NDumZhhBhB8jHe"
        // const-string: "lzauC9VKCpzgBdv7KHug0xPju0EyyDRc"
        // const-string: "zBmjWuq"
        // const-string: "FwqFg"
        // const-string: "FmVSMSIXQUSd0OcxsELVimAN3SmZwHxI"
        // const-string: "I9K2sHUvqtNZm1Rj9xJMtQcmEPzsJytW"
        // const-string: "SRtBuggTCbvw2MXSYfok3SEL95E53gc0"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.1e->A0F:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.1e.A06():void
    }
    public <init>(android.content.Context, com.facebook.ads.redexgen.X.E6, com.facebook.ads.redexgen.X.CM, boolean, android.os.Handler, com.facebook.ads.redexgen.X.BT, com.facebook.ads.redexgen.X.BE, com.facebook.ads.redexgen.X.BL[]):void {
        // registers=17, insnsUnits=18, instructions=12, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Wz
        // invoke: com.facebook.ads.redexgen.X.Wz.<init>(com.facebook.ads.redexgen.X.BE, com.facebook.ads.redexgen.X.BL[]):void
        // invoke: com.facebook.ads.redexgen.X.1e.<init>(android.content.Context, com.facebook.ads.redexgen.X.E6, com.facebook.ads.redexgen.X.CM, boolean, android.os.Handler, com.facebook.ads.redexgen.X.BT, com.facebook.ads.redexgen.X.BY):void
    }
    public <init>(android.content.Context, com.facebook.ads.redexgen.X.E6, com.facebook.ads.redexgen.X.CM, boolean, android.os.Handler, com.facebook.ads.redexgen.X.BT, com.facebook.ads.redexgen.X.BY):void {
        // registers=10, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.facebook.ads.redexgen.X.BS
        // type-ref: com.facebook.ads.redexgen.X.Wx
        // field-ref: com.facebook.ads.redexgen.X.1e->A0B:android.content.Context
        // field-ref: com.facebook.ads.redexgen.X.1e->A0D:com.facebook.ads.redexgen.X.BY
        // field-ref: com.facebook.ads.redexgen.X.1e->A0C:com.facebook.ads.redexgen.X.BS
        // invoke: com.facebook.ads.redexgen.X.3G.<init>(int, com.facebook.ads.redexgen.X.E6, com.facebook.ads.redexgen.X.CM, boolean):void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.facebook.ads.redexgen.X.BS.<init>(android.os.Handler, com.facebook.ads.redexgen.X.BT):void
        // invoke: com.facebook.ads.redexgen.X.Wx.<init>(com.facebook.ads.redexgen.X.1e, com.facebook.ads.redexgen.X.Bm):void
        // invoke: com.facebook.ads.redexgen.X.BY.AEg(com.facebook.ads.redexgen.X.BW):void
    }
    private A00(com.facebook.ads.redexgen.X.E0, com.facebook.ads.internal.exoplayer2.Format):int {
        // registers=8, insnsUnits=63, instructions=34, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Iy->A02:int
        // field-ref: com.facebook.ads.redexgen.X.E0->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Iy->A02:int
        // field-ref: com.facebook.ads.redexgen.X.1e->A0B:android.content.Context
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A09:int
        // invoke: com.facebook.ads.redexgen.X.1e.A04(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: com.facebook.ads.redexgen.X.1e.A04(int, int, int):java.lang.String
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
    }
    private final A01(com.facebook.ads.redexgen.X.E0, com.facebook.ads.internal.exoplayer2.Format, com.facebook.ads.internal.exoplayer2.Format[]):int {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.1e.A00(com.facebook.ads.redexgen.X.E0, com.facebook.ads.internal.exoplayer2.Format):int
    }
    private final A02(com.facebook.ads.internal.exoplayer2.Format, java.lang.String, int):android.media.MediaFormat {
        // registers=9, insnsUnits=86, instructions=41, tries=0
        // type-ref: android.media.MediaFormat
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A05:int
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A0C:int
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A0P:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.Iy->A02:int
        // invoke: android.media.MediaFormat.<init>():void
        // invoke: com.facebook.ads.redexgen.X.1e.A04(int, int, int):java.lang.String
        // invoke: android.media.MediaFormat.setString(java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.1e.A04(int, int, int):java.lang.String
        // invoke: android.media.MediaFormat.setInteger(java.lang.String, int):void
        // invoke: com.facebook.ads.redexgen.X.1e.A04(int, int, int):java.lang.String
        // invoke: android.media.MediaFormat.setInteger(java.lang.String, int):void
        // invoke: com.facebook.ads.redexgen.X.EC.A06(android.media.MediaFormat, java.util.List):void
        // invoke: com.facebook.ads.redexgen.X.1e.A04(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.EC.A04(android.media.MediaFormat, java.lang.String, int):void
        // invoke: com.facebook.ads.redexgen.X.1e.A04(int, int, int):java.lang.String
        // invoke: android.media.MediaFormat.setInteger(java.lang.String, int):void
    }
    public static A03(com.facebook.ads.redexgen.X.1e):com.facebook.ads.redexgen.X.BS {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1e->A0C:com.facebook.ads.redexgen.X.BS
    }
    public static A04(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.1e->A0E:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    private A05():void {
        // registers=7, insnsUnits=33, instructions=18, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1e->A0D:com.facebook.ads.redexgen.X.BY
        // field-ref: com.facebook.ads.redexgen.X.1e->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.1e->A05:long
        // field-ref: com.facebook.ads.redexgen.X.1e->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.1e->A05:long
        // invoke: com.facebook.ads.redexgen.X.1e.A8R():boolean
        // invoke: com.facebook.ads.redexgen.X.BY.A6F(boolean):long
        // invoke: java.lang.Math.max(long, long):long
    }
    public static A06():void {
        // registers=1, insnsUnits=90, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.1e->A0E:byte[]
    }
    public static A07(com.facebook.ads.redexgen.X.1e, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1e->A08:boolean
    }
    public static A08(java.lang.String):boolean {
        // registers=4, insnsUnits=95, instructions=51, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Iy->A02:int
        // field-ref: com.facebook.ads.redexgen.X.Iy->A05:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Iy->A03:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Iy->A03:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Iy->A03:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.1e.A04(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.1e.A04(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.1e.A04(int, int, int):java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.1e.A04(int, int, int):java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.1e.A04(int, int, int):java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
    private final A09(java.lang.String):boolean {
        // registers=6, insnsUnits=45, instructions=26, tries=0
        // const-string: "OP"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.1e->A0D:com.facebook.ads.redexgen.X.BY
        // field-ref: com.facebook.ads.redexgen.X.1e->A0F:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.1e->A0F:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.Ib.A00(java.lang.String):int
        // invoke: com.facebook.ads.redexgen.X.BY.A8Q(int):boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final A12():void {
        // registers=4, insnsUnits=66, instructions=31, tries=3
        // field-ref: com.facebook.ads.redexgen.X.1e->A0D:com.facebook.ads.redexgen.X.BY
        // field-ref: com.facebook.ads.redexgen.X.3G->A0U:com.facebook.ads.redexgen.X.Bw
        // field-ref: com.facebook.ads.redexgen.X.1e->A0C:com.facebook.ads.redexgen.X.BS
        // field-ref: com.facebook.ads.redexgen.X.3G->A0U:com.facebook.ads.redexgen.X.Bw
        // field-ref: com.facebook.ads.redexgen.X.3G->A0U:com.facebook.ads.redexgen.X.Bw
        // field-ref: com.facebook.ads.redexgen.X.1e->A0C:com.facebook.ads.redexgen.X.BS
        // field-ref: com.facebook.ads.redexgen.X.3G->A0U:com.facebook.ads.redexgen.X.Bw
        // field-ref: com.facebook.ads.redexgen.X.3G->A0U:com.facebook.ads.redexgen.X.Bw
        // field-ref: com.facebook.ads.redexgen.X.1e->A0C:com.facebook.ads.redexgen.X.BS
        // field-ref: com.facebook.ads.redexgen.X.3G->A0U:com.facebook.ads.redexgen.X.Bw
        // field-ref: com.facebook.ads.redexgen.X.3G->A0U:com.facebook.ads.redexgen.X.Bw
        // field-ref: com.facebook.ads.redexgen.X.1e->A0C:com.facebook.ads.redexgen.X.BS
        // field-ref: com.facebook.ads.redexgen.X.3G->A0U:com.facebook.ads.redexgen.X.Bw
        // invoke: com.facebook.ads.redexgen.X.BY.ADj():void
        // invoke: com.facebook.ads.redexgen.X.3G.A12():void
        // invoke: com.facebook.ads.redexgen.X.Bw.A00():void
        // invoke: com.facebook.ads.redexgen.X.BS.A04(com.facebook.ads.redexgen.X.Bw):void
        // invoke: com.facebook.ads.redexgen.X.Bw.A00():void
        // invoke: com.facebook.ads.redexgen.X.BS.A04(com.facebook.ads.redexgen.X.Bw):void
        // invoke: com.facebook.ads.redexgen.X.3G.A12():void
        // invoke: com.facebook.ads.redexgen.X.Bw.A00():void
        // invoke: com.facebook.ads.redexgen.X.BS.A04(com.facebook.ads.redexgen.X.Bw):void
        // invoke: com.facebook.ads.redexgen.X.Bw.A00():void
        // invoke: com.facebook.ads.redexgen.X.BS.A04(com.facebook.ads.redexgen.X.Bw):void
    }
    public final A13():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1e->A0D:com.facebook.ads.redexgen.X.BY
        // invoke: com.facebook.ads.redexgen.X.3G.A13():void
        // invoke: com.facebook.ads.redexgen.X.BY.ADB():void
    }
    public final A14():void {
        // registers=2, insnsUnits=12, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1e->A0D:com.facebook.ads.redexgen.X.BY
        // invoke: com.facebook.ads.redexgen.X.1e.A05():void
        // invoke: com.facebook.ads.redexgen.X.BY.pause():void
        // invoke: com.facebook.ads.redexgen.X.3G.A14():void
    }
    public final A15(long, boolean):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1e->A0D:com.facebook.ads.redexgen.X.BY
        // field-ref: com.facebook.ads.redexgen.X.1e->A05:long
        // field-ref: com.facebook.ads.redexgen.X.1e->A07:boolean
        // field-ref: com.facebook.ads.redexgen.X.1e->A08:boolean
        // invoke: com.facebook.ads.redexgen.X.3G.A15(long, boolean):void
        // invoke: com.facebook.ads.redexgen.X.BY.reset():void
    }
    public final A16(boolean):void {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1e->A0C:com.facebook.ads.redexgen.X.BS
        // field-ref: com.facebook.ads.redexgen.X.3G->A0U:com.facebook.ads.redexgen.X.Bw
        // field-ref: com.facebook.ads.redexgen.X.Av->A00:int
        // field-ref: com.facebook.ads.redexgen.X.1e->A0D:com.facebook.ads.redexgen.X.BY
        // field-ref: com.facebook.ads.redexgen.X.1e->A0D:com.facebook.ads.redexgen.X.BY
        // invoke: com.facebook.ads.redexgen.X.3G.A16(boolean):void
        // invoke: com.facebook.ads.redexgen.X.BS.A05(com.facebook.ads.redexgen.X.Bw):void
        // invoke: com.facebook.ads.redexgen.X.Ds.A11():com.facebook.ads.redexgen.X.Av
        // invoke: com.facebook.ads.redexgen.X.BY.A5A(int):void
        // invoke: com.facebook.ads.redexgen.X.BY.A4n():void
    }
    public final A1A(android.media.MediaCodec, com.facebook.ads.redexgen.X.E0, com.facebook.ads.internal.exoplayer2.Format, com.facebook.ads.internal.exoplayer2.Format):int {
        // registers=6, insnsUnits=2, instructions=2, tries=0
    }
    public final A1B(com.facebook.ads.redexgen.X.E6, com.facebook.ads.redexgen.X.CM, com.facebook.ads.internal.exoplayer2.Format):int {
        // registers=18, insnsUnits=253, instructions=143, tries=0
        // const-string: "2JbhCO8WUJxg1dEMjqsmqHsLUOCbHvmd"
        // const-string: "5t6lwnZxCy2d0LK1iys4a5spMU1PRxL4"
        // const-string: "MLRfngDPgLR4PHXf8VCaBDfWkQKvwd69"
        // const-string: "H3JynuiL4WZej1bO71t4iZ"
        // const-string: "MC6ulih8quoQ3V99b3hEbBJ51J8qd52p"
        // const-string: "Ss9b1ZFAapck4qu7GxyznnEhXuh9ADD0"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A0O:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Iy->A02:int
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A0H:com.facebook.ads.internal.exoplayer2.drm.DrmInitData
        // field-ref: com.facebook.ads.redexgen.X.1e->A0F:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.1e->A0F:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.1e->A0D:com.facebook.ads.redexgen.X.BY
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A0A:int
        // field-ref: com.facebook.ads.redexgen.X.1e->A0D:com.facebook.ads.redexgen.X.BY
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A0H:com.facebook.ads.internal.exoplayer2.drm.DrmInitData
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.1e->A0F:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.1e->A0F:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Iy->A02:int
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A0C:int
        // field-ref: com.facebook.ads.redexgen.X.1e->A0F:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.1e->A0F:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A0C:int
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A05:int
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A05:int
        // field-ref: com.facebook.ads.redexgen.X.1e->A0F:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.Ib.A09(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.Ds.A0x(com.facebook.ads.redexgen.X.CM, com.facebook.ads.internal.exoplayer2.drm.DrmInitData):boolean
        // invoke: com.facebook.ads.redexgen.X.1e.A09(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.E6.A78():com.facebook.ads.redexgen.X.E0
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.facebook.ads.redexgen.X.1e.A04(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.BY.A8Q(int):boolean
        // invoke: com.facebook.ads.redexgen.X.BY.A8Q(int):boolean
        // invoke: com.facebook.ads.internal.exoplayer2.drm.DrmInitData.A01(int):com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData
        // invoke: com.facebook.ads.redexgen.X.E6.A6M(java.lang.String, boolean):com.facebook.ads.redexgen.X.E0
        // invoke: com.facebook.ads.redexgen.X.E6.A6M(java.lang.String, boolean):com.facebook.ads.redexgen.X.E0
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.String.length():int
        // invoke: com.facebook.ads.redexgen.X.E0.A0G(int):boolean
        // invoke: com.facebook.ads.redexgen.X.E0.A0F(int):boolean
    }
    public final A1E(com.facebook.ads.redexgen.X.E6, com.facebook.ads.internal.exoplayer2.Format, boolean):com.facebook.ads.redexgen.X.E0 {
        // registers=5, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A0O:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.1e.A09(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.E6.A78():com.facebook.ads.redexgen.X.E0
        // invoke: com.facebook.ads.redexgen.X.3G.A1E(com.facebook.ads.redexgen.X.E6, com.facebook.ads.internal.exoplayer2.Format, boolean):com.facebook.ads.redexgen.X.E0
    }
    public final A1H():void {
        // registers=3, insnsUnits=16, instructions=9, tries=1
        // field-ref: com.facebook.ads.redexgen.X.1e->A0D:com.facebook.ads.redexgen.X.BY
        // invoke: com.facebook.ads.redexgen.X.BY.ADC():void
        // invoke: com.facebook.ads.redexgen.X.Ds.A0y():int
        // invoke: com.facebook.ads.redexgen.X.AM.A01(java.lang.Exception, int):com.facebook.ads.redexgen.X.AM
    }
    public final A1K(android.media.MediaCodec, android.media.MediaFormat):void {
        // registers=13, insnsUnits=99, instructions=54, tries=1
        // type-ref: int[]
        // field-ref: com.facebook.ads.redexgen.X.1e->A06:android.media.MediaFormat
        // field-ref: com.facebook.ads.redexgen.X.1e->A06:android.media.MediaFormat
        // field-ref: com.facebook.ads.redexgen.X.1e->A09:boolean
        // field-ref: com.facebook.ads.redexgen.X.1e->A00:int
        // field-ref: com.facebook.ads.redexgen.X.1e->A00:int
        // field-ref: com.facebook.ads.redexgen.X.1e->A04:int
        // field-ref: com.facebook.ads.redexgen.X.1e->A0D:com.facebook.ads.redexgen.X.BY
        // field-ref: com.facebook.ads.redexgen.X.1e->A02:int
        // field-ref: com.facebook.ads.redexgen.X.1e->A03:int
        // invoke: com.facebook.ads.redexgen.X.1e.A04(int, int, int):java.lang.String
        // invoke: android.media.MediaFormat.getString(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Ib.A00(java.lang.String):int
        // invoke: com.facebook.ads.redexgen.X.1e.A04(int, int, int):java.lang.String
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: com.facebook.ads.redexgen.X.1e.A04(int, int, int):java.lang.String
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: com.facebook.ads.redexgen.X.BY.A45(int, int, int, int, int[], int, int):void
        // invoke: com.facebook.ads.redexgen.X.Ds.A0y():int
        // invoke: com.facebook.ads.redexgen.X.AM.A01(java.lang.Exception, int):com.facebook.ads.redexgen.X.AM
    }
    public final A1L(com.facebook.ads.internal.exoplayer2.Format):void {
        // registers=6, insnsUnits=45, instructions=23, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1e->A0C:com.facebook.ads.redexgen.X.BS
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A0O:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A0A:int
        // field-ref: com.facebook.ads.redexgen.X.1e->A04:int
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A05:int
        // field-ref: com.facebook.ads.redexgen.X.1e->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A06:int
        // field-ref: com.facebook.ads.redexgen.X.1e->A02:int
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A07:int
        // field-ref: com.facebook.ads.redexgen.X.1e->A03:int
        // invoke: com.facebook.ads.redexgen.X.3G.A1L(com.facebook.ads.internal.exoplayer2.Format):void
        // invoke: com.facebook.ads.redexgen.X.BS.A03(com.facebook.ads.internal.exoplayer2.Format):void
        // invoke: com.facebook.ads.redexgen.X.1e.A04(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public final A1M(com.facebook.ads.redexgen.X.Ws):void {
        // registers=7, insnsUnits=34, instructions=18, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1e->A07:boolean
        // field-ref: com.facebook.ads.redexgen.X.Ws->A00:long
        // field-ref: com.facebook.ads.redexgen.X.1e->A05:long
        // field-ref: com.facebook.ads.redexgen.X.Ws->A00:long
        // field-ref: com.facebook.ads.redexgen.X.1e->A05:long
        // field-ref: com.facebook.ads.redexgen.X.1e->A07:boolean
        // invoke: com.facebook.ads.redexgen.X.Br.A03():boolean
        // invoke: java.lang.Math.abs(long):long
    }
    public final A1N(com.facebook.ads.redexgen.X.E0, android.media.MediaCodec, com.facebook.ads.internal.exoplayer2.Format, android.media.MediaCrypto):void {
        // registers=10, insnsUnits=76, instructions=40, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1e->A01:int
        // field-ref: com.facebook.ads.redexgen.X.E0->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.1e->A09:boolean
        // field-ref: com.facebook.ads.redexgen.X.E0->A04:boolean
        // field-ref: com.facebook.ads.redexgen.X.1e->A0A:boolean
        // field-ref: com.facebook.ads.redexgen.X.E0->A01:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.1e->A01:int
        // field-ref: com.facebook.ads.redexgen.X.1e->A0A:boolean
        // field-ref: com.facebook.ads.redexgen.X.1e->A06:android.media.MediaFormat
        // field-ref: com.facebook.ads.redexgen.X.1e->A06:android.media.MediaFormat
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A0O:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.1e->A06:android.media.MediaFormat
        // field-ref: com.facebook.ads.redexgen.X.E0->A01:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Ds.A19():com.facebook.ads.internal.exoplayer2.Format[]
        // invoke: com.facebook.ads.redexgen.X.1e.A01(com.facebook.ads.redexgen.X.E0, com.facebook.ads.internal.exoplayer2.Format, com.facebook.ads.internal.exoplayer2.Format[]):int
        // invoke: com.facebook.ads.redexgen.X.1e.A08(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.1e.A04(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.1e.A02(com.facebook.ads.internal.exoplayer2.Format, java.lang.String, int):android.media.MediaFormat
        // invoke: android.media.MediaCodec.configure(android.media.MediaFormat, android.view.Surface, android.media.MediaCrypto, int):void
        // invoke: com.facebook.ads.redexgen.X.1e.A04(int, int, int):java.lang.String
        // invoke: android.media.MediaFormat.setString(java.lang.String, java.lang.String):void
    }
    public final A1O(java.lang.String, long, long):void {
        // registers=12, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1e->A0C:com.facebook.ads.redexgen.X.BS
        // invoke: com.facebook.ads.redexgen.X.BS.A06(java.lang.String, long, long):void
    }
    public final A1P(long, long, android.media.MediaCodec, java.nio.ByteBuffer, int, int, long, boolean):boolean {
        // registers=15, insnsUnits=64, instructions=36, tries=1
        // field-ref: com.facebook.ads.redexgen.X.1e->A0A:boolean
        // field-ref: com.facebook.ads.redexgen.X.3G->A0U:com.facebook.ads.redexgen.X.Bw
        // field-ref: com.facebook.ads.redexgen.X.Bw->A08:int
        // field-ref: com.facebook.ads.redexgen.X.Bw->A08:int
        // field-ref: com.facebook.ads.redexgen.X.1e->A0D:com.facebook.ads.redexgen.X.BY
        // field-ref: com.facebook.ads.redexgen.X.1e->A0D:com.facebook.ads.redexgen.X.BY
        // field-ref: com.facebook.ads.redexgen.X.3G->A0U:com.facebook.ads.redexgen.X.Bw
        // field-ref: com.facebook.ads.redexgen.X.Bw->A06:int
        // field-ref: com.facebook.ads.redexgen.X.Bw->A06:int
        // invoke: android.media.MediaCodec.releaseOutputBuffer(int, boolean):void
        // invoke: android.media.MediaCodec.releaseOutputBuffer(int, boolean):void
        // invoke: com.facebook.ads.redexgen.X.BY.A7x():void
        // invoke: com.facebook.ads.redexgen.X.BY.A7u(java.nio.ByteBuffer, long):boolean
        // invoke: android.media.MediaCodec.releaseOutputBuffer(int, boolean):void
        // invoke: com.facebook.ads.redexgen.X.Ds.A0y():int
        // invoke: com.facebook.ads.redexgen.X.AM.A01(java.lang.Exception, int):com.facebook.ads.redexgen.X.AM
    }
    public final A6v():com.facebook.ads.redexgen.X.IZ {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final A7D():com.facebook.ads.redexgen.X.Ah {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1e->A0D:com.facebook.ads.redexgen.X.BY
        // invoke: com.facebook.ads.redexgen.X.BY.A7D():com.facebook.ads.redexgen.X.Ah
    }
    public final A7G():long {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1e->A05:long
        // invoke: com.facebook.ads.redexgen.X.Ds.A7V():int
        // invoke: com.facebook.ads.redexgen.X.1e.A05():void
    }
    public final A7y(int, java.lang.Object):void {
        // registers=7, insnsUnits=58, instructions=31, tries=0
        // const-string: "awvXiH99cLu1HaadjiPENScqQYAeI"
        // type-ref: com.facebook.ads.redexgen.X.BD
        // type-ref: java.lang.Float
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.1e->A0D:com.facebook.ads.redexgen.X.BY
        // field-ref: com.facebook.ads.redexgen.X.1e->A0D:com.facebook.ads.redexgen.X.BY
        // field-ref: com.facebook.ads.redexgen.X.1e->A0F:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.1e->A0F:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.Ds.A7y(int, java.lang.Object):void
        // invoke: com.facebook.ads.redexgen.X.BY.AEZ(com.facebook.ads.redexgen.X.BD):void
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Float.floatValue():float
        // invoke: com.facebook.ads.redexgen.X.BY.setVolume(float):void
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final A8R():boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1e->A0D:com.facebook.ads.redexgen.X.BY
        // invoke: com.facebook.ads.redexgen.X.3G.A8R():boolean
        // invoke: com.facebook.ads.redexgen.X.BY.A8R():boolean
    }
    public final A8c():boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1e->A0D:com.facebook.ads.redexgen.X.BY
        // invoke: com.facebook.ads.redexgen.X.BY.A83():boolean
        // invoke: com.facebook.ads.redexgen.X.3G.A8c():boolean
    }
    public final AEk(com.facebook.ads.redexgen.X.Ah):com.facebook.ads.redexgen.X.Ah {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1e->A0D:com.facebook.ads.redexgen.X.BY
        // invoke: com.facebook.ads.redexgen.X.BY.AEk(com.facebook.ads.redexgen.X.Ah):com.facebook.ads.redexgen.X.Ah
    }
}
