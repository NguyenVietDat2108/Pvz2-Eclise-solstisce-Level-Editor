package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Hh extends android.os.AsyncTask implements com.facebook.ads.redexgen.X.R4 {
    public static byte[] A04;
    public com.facebook.ads.redexgen.X.Qw A00;
    public com.facebook.ads.redexgen.X.HF A01;
    public java.lang.Exception A02;
    public java.util.concurrent.Executor A03;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Hh.A02():void
    }
    public <init>(com.facebook.ads.redexgen.X.HF, com.facebook.ads.redexgen.X.Qw, java.util.concurrent.Executor):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Hh->A01:com.facebook.ads.redexgen.X.HF
        // field-ref: com.facebook.ads.redexgen.X.Hh->A00:com.facebook.ads.redexgen.X.Qw
        // field-ref: com.facebook.ads.redexgen.X.Hh->A03:java.util.concurrent.Executor
        // invoke: android.os.AsyncTask.<init>():void
    }
    private final A00(com.facebook.ads.redexgen.X.R7[]):com.facebook.ads.redexgen.X.Qu {
        // registers=12, insnsUnits=160, instructions=86, tries=2
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // field-ref: com.facebook.ads.redexgen.X.Hh->A01:com.facebook.ads.redexgen.X.HF
        // field-ref: com.facebook.ads.redexgen.X.Hh->A01:com.facebook.ads.redexgen.X.HF
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.facebook.ads.redexgen.X.Hh->A02:java.lang.Exception
        // field-ref: com.facebook.ads.redexgen.X.Hh->A01:com.facebook.ads.redexgen.X.HF
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: com.facebook.ads.redexgen.X.Kz.A02(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.HF.A0J(com.facebook.ads.redexgen.X.R7):com.facebook.ads.redexgen.X.Qu
        // invoke: com.facebook.ads.redexgen.X.HF.A0K():com.facebook.ads.redexgen.X.R0
        // invoke: com.facebook.ads.redexgen.X.R0.A04():boolean
        // invoke: com.facebook.ads.redexgen.X.Hh.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Qu.A7Z():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.facebook.ads.redexgen.X.Qu.getUrl():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Qu.A5o():java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Hh.A01(int, int, int):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Hh.A01(int, int, int):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.HF.A0K():com.facebook.ads.redexgen.X.R0
        // invoke: com.facebook.ads.redexgen.X.R0.A04():boolean
        // invoke: com.facebook.ads.redexgen.X.Hh.A01(int, int, int):java.lang.String
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Hh.cancel(boolean):boolean
        // invoke: com.facebook.ads.redexgen.X.Kz.A00(java.lang.Throwable, java.lang.Object):void
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Hh->A04:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=1, insnsUnits=79, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Hh->A04:byte[]
    }
    private final A03(com.facebook.ads.redexgen.X.Qu):void {
        // registers=4, insnsUnits=19, instructions=11, tries=1
        // field-ref: com.facebook.ads.redexgen.X.Hh->A00:com.facebook.ads.redexgen.X.Qw
        // invoke: com.facebook.ads.redexgen.X.Kz.A02(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Qw.AAK(com.facebook.ads.redexgen.X.Qu):void
        // invoke: com.facebook.ads.redexgen.X.Kz.A00(java.lang.Throwable, java.lang.Object):void
    }
    public final A5G(com.facebook.ads.redexgen.X.R7):void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // type-ref: com.facebook.ads.redexgen.X.R7[]
        // field-ref: com.facebook.ads.redexgen.X.Hh->A03:java.util.concurrent.Executor
        // invoke: android.os.AsyncTask.executeOnExecutor(java.util.concurrent.Executor, java.lang.Object[]):android.os.AsyncTask
    }
    public final doInBackground(java.lang.Object[]):java.lang.Object {
        // registers=5, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.facebook.ads.redexgen.X.R7[]
        // invoke: com.facebook.ads.redexgen.X.Kz.A02(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Hh.A00(com.facebook.ads.redexgen.X.R7[]):com.facebook.ads.redexgen.X.Qu
        // invoke: com.facebook.ads.redexgen.X.Kz.A00(java.lang.Throwable, java.lang.Object):void
    }
    public final onCancelled():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Hh->A00:com.facebook.ads.redexgen.X.Qw
        // field-ref: com.facebook.ads.redexgen.X.Hh->A02:java.lang.Exception
        // invoke: com.facebook.ads.redexgen.X.Qw.AAi(java.lang.Exception):void
    }
    public final onPostExecute(java.lang.Object):void {
        // registers=4, insnsUnits=19, instructions=11, tries=1
        // type-ref: com.facebook.ads.redexgen.X.Qu
        // invoke: com.facebook.ads.redexgen.X.Kz.A02(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Hh.A03(com.facebook.ads.redexgen.X.Qu):void
        // invoke: com.facebook.ads.redexgen.X.Kz.A00(java.lang.Throwable, java.lang.Object):void
    }
}
