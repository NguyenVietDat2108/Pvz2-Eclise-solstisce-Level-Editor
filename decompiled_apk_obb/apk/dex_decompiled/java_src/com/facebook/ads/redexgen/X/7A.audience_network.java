package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public abstract class 7A {
    public static byte[] A04;
    public static java.lang.String[] A05;
    public static final java.lang.String A06;
    public final long A00;
    public final com.facebook.ads.redexgen.X.78 A01;
    public final com.facebook.ads.redexgen.X.79 A02;
    public final java.lang.Object A03;

    public static <clinit>():void {
        // registers=3, insnsUnits=58, instructions=33, tries=0
        // const-string: "IPzGtGdAf7dMWjoiAfsJwT8MSbfW"
        // const-string: "XMCeZkZyu3cdrivUr2jZRBASAtioBKsk"
        // const-string: "M9df3TmYW4NVaJXwV617xCLf0ka0RL"
        // const-string: "QgNQyFbsObpuCkNzfa3XkTwr8fWterHM"
        // const-string: "OM6XrXF8htknNzzoWXy"
        // const-string: "2umg9hNEEJctkPlZR8BXtgIxIwG9FY0j"
        // const-string: "MjJVouBCVmg2kVwWDhDqrlmadtoLZ7M"
        // const-string: "22y3hOnyLMExHbJepmdK5jKs80KnwphC"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.7A
        // field-ref: com.facebook.ads.redexgen.X.7A->A05:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.7A->A06:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.7A.A04():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public <init>(long, com.facebook.ads.redexgen.X.78, java.lang.Object, com.facebook.ads.redexgen.X.79):void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.7A->A00:long
        // field-ref: com.facebook.ads.redexgen.X.7A->A01:com.facebook.ads.redexgen.X.78
        // field-ref: com.facebook.ads.redexgen.X.7A->A03:java.lang.Object
        // field-ref: com.facebook.ads.redexgen.X.7A->A02:com.facebook.ads.redexgen.X.79
        // invoke: java.lang.Object.<init>():void
    }
    private final A00():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.7A->A00:long
    }
    private final A01():com.facebook.ads.redexgen.X.78 {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.7A->A01:com.facebook.ads.redexgen.X.78
    }
    private final A02():com.facebook.ads.redexgen.X.79 {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.7A->A02:com.facebook.ads.redexgen.X.79
    }
    public static A03(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.7A->A04:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A04():void {
        // registers=1, insnsUnits=17, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.7A->A04:byte[]
    }
    public final A05():int {
        // registers=3, insnsUnits=35, instructions=21, tries=1
        // invoke: com.facebook.ads.redexgen.X.7A.A01():com.facebook.ads.redexgen.X.78
        // invoke: com.facebook.ads.redexgen.X.7A.A01():com.facebook.ads.redexgen.X.78
        // invoke: com.facebook.ads.redexgen.X.78.A02():java.lang.String
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: com.facebook.ads.redexgen.X.7A.A06():int
        // invoke: com.facebook.ads.redexgen.X.6O.A03(java.lang.Throwable):void
    }
    public abstract A06():int {
    }
    public final A07():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.7A->A03:java.lang.Object
    }
    public abstract A08(org.json.JSONObject):org.json.JSONObject {
    }
    public final A09(boolean):org.json.JSONObject {
        // registers=9, insnsUnits=139, instructions=75, tries=2
        // const-string: "j6hvLenmhks7DifvzYp6ZMm4s1P7WZuQ"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.RuntimeException
        // type-ref: com.facebook.ads.redexgen.X.77
        // type-ref: com.facebook.ads.redexgen.X.77
        // field-ref: com.facebook.ads.redexgen.X.7A->A00:long
        // field-ref: com.facebook.ads.redexgen.X.7A->A01:com.facebook.ads.redexgen.X.78
        // field-ref: com.facebook.ads.redexgen.X.7A->A01:com.facebook.ads.redexgen.X.78
        // field-ref: com.facebook.ads.redexgen.X.7A->A02:com.facebook.ads.redexgen.X.79
        // field-ref: com.facebook.ads.redexgen.X.79->A04:com.facebook.ads.redexgen.X.79
        // field-ref: com.facebook.ads.redexgen.X.7A->A02:com.facebook.ads.redexgen.X.79
        // field-ref: com.facebook.ads.redexgen.X.79->A04:com.facebook.ads.redexgen.X.79
        // field-ref: com.facebook.ads.redexgen.X.7A->A05:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.7A->A05:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.7A->A03:java.lang.Object
        // field-ref: com.facebook.ads.redexgen.X.7A->A03:java.lang.Object
        // field-ref: com.facebook.ads.redexgen.X.76->A07:com.facebook.ads.redexgen.X.76
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.facebook.ads.redexgen.X.7A.A03(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.7A.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.78.A03():org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.7A.A07():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.7A.A08(org.json.JSONObject):org.json.JSONObject
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.7A.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.77.A08():org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.77.<init>(com.facebook.ads.redexgen.X.76):void
        // invoke: com.facebook.ads.redexgen.X.77.A08():org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.6O.A03(java.lang.Throwable):void
    }
    public abstract A0A(com.facebook.ads.redexgen.X.7A):boolean {
    }
    public final A0B(com.facebook.ads.redexgen.X.7A, java.util.EnumSet):boolean {
        // registers=11, insnsUnits=146, instructions=80, tries=0
        // field-ref: com.facebook.ads.redexgen.X.79->A04:com.facebook.ads.redexgen.X.79
        // field-ref: com.facebook.ads.redexgen.X.79->A04:com.facebook.ads.redexgen.X.79
        // field-ref: com.facebook.ads.redexgen.X.6z->A0E:com.facebook.ads.redexgen.X.6z
        // field-ref: com.facebook.ads.redexgen.X.6z->A0C:com.facebook.ads.redexgen.X.6z
        // field-ref: com.facebook.ads.redexgen.X.6z->A0D:com.facebook.ads.redexgen.X.6z
        // field-ref: com.facebook.ads.redexgen.X.79->A0D:com.facebook.ads.redexgen.X.79
        // field-ref: com.facebook.ads.redexgen.X.79->A0B:com.facebook.ads.redexgen.X.79
        // field-ref: com.facebook.ads.redexgen.X.7A->A00:long
        // invoke: com.facebook.ads.redexgen.X.7A.A02():com.facebook.ads.redexgen.X.79
        // invoke: com.facebook.ads.redexgen.X.7A.A02():com.facebook.ads.redexgen.X.79
        // invoke: com.facebook.ads.redexgen.X.7A.A02():com.facebook.ads.redexgen.X.79
        // invoke: com.facebook.ads.redexgen.X.7A.A02():com.facebook.ads.redexgen.X.79
        // invoke: com.facebook.ads.redexgen.X.7A.A0A(com.facebook.ads.redexgen.X.7A):boolean
        // invoke: java.util.EnumSet.contains(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.7A.A0A(com.facebook.ads.redexgen.X.7A):boolean
        // invoke: java.util.EnumSet.contains(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.7A.A01():com.facebook.ads.redexgen.X.78
        // invoke: com.facebook.ads.redexgen.X.7A.A01():com.facebook.ads.redexgen.X.78
        // invoke: com.facebook.ads.redexgen.X.7A.A01():com.facebook.ads.redexgen.X.78
        // invoke: com.facebook.ads.redexgen.X.78.A02():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.7A.A01():com.facebook.ads.redexgen.X.78
        // invoke: com.facebook.ads.redexgen.X.78.A02():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.EnumSet.contains(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.7A.A02():com.facebook.ads.redexgen.X.79
        // invoke: com.facebook.ads.redexgen.X.7A.A02():com.facebook.ads.redexgen.X.79
        // invoke: com.facebook.ads.redexgen.X.6C.A08():long
        // invoke: com.facebook.ads.redexgen.X.7A.A00():long
        // invoke: java.lang.Math.abs(long):long
        // invoke: com.facebook.ads.redexgen.X.6C.A09():long
    }
}
