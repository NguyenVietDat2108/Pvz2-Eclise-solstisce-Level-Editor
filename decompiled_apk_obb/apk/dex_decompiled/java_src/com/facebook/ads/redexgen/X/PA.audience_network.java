package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class PA extends java.io.InputStream {
    public static byte[] A04;
    public static java.lang.String[] A05;
    public java.security.MessageDigest A00;
    public final com.facebook.ads.redexgen.X.Xn A01;
    public final com.facebook.ads.redexgen.X.P9 A02;
    public final java.io.FileInputStream A03;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "5FxkjmViipfuOEmeGZRh1rWuAhi58BIY"
        // const-string: "P0uDFh8HOwAWvDVGkGeATzc"
        // const-string: "FQ2HPVuJ9Fju5P7EfteSFhbDkCSiUGCr"
        // const-string: "lMnDCDrcSzZtU6RMhKfYe1rO633Hkzz8"
        // const-string: "BZaCeAJ4mpNw1z6aTzzGkvXJAvKgKDg7"
        // const-string: "gl5vlYV0aCgrCc0s0sEnhviYHRKbo8Yg"
        // const-string: "Tgc0UJMQxUN8PgOF6KJ9ZKrej2a3tpw"
        // const-string: "OSPCme8ftb56UzOVrw2bgiBSvmZFYlRk"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.PA->A05:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.PA.A01():void
    }
    public <init>(com.facebook.ads.redexgen.X.Xn, java.io.FileInputStream, com.facebook.ads.redexgen.X.P9):void {
        // registers=7, insnsUnits=28, instructions=16, tries=1
        // field-ref: com.facebook.ads.redexgen.X.PA->A03:java.io.FileInputStream
        // field-ref: com.facebook.ads.redexgen.X.PA->A02:com.facebook.ads.redexgen.X.P9
        // field-ref: com.facebook.ads.redexgen.X.PA->A01:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.PA->A00:java.security.MessageDigest
        // field-ref: com.facebook.ads.redexgen.X.PA->A00:java.security.MessageDigest
        // invoke: java.io.InputStream.<init>():void
        // invoke: com.facebook.ads.redexgen.X.PA.A00(int, int, int):java.lang.String
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
    }
    public static A00(int, int, int):java.lang.String {
        // registers=7, insnsUnits=89, instructions=50, tries=0
        // const-string: "wkBtkBfOXubsKwfKzYpxBJzZI93GSJMw"
        // const-string: "6MRboz4pfSS0DylRcsmX7nz"
        // const-string: "Z3yJOYkAPU5AGas9ZlGFYfEzislvm9u"
        // type-ref: java.lang.String
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.PA->A04:byte[]
        // field-ref: com.facebook.ads.redexgen.X.PA->A05:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.PA->A05:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.PA->A05:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.PA->A05:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.<init>(byte[]):void
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A01():void {
        // registers=1, insnsUnits=17, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.PA->A04:byte[]
    }
    public final available():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.PA->A03:java.io.FileInputStream
        // invoke: java.io.FileInputStream.available():int
    }
    public final read():int {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // type-ref: byte[]
        // invoke: com.facebook.ads.redexgen.X.PA.read(byte[]):int
    }
    public final read(byte[], int, int):int {
        // registers=11, insnsUnits=92, instructions=49, tries=1
        // const-string: "wFnf9K6AarqF2rYbRIkm3wGElU25UaCd"
        // type-ref: java.lang.RuntimeException
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: com.facebook.ads.redexgen.X.PA->A03:java.io.FileInputStream
        // field-ref: com.facebook.ads.redexgen.X.PA->A00:java.security.MessageDigest
        // field-ref: com.facebook.ads.redexgen.X.PA->A05:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.PA->A05:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.PA->A02:com.facebook.ads.redexgen.X.P9
        // field-ref: com.facebook.ads.redexgen.X.PA->A00:java.security.MessageDigest
        // field-ref: com.facebook.ads.redexgen.X.PA->A00:java.security.MessageDigest
        // field-ref: com.facebook.ads.redexgen.X.PA->A01:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.8z->A0u:int
        // invoke: java.io.FileInputStream.read(byte[], int, int):int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.security.MessageDigest.update(byte[], int, int):void
        // invoke: java.security.MessageDigest.digest():byte[]
        // invoke: com.facebook.ads.redexgen.X.Lp.A05(byte[]):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.P9.A87(java.lang.String):void
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.PA.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A9G(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
    }
    public final skip(long):long {
        // registers=10, insnsUnits=25, instructions=16, tries=0
        // type-ref: byte[]
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.facebook.ads.redexgen.X.PA.read(byte[], int, int):int
    }
}
