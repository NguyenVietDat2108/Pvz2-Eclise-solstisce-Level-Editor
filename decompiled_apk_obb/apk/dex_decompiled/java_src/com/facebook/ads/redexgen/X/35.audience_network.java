package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 35 extends com.facebook.ads.redexgen.X.Ds implements android.os.Handler$Callback {
    public static java.lang.String[] A0B;
    public int A00;
    public int A01;
    public com.facebook.ads.redexgen.X.EG A02;
    public boolean A03;
    public final android.os.Handler A04;
    public final com.facebook.ads.redexgen.X.AZ A05;
    public final com.facebook.ads.redexgen.X.EI A06;
    public final com.facebook.ads.redexgen.X.D2 A07;
    public final com.facebook.ads.redexgen.X.EJ A08;
    public final long[] A09;
    public final com.facebook.ads.internal.exoplayer2.metadata.Metadata[] A0A;

    public static <clinit>():void {
        // registers=3, insnsUnits=47, instructions=28, tries=0
        // const-string: "03Bqi0KbTszfVpZRuJU3ds8C"
        // const-string: "k1GP5ixeRS7AgIgDUeTgx"
        // const-string: "4NCpljRKbMpI7nrSCbEL8iNDtCMdRKX"
        // const-string: "14neR4MzrfGB8mqjKcaUOPf9qenZk"
        // const-string: "2yEqk33zpOnAOPOYE0N2JJzqUjZjGZ3w"
        // const-string: "pyvhSQAAYlr5mafzJ0Hik2RvaYh4S"
        // const-string: "eoJA2AjfdFBVMgfGYGogvo8ECKzj9gDa"
        // const-string: "xUrUxSkwRZIOD3qEvYK8t45D"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.35->A0B:java.lang.String[]
    }
    public <init>(com.facebook.ads.redexgen.X.EJ, android.os.Looper):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.EI->A00:com.facebook.ads.redexgen.X.EI
        // invoke: com.facebook.ads.redexgen.X.35.<init>(com.facebook.ads.redexgen.X.EJ, android.os.Looper, com.facebook.ads.redexgen.X.EI):void
    }
    public <init>(com.facebook.ads.redexgen.X.EJ, android.os.Looper, com.facebook.ads.redexgen.X.EI):void {
        // registers=6, insnsUnits=55, instructions=28, tries=0
        // type-ref: com.facebook.ads.redexgen.X.EJ
        // type-ref: com.facebook.ads.redexgen.X.EI
        // type-ref: com.facebook.ads.redexgen.X.AZ
        // type-ref: com.facebook.ads.redexgen.X.D2
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata[]
        // type-ref: long[]
        // type-ref: android.os.Handler
        // field-ref: com.facebook.ads.redexgen.X.35->A08:com.facebook.ads.redexgen.X.EJ
        // field-ref: com.facebook.ads.redexgen.X.35->A04:android.os.Handler
        // field-ref: com.facebook.ads.redexgen.X.35->A06:com.facebook.ads.redexgen.X.EI
        // field-ref: com.facebook.ads.redexgen.X.35->A05:com.facebook.ads.redexgen.X.AZ
        // field-ref: com.facebook.ads.redexgen.X.35->A07:com.facebook.ads.redexgen.X.D2
        // field-ref: com.facebook.ads.redexgen.X.35->A0A:com.facebook.ads.internal.exoplayer2.metadata.Metadata[]
        // field-ref: com.facebook.ads.redexgen.X.35->A09:long[]
        // invoke: com.facebook.ads.redexgen.X.Ds.<init>(int):void
        // invoke: com.facebook.ads.redexgen.X.IJ.A01(java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.IJ.A01(java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.AZ.<init>():void
        // invoke: com.facebook.ads.redexgen.X.D2.<init>():void
        // invoke: android.os.Handler.<init>(android.os.Looper, android.os.Handler$Callback):void
    }
    private A00():void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.35->A0A:com.facebook.ads.internal.exoplayer2.metadata.Metadata[]
        // field-ref: com.facebook.ads.redexgen.X.35->A01:int
        // field-ref: com.facebook.ads.redexgen.X.35->A00:int
        // invoke: java.util.Arrays.fill(java.lang.Object[], java.lang.Object):void
    }
    private A01(com.facebook.ads.internal.exoplayer2.metadata.Metadata):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.facebook.ads.redexgen.X.35->A04:android.os.Handler
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: com.facebook.ads.redexgen.X.35.A02(com.facebook.ads.internal.exoplayer2.metadata.Metadata):void
    }
    private A02(com.facebook.ads.internal.exoplayer2.metadata.Metadata):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.35->A08:com.facebook.ads.redexgen.X.EJ
        // invoke: com.facebook.ads.redexgen.X.EJ.ABV(com.facebook.ads.internal.exoplayer2.metadata.Metadata):void
    }
    public final A12():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.35->A02:com.facebook.ads.redexgen.X.EG
        // invoke: com.facebook.ads.redexgen.X.35.A00():void
    }
    public final A15(long, boolean):void {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.35->A03:boolean
        // invoke: com.facebook.ads.redexgen.X.35.A00():void
    }
    public final A17(com.facebook.ads.internal.exoplayer2.Format[], long):void {
        // registers=6, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.35->A06:com.facebook.ads.redexgen.X.EI
        // field-ref: com.facebook.ads.redexgen.X.35->A02:com.facebook.ads.redexgen.X.EG
        // invoke: com.facebook.ads.redexgen.X.EI.A4E(com.facebook.ads.internal.exoplayer2.Format):com.facebook.ads.redexgen.X.EG
    }
    public final A8R():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.35->A03:boolean
    }
    public final A8c():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final ADw(long, long):void {
        // registers=11, insnsUnits=234, instructions=128, tries=1
        // const-string: "oJNy7wvRq4TsnN4Ik7JOHneCelTjV3TM"
        // const-string: "4f5lGS7X1G5JYf6Usji5tJWLoKljCGYJ"
        // const-string: "JrbxqibW71vJtGIxmKNzu0gc"
        // const-string: "aBslXCcOqyoFcXReLJb0k0eg"
        // const-string: "FI5ou6JhGKfNQASG6lr2Dh53KdKmMJ1"
        // const-string: "8nK6Ac79BLzTFAHCrRK9v"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.35->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.35->A00:int
        // field-ref: com.facebook.ads.redexgen.X.35->A07:com.facebook.ads.redexgen.X.D2
        // field-ref: com.facebook.ads.redexgen.X.35->A05:com.facebook.ads.redexgen.X.AZ
        // field-ref: com.facebook.ads.redexgen.X.35->A07:com.facebook.ads.redexgen.X.D2
        // field-ref: com.facebook.ads.redexgen.X.35->A07:com.facebook.ads.redexgen.X.D2
        // field-ref: com.facebook.ads.redexgen.X.35->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.35->A00:int
        // field-ref: com.facebook.ads.redexgen.X.35->A0B:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.35->A07:com.facebook.ads.redexgen.X.D2
        // field-ref: com.facebook.ads.redexgen.X.35->A07:com.facebook.ads.redexgen.X.D2
        // field-ref: com.facebook.ads.redexgen.X.35->A0B:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.35->A0B:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.35->A05:com.facebook.ads.redexgen.X.AZ
        // field-ref: com.facebook.ads.redexgen.X.AZ->A00:com.facebook.ads.internal.exoplayer2.Format
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A0G:long
        // field-ref: com.facebook.ads.redexgen.X.D2->A00:long
        // field-ref: com.facebook.ads.redexgen.X.35->A07:com.facebook.ads.redexgen.X.D2
        // field-ref: com.facebook.ads.redexgen.X.35->A0B:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.35->A05:com.facebook.ads.redexgen.X.AZ
        // field-ref: com.facebook.ads.redexgen.X.AZ->A00:com.facebook.ads.internal.exoplayer2.Format
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A0G:long
        // field-ref: com.facebook.ads.redexgen.X.D2->A00:long
        // field-ref: com.facebook.ads.redexgen.X.35->A07:com.facebook.ads.redexgen.X.D2
        // field-ref: com.facebook.ads.redexgen.X.35->A01:int
        // field-ref: com.facebook.ads.redexgen.X.35->A00:int
        // field-ref: com.facebook.ads.redexgen.X.35->A0A:com.facebook.ads.internal.exoplayer2.metadata.Metadata[]
        // field-ref: com.facebook.ads.redexgen.X.35->A02:com.facebook.ads.redexgen.X.EG
        // field-ref: com.facebook.ads.redexgen.X.35->A07:com.facebook.ads.redexgen.X.D2
        // field-ref: com.facebook.ads.redexgen.X.35->A09:long[]
        // field-ref: com.facebook.ads.redexgen.X.35->A07:com.facebook.ads.redexgen.X.D2
        // field-ref: com.facebook.ads.redexgen.X.Ws->A00:long
        // field-ref: com.facebook.ads.redexgen.X.35->A00:int
        // field-ref: com.facebook.ads.redexgen.X.35->A00:int
        // field-ref: com.facebook.ads.redexgen.X.35->A0B:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.35->A09:long[]
        // field-ref: com.facebook.ads.redexgen.X.35->A01:int
        // field-ref: com.facebook.ads.redexgen.X.35->A0A:com.facebook.ads.internal.exoplayer2.metadata.Metadata[]
        // field-ref: com.facebook.ads.redexgen.X.35->A0A:com.facebook.ads.internal.exoplayer2.metadata.Metadata[]
        // field-ref: com.facebook.ads.redexgen.X.35->A01:int
        // field-ref: com.facebook.ads.redexgen.X.35->A01:int
        // field-ref: com.facebook.ads.redexgen.X.35->A00:int
        // field-ref: com.facebook.ads.redexgen.X.35->A00:int
        // invoke: com.facebook.ads.redexgen.X.Ws.A07():void
        // invoke: com.facebook.ads.redexgen.X.Ds.A10(com.facebook.ads.redexgen.X.AZ, com.facebook.ads.redexgen.X.Ws, boolean):int
        // invoke: com.facebook.ads.redexgen.X.Br.A04():boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Br.A03():boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: com.facebook.ads.redexgen.X.Ws.A08():void
        // invoke: com.facebook.ads.redexgen.X.Ws.A08():void
        // invoke: com.facebook.ads.redexgen.X.EG.A4g(com.facebook.ads.redexgen.X.D2):com.facebook.ads.internal.exoplayer2.metadata.Metadata
        // invoke: com.facebook.ads.redexgen.X.35.A01(com.facebook.ads.internal.exoplayer2.metadata.Metadata):void
        // invoke: com.facebook.ads.redexgen.X.Ds.A0y():int
        // invoke: com.facebook.ads.redexgen.X.AM.A01(java.lang.Exception, int):com.facebook.ads.redexgen.X.AM
    }
    public final AFC(com.facebook.ads.internal.exoplayer2.Format):int {
        // registers=4, insnsUnits=23, instructions=15, tries=0
        // field-ref: com.facebook.ads.redexgen.X.35->A06:com.facebook.ads.redexgen.X.EI
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A0H:com.facebook.ads.internal.exoplayer2.drm.DrmInitData
        // invoke: com.facebook.ads.redexgen.X.EI.AFD(com.facebook.ads.internal.exoplayer2.Format):boolean
        // invoke: com.facebook.ads.redexgen.X.Ds.A0x(com.facebook.ads.redexgen.X.CM, com.facebook.ads.internal.exoplayer2.drm.DrmInitData):boolean
    }
    public final handleMessage(android.os.Message):boolean {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata
        // type-ref: java.lang.IllegalStateException
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.35.A02(com.facebook.ads.internal.exoplayer2.metadata.Metadata):void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
}
