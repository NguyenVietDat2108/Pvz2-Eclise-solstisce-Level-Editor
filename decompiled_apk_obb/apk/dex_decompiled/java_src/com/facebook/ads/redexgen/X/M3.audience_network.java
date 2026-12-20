package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class M3 {
    public static byte[] A00;
    public static final java.util.regex.Pattern A01;

    public static <clinit>():void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.M3->A01:java.util.regex.Pattern
        // invoke: com.facebook.ads.redexgen.X.M3.A07():void
        // invoke: com.facebook.ads.redexgen.X.M3.A02(int, int, int):java.lang.String
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00():java.lang.String {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // type-ref: java.lang.Exception
        // invoke: com.facebook.ads.redexgen.X.M3.A02(int, int, int):java.lang.String
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.M3.A06(java.lang.Throwable, int, int, boolean):java.lang.String
    }
    public static A01(int):java.lang.String {
        // registers=5, insnsUnits=27, instructions=16, tries=0
        // type-ref: java.util.Random
        // invoke: java.util.Random.<init>():void
        // invoke: java.util.Random.nextFloat():float
        // invoke: com.facebook.ads.redexgen.X.M3.A00():java.lang.String
    }
    public static A02(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.M3->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A03(android.content.Context, java.lang.Throwable):java.lang.String {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // invoke: com.facebook.ads.redexgen.X.JQ.A0G(android.content.Context):int
        // invoke: com.facebook.ads.redexgen.X.JQ.A01(android.content.Context):int
        // invoke: com.facebook.ads.redexgen.X.JQ.A11(android.content.Context):boolean
        // invoke: com.facebook.ads.redexgen.X.M3.A06(java.lang.Throwable, int, int, boolean):java.lang.String
    }
    public static A04(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // field-ref: com.facebook.ads.redexgen.X.M3->A01:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
    }
    public static A05(java.lang.String):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.M3.A04(java.lang.String):java.lang.String
    }
    public static A06(java.lang.Throwable, int, int, boolean):java.lang.String {
        // registers=9, insnsUnits=70, instructions=36, tries=1
        // type-ref: com.facebook.ads.redexgen.X.Tg
        // type-ref: com.facebook.ads.redexgen.X.Te
        // type-ref: com.facebook.ads.redexgen.X.Td
        // type-ref: com.facebook.ads.redexgen.X.Tf
        // type-ref: com.facebook.ads.redexgen.X.Th
        // type-ref: com.facebook.ads.redexgen.X.M2
        // type-ref: java.io.PrintWriter
        // invoke: com.facebook.ads.redexgen.X.M3.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Tg.<init>(com.facebook.ads.redexgen.X.Lz):void
        // invoke: com.facebook.ads.redexgen.X.Te.<init>(com.facebook.ads.redexgen.X.M1, int):void
        // invoke: com.facebook.ads.redexgen.X.Td.<init>(com.facebook.ads.redexgen.X.M1, int, int):void
        // invoke: com.facebook.ads.redexgen.X.Tf.<init>(com.facebook.ads.redexgen.X.M1):void
        // invoke: com.facebook.ads.redexgen.X.Th.<init>(com.facebook.ads.redexgen.X.M1, int, com.facebook.ads.redexgen.X.M1):void
        // invoke: com.facebook.ads.redexgen.X.M2.<init>(com.facebook.ads.redexgen.X.M1):void
        // invoke: java.io.PrintWriter.<init>(java.io.Writer):void
        // invoke: java.lang.Throwable.printStackTrace(java.io.PrintWriter):void
        // invoke: com.facebook.ads.redexgen.X.Th.flush():void
        // invoke: com.facebook.ads.redexgen.X.Tg.toString():java.lang.String
    }
    public static A07():void {
        // registers=1, insnsUnits=44, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.M3->A00:byte[]
    }
    public static A08(com.facebook.ads.redexgen.X.M0):boolean {
        // registers=5, insnsUnits=71, instructions=39, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: com.facebook.ads.redexgen.X.M0.A02():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.M3.A0A(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.M0.A01():java.lang.Iterable
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.M3.A0A(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.M0.A00():java.lang.Iterable
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.M3.A0A(java.lang.String):boolean
    }
    public static A09(com.facebook.ads.redexgen.X.M0):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.M3.A08(com.facebook.ads.redexgen.X.M0):boolean
    }
    public static A0A(java.lang.String):boolean {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // invoke: com.facebook.ads.redexgen.X.M3.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
    }
    public static A0B(java.lang.String):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.M3.A0A(java.lang.String):boolean
    }
}
