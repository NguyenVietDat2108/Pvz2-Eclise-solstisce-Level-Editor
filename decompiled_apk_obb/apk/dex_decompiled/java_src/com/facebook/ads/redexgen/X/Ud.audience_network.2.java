package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Ud implements com.facebook.ads.redexgen.X.ID {
    public static byte[] A02;
    public static java.lang.String[] A03;
    public static final com.facebook.ads.redexgen.X.Ud A04;
    public int A00;
    public final java.util.Map A01;

    public static <clinit>():void {
        // registers=3, insnsUnits=61, instructions=34, tries=0
        // const-string: ""
        // const-string: "E0qfI7DZu8nkzGv3MH4nJgqlD44FCDGV"
        // const-string: "PylumRpOhcOqV8SE"
        // const-string: "Pn3Or3lb8D1PR4hBSIJHER"
        // const-string: "QrYBpEt5fxgmrBLneQSlInRulpYQYEG6"
        // const-string: "kBYBv8gRMrLmplmIT6dDUsqqwhnWF3zw"
        // const-string: "1HLCV5Ojolr5GVwArEzJLOO78iGdJHxw"
        // const-string: "UyANx1"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.Ud
        // field-ref: com.facebook.ads.redexgen.X.Ud->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Ud->A04:com.facebook.ads.redexgen.X.Ud
        // invoke: com.facebook.ads.redexgen.X.Ud.A03():void
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: com.facebook.ads.redexgen.X.Ud.<init>(java.util.Map):void
    }
    public <init>(java.util.Map):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Ud->A01:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
    }
    public static A00(java.io.DataInputStream):com.facebook.ads.redexgen.X.Ud {
        // registers=9, insnsUnits=100, instructions=50, tries=0
        // const-string: "zQpUPHnv7TxzcbRfe6tZ6j"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.RuntimeException
        // type-ref: byte[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // type-ref: com.facebook.ads.redexgen.X.Ud
        // field-ref: com.facebook.ads.redexgen.X.Ud->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Ud->A03:java.lang.String[]
        // invoke: java.io.DataInputStream.readInt():int
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.io.DataInputStream.readUTF():java.lang.String
        // invoke: java.io.DataInputStream.readInt():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.io.DataInputStream.readFully(byte[]):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Ud.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Ud.<init>(java.util.Map):void
    }
    public static A01(int, int, int):java.lang.String {
        // registers=7, insnsUnits=100, instructions=57, tries=0
        // const-string: "rKK8X5tVBBDKhSudhE31wx"
        // const-string: "FSEtti"
        // const-string: ""
        // const-string: "3tkzovd4FYEmOrd3uFeQsH7k2lQqNCGR"
        // const-string: "QPp8yxf18vRmRgJoVMCalcriT9AA2Yst"
        // type-ref: java.lang.String
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.Ud->A02:byte[]
        // field-ref: com.facebook.ads.redexgen.X.Ud->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Ud->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Ud->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Ud->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Ud->A03:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.<init>(byte[]):void
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A02(java.util.Map, com.facebook.ads.redexgen.X.IF):java.util.Map {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: com.facebook.ads.redexgen.X.IF.A04():java.util.List
        // invoke: com.facebook.ads.redexgen.X.Ud.A04(java.util.HashMap, java.util.List):void
        // invoke: com.facebook.ads.redexgen.X.IF.A05():java.util.Map
        // invoke: com.facebook.ads.redexgen.X.Ud.A05(java.util.HashMap, java.util.Map):void
    }
    public static A03():void {
        // registers=4, insnsUnits=80, instructions=19, tries=0
        // const-string: "Wq4xFI36yK0vrvDqIYZkxKx0C2M1IMKh"
        // type-ref: byte[]
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.Ud->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Ud->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Ud->A02:byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A04(java.util.HashMap, java.util.List):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
    }
    public static A05(java.util.HashMap, java.util.Map):void {
        // registers=7, insnsUnits=79, instructions=43, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Ud.A07(java.lang.Object):byte[]
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.facebook.ads.redexgen.X.Ud.A01(int, int, int):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private A06(java.util.Map):boolean {
        // registers=6, insnsUnits=61, instructions=33, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: byte[]
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Ud->A01:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.Ud->A01:java.util.Map
        // invoke: java.util.Map.size():int
        // invoke: java.util.Map.size():int
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    public static A07(java.lang.Object):byte[] {
        // registers=4, insnsUnits=62, instructions=33, tries=0
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.lang.Long.longValue():long
        // invoke: java.nio.ByteBuffer.putLong(long):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: com.facebook.ads.redexgen.X.Ud.A01(int, int, int):java.lang.String
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    public final A08(com.facebook.ads.redexgen.X.IF):com.facebook.ads.redexgen.X.Ud {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Ud
        // field-ref: com.facebook.ads.redexgen.X.Ud->A01:java.util.Map
        // invoke: com.facebook.ads.redexgen.X.Ud.A02(java.util.Map, com.facebook.ads.redexgen.X.IF):java.util.Map
        // invoke: com.facebook.ads.redexgen.X.Ud.A06(java.util.Map):boolean
        // invoke: com.facebook.ads.redexgen.X.Ud.<init>(java.util.Map):void
    }
    public final A09(java.io.DataOutputStream):void {
        // registers=5, insnsUnits=55, instructions=27, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Ud->A01:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.Ud->A01:java.util.Map
        // invoke: java.util.Map.size():int
        // invoke: java.io.DataOutputStream.writeInt(int):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.io.DataOutputStream.writeUTF(java.lang.String):void
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.io.DataOutputStream.writeInt(int):void
        // invoke: java.io.DataOutputStream.write(byte[]):void
    }
    public final A5W(java.lang.String, long):long {
        // registers=6, insnsUnits=26, instructions=14, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Ud->A01:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.Ud->A01:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.nio.ByteBuffer.wrap(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.getLong():long
    }
    public final A5Y(java.lang.String, java.lang.String):java.lang.String {
        // registers=7, insnsUnits=36, instructions=19, tries=0
        // type-ref: byte[]
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Ud->A01:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.Ud->A01:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Ud.A01(int, int, int):java.lang.String
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=27, instructions=16, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Ud
        // field-ref: com.facebook.ads.redexgen.X.Ud->A01:java.util.Map
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.facebook.ads.redexgen.X.Ud.A06(java.util.Map):boolean
    }
    public final hashCode():int {
        // registers=7, insnsUnits=86, instructions=47, tries=0
        // const-string: "oFmiTb5ocNjXgy8itQp3Jt"
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: byte[]
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.Ud->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Ud->A01:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.Ud->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Ud->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Ud->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Ud->A00:int
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Arrays.hashCode(byte[]):int
        // invoke: java.lang.RuntimeException.<init>():void
    }
}
