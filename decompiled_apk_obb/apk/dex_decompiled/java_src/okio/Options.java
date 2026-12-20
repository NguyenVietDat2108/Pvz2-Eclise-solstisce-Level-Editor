package okio;
// SourceFile: Options.java from classes.dex
public final class Options extends java.util.AbstractList implements java.util.RandomAccess {
    final okio.ByteString[] byteStrings;
    final int[] trie;

    private <init>(okio.ByteString[], int[]):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: okio.Options->byteStrings:okio.ByteString[]
        // field-ref: okio.Options->trie:int[]
        // invoke: java.util.AbstractList.<init>():void
    }
    private static buildTrieRecursive(long, okio.Buffer, int, java.util.List, int, int, java.util.List):void {
        // registers=25, insnsUnits=452, instructions=241, tries=0
        // type-ref: okio.ByteString
        // type-ref: java.lang.AssertionError
        // type-ref: okio.ByteString
        // type-ref: okio.ByteString
        // type-ref: java.lang.Integer
        // type-ref: okio.ByteString
        // type-ref: okio.ByteString
        // type-ref: okio.ByteString
        // type-ref: okio.ByteString
        // type-ref: okio.ByteString
        // type-ref: okio.Buffer
        // type-ref: okio.ByteString
        // type-ref: okio.ByteString
        // type-ref: okio.ByteString
        // type-ref: java.lang.Integer
        // type-ref: okio.ByteString
        // type-ref: java.lang.Integer
        // type-ref: java.lang.AssertionError
        // type-ref: okio.Buffer
        // type-ref: java.lang.AssertionError
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okio.ByteString.size():int
        // invoke: java.lang.AssertionError.<init>():void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okio.ByteString.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okio.ByteString.getByte(int):byte
        // invoke: okio.ByteString.getByte(int):byte
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okio.ByteString.getByte(int):byte
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okio.ByteString.getByte(int):byte
        // invoke: okio.Options.intCount(okio.Buffer):int
        // invoke: okio.Buffer.writeInt(int):okio.Buffer
        // invoke: okio.Buffer.writeInt(int):okio.Buffer
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okio.ByteString.getByte(int):byte
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okio.ByteString.getByte(int):byte
        // invoke: okio.Buffer.writeInt(int):okio.Buffer
        // invoke: okio.Buffer.<init>():void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okio.ByteString.getByte(int):byte
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okio.ByteString.getByte(int):byte
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okio.ByteString.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: okio.Buffer.writeInt(int):okio.Buffer
        // invoke: okio.Options.intCount(okio.Buffer):int
        // invoke: okio.Buffer.writeInt(int):okio.Buffer
        // invoke: okio.Options.buildTrieRecursive(long, okio.Buffer, int, java.util.List, int, int, java.util.List):void
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer.write(okio.Buffer, long):void
        // invoke: okio.ByteString.size():int
        // invoke: okio.ByteString.size():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: okio.ByteString.getByte(int):byte
        // invoke: okio.ByteString.getByte(int):byte
        // invoke: okio.Options.intCount(okio.Buffer):int
        // invoke: okio.Buffer.writeInt(int):okio.Buffer
        // invoke: okio.Buffer.writeInt(int):okio.Buffer
        // invoke: okio.ByteString.getByte(int):byte
        // invoke: okio.Buffer.writeInt(int):okio.Buffer
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okio.ByteString.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: okio.Buffer.writeInt(int):okio.Buffer
        // invoke: java.lang.AssertionError.<init>():void
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.Options.intCount(okio.Buffer):int
        // invoke: okio.Buffer.writeInt(int):okio.Buffer
        // invoke: okio.Options.buildTrieRecursive(long, okio.Buffer, int, java.util.List, int, int, java.util.List):void
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer.write(okio.Buffer, long):void
        // invoke: java.lang.AssertionError.<init>():void
    }
    private static intCount(okio.Buffer):int {
        // registers=5, insnsUnits=9, instructions=6, tries=0
        // invoke: okio.Buffer.size():long
    }
    public static of(okio.ByteString[]):okio.Options {
        // registers=11, insnsUnits=266, instructions=133, tries=0
        // const-string: "duplicate option: "
        // const-string: "the empty byte string is not a supported option"
        // type-ref: okio.Options
        // type-ref: okio.ByteString[]
        // type-ref: int[]
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: okio.ByteString
        // type-ref: okio.ByteString
        // type-ref: okio.ByteString
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: okio.Buffer
        // type-ref: int[]
        // type-ref: okio.Options
        // type-ref: okio.ByteString[]
        // type-ref: java.lang.AssertionError
        // type-ref: java.lang.IllegalArgumentException
        // invoke: okio.Options.<init>(okio.ByteString[], int[]):void
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.Collections.sort(java.util.List):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.Collections.binarySearch(java.util.List, java.lang.Object):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okio.ByteString.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okio.ByteString.startsWith(okio.ByteString):boolean
        // invoke: okio.ByteString.size():int
        // invoke: okio.ByteString.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: okio.Buffer.<init>():void
        // invoke: java.util.List.size():int
        // invoke: okio.Options.buildTrieRecursive(long, okio.Buffer, int, java.util.List, int, int, java.util.List):void
        // invoke: okio.Options.intCount(okio.Buffer):int
        // invoke: okio.Buffer.readInt():int
        // invoke: okio.Buffer.exhausted():boolean
        // invoke: okio.ByteString[].clone():java.lang.Object
        // invoke: okio.Options.<init>(okio.ByteString[], int[]):void
        // invoke: java.lang.AssertionError.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public get(int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.Options.get(int):okio.ByteString
    }
    public get(int):okio.ByteString {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: okio.Options->byteStrings:okio.ByteString[]
    }
    public final size():int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: okio.Options->byteStrings:okio.ByteString[]
    }
}
