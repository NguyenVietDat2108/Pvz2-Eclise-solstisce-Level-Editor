package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 8i {
    public static java.util.regex.Pattern A04;
    public static byte[] A05;
    public static java.lang.String[] A06;
    public final java.lang.Integer A00;
    public final java.lang.Integer A01;
    public final java.lang.String A02;
    public final java.util.Set A03;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "pAae9rjDjut"
        // const-string: "tkOSIHX8Zxgz2rZYxn8viKSgU7ZUgPoL"
        // const-string: "1N"
        // const-string: "2VeddHnoq1PdFvEHeLIEgk846BKmCK6O"
        // const-string: "LTbK"
        // const-string: "Z0pa1Fkg3kxxdvs7wsAZFUzX7FqiKd0T"
        // const-string: "C5WWkuKXZZ"
        // const-string: "LwQP7"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.8i->A06:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.8i.A04():void
    }
    public <init>(java.util.Set, java.lang.Integer, java.lang.Integer, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.8i->A03:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.8i->A00:java.lang.Integer
        // field-ref: com.facebook.ads.redexgen.X.8i->A01:java.lang.Integer
        // field-ref: com.facebook.ads.redexgen.X.8i->A02:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(java.lang.String[], java.lang.Integer, java.lang.Integer):void {
        // registers=6, insnsUnits=35, instructions=17, tries=0
        // type-ref: java.lang.String[]
        // type-ref: java.util.LinkedHashSet
        // field-ref: com.facebook.ads.redexgen.X.8i->A03:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.8i->A03:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.8i->A00:java.lang.Integer
        // field-ref: com.facebook.ads.redexgen.X.8i->A01:java.lang.Integer
        // field-ref: com.facebook.ads.redexgen.X.8i->A02:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.LinkedHashSet.<init>():void
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
        // invoke: com.facebook.ads.redexgen.X.8i.A01():java.lang.String
    }
    public static A00(java.lang.String):com.facebook.ads.redexgen.X.8i {
        // registers=8, insnsUnits=70, instructions=38, tries=0
        // type-ref: java.util.LinkedHashSet
        // type-ref: com.facebook.ads.redexgen.X.8i
        // invoke: java.util.LinkedHashSet.<init>():void
        // invoke: com.facebook.ads.redexgen.X.8i.A03():java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.facebook.ads.redexgen.X.8i.<init>(java.util.Set, java.lang.Integer, java.lang.Integer, java.lang.String):void
    }
    private A01():java.lang.String {
        // registers=9, insnsUnits=116, instructions=63, tries=0
        // const-string: "stwUo5SqMlMCevvnzS9Ivu5YLcfkOLDd"
        // const-string: "Jjxe8gs2e3QRovgCJLhIxlujBEulNGa6"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.8i->A03:java.util.Set
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.facebook.ads.redexgen.X.8i->A00:java.lang.Integer
        // field-ref: com.facebook.ads.redexgen.X.8i->A01:java.lang.Integer
        // field-ref: com.facebook.ads.redexgen.X.8i->A00:java.lang.Integer
        // field-ref: com.facebook.ads.redexgen.X.8i->A01:java.lang.Integer
        // field-ref: com.facebook.ads.redexgen.X.8i->A06:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.8i->A06:java.lang.String[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.8i.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.toUpperCase():java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.8i.A02(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static A02(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.8i->A05:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A03():java.util.regex.Pattern {
        // registers=5, insnsUnits=59, instructions=32, tries=0
        // const-string: "NLwo"
        // const-string: "S7Le7uzzm1"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.8i->A04:java.util.regex.Pattern
        // field-ref: com.facebook.ads.redexgen.X.8i->A06:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.8i->A06:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.8i->A04:java.util.regex.Pattern
        // field-ref: com.facebook.ads.redexgen.X.8i->A04:java.util.regex.Pattern
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: com.facebook.ads.redexgen.X.8i.A02(int, int, int):java.lang.String
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A04():void {
        // registers=1, insnsUnits=37, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.8i->A05:byte[]
    }
    public final A05():java.lang.Integer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.8i->A00:java.lang.Integer
    }
    public final A06():java.lang.Integer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.8i->A01:java.lang.Integer
    }
    public final A07():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.8i->A02:java.lang.String
    }
    public final A08():java.lang.String {
        // registers=8, insnsUnits=142, instructions=76, tries=0
        // const-string: "k7iHL"
        // const-string: "M5"
        // const-string: "AO7Nq"
        // const-string: "hv"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.8i->A03:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.8i->A06:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.8i->A06:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.8i->A06:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.8i->A06:java.lang.String[]
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.8i.A02(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.8i.A02(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.8i.A02(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=81, instructions=44, tries=0
        // const-string: "YHhc40Na8nm"
        // type-ref: com.facebook.ads.redexgen.X.8i
        // type-ref: com.facebook.ads.redexgen.X.8i
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.8i->A00:java.lang.Integer
        // field-ref: com.facebook.ads.redexgen.X.8i->A06:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.8i->A06:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.8i->A00:java.lang.Integer
        // field-ref: com.facebook.ads.redexgen.X.8i->A01:java.lang.Integer
        // field-ref: com.facebook.ads.redexgen.X.8i->A01:java.lang.Integer
        // field-ref: com.facebook.ads.redexgen.X.8i->A03:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.8i->A03:java.util.Set
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.Integer.equals(java.lang.Object):boolean
        // invoke: java.lang.Integer.equals(java.lang.Object):boolean
        // invoke: java.util.Set.equals(java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=4, insnsUnits=35, instructions=21, tries=0
        // field-ref: com.facebook.ads.redexgen.X.8i->A03:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.8i->A00:java.lang.Integer
        // field-ref: com.facebook.ads.redexgen.X.8i->A01:java.lang.Integer
        // invoke: java.util.Set.hashCode():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
    }
}
