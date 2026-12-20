package com.facebook.ads.internal.exoplayer2.video;
// from assets/audience_network.dex
public final class DummySurface extends android.view.Surface {
    public static int A03;
    public static boolean A04;
    public static byte[] A05;
    public boolean A00;
    public final boolean A01;
    public final com.facebook.ads.redexgen.X.J4 A02;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.exoplayer2.video.DummySurface.A04():void
    }
    public <init>(com.facebook.ads.redexgen.X.J4, android.graphics.SurfaceTexture, boolean):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.video.DummySurface->A02:com.facebook.ads.redexgen.X.J4
        // field-ref: com.facebook.ads.internal.exoplayer2.video.DummySurface->A01:boolean
        // invoke: android.view.Surface.<init>(android.graphics.SurfaceTexture):void
    }
    public <init>(com.facebook.ads.redexgen.X.J4, android.graphics.SurfaceTexture, boolean, com.facebook.ads.redexgen.X.J3):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.exoplayer2.video.DummySurface.<init>(com.facebook.ads.redexgen.X.J4, android.graphics.SurfaceTexture, boolean):void
    }
    public static A00(android.content.Context):int {
        // registers=7, insnsUnits=116, instructions=64, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Iy->A02:int
        // field-ref: com.facebook.ads.redexgen.X.Iy->A05:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Iy->A06:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Iy->A02:int
        // invoke: com.facebook.ads.internal.exoplayer2.video.DummySurface.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.exoplayer2.video.DummySurface.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: com.facebook.ads.internal.exoplayer2.video.DummySurface.A02(int, int, int):java.lang.String
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
        // invoke: android.opengl.EGL14.eglGetDisplay(int):android.opengl.EGLDisplay
        // invoke: android.opengl.EGL14.eglQueryString(android.opengl.EGLDisplay, int):java.lang.String
        // invoke: com.facebook.ads.internal.exoplayer2.video.DummySurface.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.internal.exoplayer2.video.DummySurface.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
    }
    public static A01(android.content.Context, boolean):com.facebook.ads.internal.exoplayer2.video.DummySurface {
        // registers=4, insnsUnits=32, instructions=17, tries=0
        // type-ref: com.facebook.ads.redexgen.X.J4
        // field-ref: com.facebook.ads.internal.exoplayer2.video.DummySurface->A03:int
        // invoke: com.facebook.ads.internal.exoplayer2.video.DummySurface.A03():void
        // invoke: com.facebook.ads.internal.exoplayer2.video.DummySurface.A05(android.content.Context):boolean
        // invoke: com.facebook.ads.redexgen.X.IJ.A04(boolean):void
        // invoke: com.facebook.ads.redexgen.X.J4.<init>():void
        // invoke: com.facebook.ads.redexgen.X.J4.A04(int):com.facebook.ads.internal.exoplayer2.video.DummySurface
    }
    public static A02(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.video.DummySurface->A05:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A03():void {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // field-ref: com.facebook.ads.redexgen.X.Iy->A02:int
        // invoke: com.facebook.ads.internal.exoplayer2.video.DummySurface.A02(int, int, int):java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public static A04():void {
        // registers=1, insnsUnits=81, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.video.DummySurface->A05:byte[]
    }
    public static A05(android.content.Context):boolean {
        // registers=5, insnsUnits=35, instructions=23, tries=1
        // type-ref: com.facebook.ads.internal.exoplayer2.video.DummySurface
        // field-ref: com.facebook.ads.internal.exoplayer2.video.DummySurface->A04:boolean
        // field-ref: com.facebook.ads.redexgen.X.Iy->A02:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.DummySurface->A03:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.DummySurface->A04:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.video.DummySurface->A03:int
        // invoke: com.facebook.ads.internal.exoplayer2.video.DummySurface.A00(android.content.Context):int
    }
    public final release():void {
        // registers=3, insnsUnits=23, instructions=14, tries=1
        // field-ref: com.facebook.ads.internal.exoplayer2.video.DummySurface->A02:com.facebook.ads.redexgen.X.J4
        // field-ref: com.facebook.ads.internal.exoplayer2.video.DummySurface->A00:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.video.DummySurface->A02:com.facebook.ads.redexgen.X.J4
        // field-ref: com.facebook.ads.internal.exoplayer2.video.DummySurface->A00:boolean
        // invoke: android.view.Surface.release():void
        // invoke: com.facebook.ads.redexgen.X.J4.A05():void
    }
}
