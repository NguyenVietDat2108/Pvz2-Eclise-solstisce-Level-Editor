package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public abstract class dp implements com.facebook.ads.redexgen.X.0B {
    public static byte[] A01;
    public static java.lang.String[] A02;
    public static final java.lang.String A03;
    public final java.util.concurrent.ExecutorService A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=58, instructions=33, tries=0
        // const-string: "0PvfoUFANCVNmnYZfPoejD6ohCtuxysE"
        // const-string: "CTVBuEwwodohpQOP7b4j4"
        // const-string: "9BgxiAbaVpMmFPJgyPUrG0VpyjL4diCu"
        // const-string: "0p8mXLPxFyBv4phdqx8YrWMD1W9nJbZf"
        // const-string: "G0yvPsPNC2vYmeMn8hYLEKyQ1tXXfhoe"
        // const-string: "IW3zcZDApc8b2NyXBv"
        // const-string: "Oqr2oLquorC4BSN9LXFNL8a9XNzmbM1Z"
        // const-string: "n"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.dp
        // field-ref: com.facebook.ads.redexgen.X.dp->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dp->A03:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dp.A04():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public <init>():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dp->A00:java.util.concurrent.ExecutorService
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.Executors.newSingleThreadExecutor():java.util.concurrent.ExecutorService
    }
    private A02(java.util.List):long {
        // registers=7, insnsUnits=25, instructions=14, tries=0
        // type-ref: java.io.File
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.File.length():long
    }
    public static A03(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dp->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A04():void {
        // registers=1, insnsUnits=60, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.dp->A01:byte[]
    }
    public static A05(com.facebook.ads.redexgen.X.dp, java.io.File):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.dp.A06(java.io.File):void
    }
    private A06(java.io.File):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // invoke: com.facebook.ads.redexgen.X.0E.A03(java.io.File):void
        // invoke: java.io.File.getParentFile():java.io.File
        // invoke: com.facebook.ads.redexgen.X.0E.A01(java.io.File):java.util.List
        // invoke: com.facebook.ads.redexgen.X.dp.A07(java.util.List):void
    }
    private A07(java.util.List):void {
        // registers=12, insnsUnits=168, instructions=83, tries=0
        // const-string: "0WEexOrIiLXDlCjHBxNry1dxuPi8TFF2"
        // const-string: "0ARlW4XVdH4TDXa7R7a2wpH1vFPRrHRN"
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.dp->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dp->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dp->A03:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dp->A03:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dp.A02(java.util.List):long
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: com.facebook.ads.redexgen.X.dp.A08(java.io.File, long, int):boolean
        // invoke: java.io.File.length():long
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.dp.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.dp.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.dp.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.dp.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public abstract A08(java.io.File, long, int):boolean {
    }
    public AFH(java.io.File):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.facebook.ads.redexgen.X.0F
        // field-ref: com.facebook.ads.redexgen.X.dp->A00:java.util.concurrent.ExecutorService
        // invoke: com.facebook.ads.redexgen.X.0F.<init>(com.facebook.ads.redexgen.X.dp, java.io.File):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
    }
}
