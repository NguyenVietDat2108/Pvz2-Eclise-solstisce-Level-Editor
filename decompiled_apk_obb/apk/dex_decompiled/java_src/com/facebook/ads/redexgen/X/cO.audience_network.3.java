package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class cO implements com.facebook.ads.redexgen.X.M4 {
    public static byte[] A03;
    public com.facebook.ads.redexgen.X.2C A00;
    public final com.facebook.ads.redexgen.X.Px A01;
    public final java.util.List A02;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.cO.A01():void
    }
    public <init>(java.util.List, android.os.Bundle, com.facebook.ads.redexgen.X.Px):void {
        // registers=10, insnsUnits=83, instructions=42, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.facebook.ads.redexgen.X.2A
        // type-ref: android.os.Bundle
        // type-ref: com.facebook.ads.redexgen.X.cN
        // type-ref: com.facebook.ads.redexgen.X.2C
        // field-ref: com.facebook.ads.redexgen.X.cO->A02:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.cO->A01:com.facebook.ads.redexgen.X.Px
        // field-ref: com.facebook.ads.redexgen.X.cO->A02:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.cO->A00:com.facebook.ads.redexgen.X.2C
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.facebook.ads.redexgen.X.cO.A00(int, int, int):java.lang.String
        // invoke: android.os.Bundle.getParcelableArrayList(java.lang.String):java.util.ArrayList
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.cN.<init>(com.facebook.ads.redexgen.X.2A, android.os.Bundle):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.cO.A00(int, int, int):java.lang.String
        // invoke: android.os.Bundle.getByteArray(java.lang.String):byte[]
        // invoke: com.facebook.ads.redexgen.X.Ly.A00(byte[]):java.io.Serializable
    }
    public <init>(java.util.List, com.facebook.ads.redexgen.X.Px):void {
        // registers=7, insnsUnits=51, instructions=24, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.facebook.ads.redexgen.X.2A
        // type-ref: com.facebook.ads.redexgen.X.cN
        // type-ref: com.facebook.ads.redexgen.X.2C
        // field-ref: com.facebook.ads.redexgen.X.cO->A02:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.cO->A01:com.facebook.ads.redexgen.X.Px
        // field-ref: com.facebook.ads.redexgen.X.cO->A02:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.cO->A00:com.facebook.ads.redexgen.X.2C
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.cN.<init>(com.facebook.ads.redexgen.X.2A):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.2C.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.cO->A03:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=22, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.cO->A03:byte[]
    }
    public final A02():android.os.Bundle {
        // registers=6, insnsUnits=73, instructions=36, tries=0
        // type-ref: android.os.Bundle
        // type-ref: java.util.ArrayList
        // type-ref: com.facebook.ads.redexgen.X.cN
        // field-ref: com.facebook.ads.redexgen.X.cO->A00:com.facebook.ads.redexgen.X.2C
        // field-ref: com.facebook.ads.redexgen.X.cO->A02:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.cO->A02:java.util.List
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Ly.A01(java.io.Serializable):byte[]
        // invoke: com.facebook.ads.redexgen.X.cO.A00(int, int, int):java.lang.String
        // invoke: android.os.Bundle.putByteArray(java.lang.String, byte[]):void
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.cN.A05():android.os.Bundle
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.cO.A00(int, int, int):java.lang.String
        // invoke: android.os.Bundle.putParcelableArrayList(java.lang.String, java.util.ArrayList):void
    }
    public final A03():com.facebook.ads.redexgen.X.2C {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.cO->A00:com.facebook.ads.redexgen.X.2C
    }
    public final A04():void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // type-ref: com.facebook.ads.redexgen.X.cN
        // field-ref: com.facebook.ads.redexgen.X.cO->A00:com.facebook.ads.redexgen.X.2C
        // field-ref: com.facebook.ads.redexgen.X.cO->A02:java.util.List
        // invoke: com.facebook.ads.redexgen.X.2C.A03():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.cN.A06():void
    }
    public final A05():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.cO->A00:com.facebook.ads.redexgen.X.2C
        // invoke: com.facebook.ads.redexgen.X.2C.A02():void
    }
    public final A06(double, double):void {
        // registers=9, insnsUnits=45, instructions=22, tries=0
        // type-ref: com.facebook.ads.redexgen.X.cN
        // field-ref: com.facebook.ads.redexgen.X.cO->A00:com.facebook.ads.redexgen.X.2C
        // field-ref: com.facebook.ads.redexgen.X.cO->A01:com.facebook.ads.redexgen.X.Px
        // field-ref: com.facebook.ads.redexgen.X.cO->A00:com.facebook.ads.redexgen.X.2C
        // field-ref: com.facebook.ads.redexgen.X.cO->A02:java.util.List
        // invoke: com.facebook.ads.redexgen.X.2C.A05(double, double):void
        // invoke: com.facebook.ads.redexgen.X.Px.A7o():double
        // invoke: com.facebook.ads.redexgen.X.2C.A04(double, double):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.cN.A07(double, double):void
    }
}
