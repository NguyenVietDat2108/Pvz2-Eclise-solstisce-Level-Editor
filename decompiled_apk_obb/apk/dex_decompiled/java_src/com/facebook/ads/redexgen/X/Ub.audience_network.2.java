package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Ub extends com.facebook.ads.redexgen.X.I7 {
    public static byte[] A00;
    public static final java.util.regex.Pattern A01;
    public static final java.util.regex.Pattern A02;
    public static final java.util.regex.Pattern A03;

    public static <clinit>():void {
        // registers=4, insnsUnits=54, instructions=27, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Ub->A01:java.util.regex.Pattern
        // field-ref: com.facebook.ads.redexgen.X.Ub->A02:java.util.regex.Pattern
        // field-ref: com.facebook.ads.redexgen.X.Ub->A03:java.util.regex.Pattern
        // invoke: com.facebook.ads.redexgen.X.Ub.A07():void
        // invoke: com.facebook.ads.redexgen.X.Ub.A06(int, int, int):java.lang.String
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: com.facebook.ads.redexgen.X.Ub.A06(int, int, int):java.lang.String
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: com.facebook.ads.redexgen.X.Ub.A06(int, int, int):java.lang.String
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
    }
    public <init>(java.lang.String, long, long, long, java.io.File):void {
        // registers=9, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.I7.<init>(java.lang.String, long, long, long, java.io.File):void
    }
    public static A00(java.io.File, com.facebook.ads.redexgen.X.IB):com.facebook.ads.redexgen.X.Ub {
        // registers=12, insnsUnits=87, instructions=48, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Ub
        // field-ref: com.facebook.ads.redexgen.X.Ub->A03:java.util.regex.Pattern
        // invoke: java.io.File.getName():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Ub.A06(int, int, int):java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.Ub.A05(java.io.File, com.facebook.ads.redexgen.X.IB):java.io.File
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: java.io.File.length():long
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.facebook.ads.redexgen.X.IB.A0C(int):java.lang.String
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: com.facebook.ads.redexgen.X.Ub.<init>(java.lang.String, long, long, long, java.io.File):void
    }
    public static A01(java.lang.String, long):com.facebook.ads.redexgen.X.Ub {
        // registers=12, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Ub
        // invoke: com.facebook.ads.redexgen.X.Ub.<init>(java.lang.String, long, long, long, java.io.File):void
    }
    public static A02(java.lang.String, long):com.facebook.ads.redexgen.X.Ub {
        // registers=12, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Ub
        // invoke: com.facebook.ads.redexgen.X.Ub.<init>(java.lang.String, long, long, long, java.io.File):void
    }
    public static A03(java.lang.String, long, long):com.facebook.ads.redexgen.X.Ub {
        // registers=14, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Ub
        // invoke: com.facebook.ads.redexgen.X.Ub.<init>(java.lang.String, long, long, long, java.io.File):void
    }
    public static A04(java.io.File, int, long, long):java.io.File {
        // registers=10, insnsUnits=49, instructions=23, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.Ub.A06(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.Ub.A06(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
    }
    public static A05(java.io.File, com.facebook.ads.redexgen.X.IB):java.io.File {
        // registers=12, insnsUnits=84, instructions=46, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Ub->A02:java.util.regex.Pattern
        // field-ref: com.facebook.ads.redexgen.X.Ub->A01:java.util.regex.Pattern
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Iy.A0O(java.lang.String):java.lang.String
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.io.File.getParentFile():java.io.File
        // invoke: com.facebook.ads.redexgen.X.IB.A08(java.lang.String):int
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: com.facebook.ads.redexgen.X.Ub.A04(java.io.File, int, long, long):java.io.File
        // invoke: java.io.File.renameTo(java.io.File):boolean
    }
    public static A06(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Ub->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A07():void {
        // registers=1, insnsUnits=62, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Ub->A00:byte[]
    }
    public final A08(int):com.facebook.ads.redexgen.X.Ub {
        // registers=11, insnsUnits=34, instructions=17, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Ub
        // field-ref: com.facebook.ads.redexgen.X.I7->A05:boolean
        // field-ref: com.facebook.ads.redexgen.X.I7->A03:java.io.File
        // field-ref: com.facebook.ads.redexgen.X.I7->A02:long
        // field-ref: com.facebook.ads.redexgen.X.I7->A04:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.I7->A02:long
        // field-ref: com.facebook.ads.redexgen.X.I7->A01:long
        // invoke: com.facebook.ads.redexgen.X.IJ.A04(boolean):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.io.File.getParentFile():java.io.File
        // invoke: com.facebook.ads.redexgen.X.Ub.A04(java.io.File, int, long, long):java.io.File
        // invoke: com.facebook.ads.redexgen.X.Ub.<init>(java.lang.String, long, long, long, java.io.File):void
    }
}
