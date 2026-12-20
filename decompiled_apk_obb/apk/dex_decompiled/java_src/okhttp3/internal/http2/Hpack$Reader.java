package okhttp3.internal.http2;
// SourceFile: Hpack.java from classes2.dex
final class Hpack$Reader {
    okhttp3.internal.http2.Header[] dynamicTable;
    int dynamicTableByteCount;
    int headerCount;
    private final java.util.List headerList;
    private final int headerTableSizeSetting;
    private int maxDynamicTableByteCount;
    int nextHeaderIndex;
    private final okio.BufferedSource source;

    <init>(int, int, okio.Source):void {
        // registers=5, insnsUnits=37, instructions=19, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Reader->headerList:java.util.List
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Reader->nextHeaderIndex:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->headerCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTableByteCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->headerTableSizeSetting:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->maxDynamicTableByteCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->source:okio.BufferedSource
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: okio.Okio.buffer(okio.Source):okio.BufferedSource
    }
    <init>(int, okio.Source):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: okhttp3.internal.http2.Hpack$Reader.<init>(int, int, okio.Source):void
    }
    private adjustDynamicTableByteCount():void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: okhttp3.internal.http2.Hpack$Reader->maxDynamicTableByteCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTableByteCount:int
        // invoke: okhttp3.internal.http2.Hpack$Reader.clearDynamicTable():void
        // invoke: okhttp3.internal.http2.Hpack$Reader.evictToRecoverBytes(int):int
    }
    private clearDynamicTable():void {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Reader->nextHeaderIndex:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->headerCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTableByteCount:int
        // invoke: java.util.Arrays.fill(java.lang.Object[], java.lang.Object):void
    }
    private dynamicTableIndex(int):int {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // field-ref: okhttp3.internal.http2.Hpack$Reader->nextHeaderIndex:int
    }
    private evictToRecoverBytes(int):int {
        // registers=6, insnsUnits=61, instructions=34, tries=0
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Reader->nextHeaderIndex:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Header->hpackSize:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTableByteCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Header->hpackSize:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTableByteCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->headerCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->headerCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Reader->headerCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->nextHeaderIndex:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->nextHeaderIndex:int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    private getName(int):okio.ByteString {
        // registers=5, insnsUnits=59, instructions=30, tries=0
        // const-string: "Header index too large "
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.http2.Hpack->STATIC_HEADER_TABLE:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Header->name:okio.ByteString
        // field-ref: okhttp3.internal.http2.Hpack->STATIC_HEADER_TABLE:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Header->name:okio.ByteString
        // invoke: okhttp3.internal.http2.Hpack$Reader.isStaticHeader(int):boolean
        // invoke: okhttp3.internal.http2.Hpack$Reader.dynamicTableIndex(int):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    private insertIntoDynamicTable(int, okhttp3.internal.http2.Header):void {
        // registers=8, insnsUnits=101, instructions=57, tries=0
        // type-ref: okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Reader->headerList:java.util.List
        // field-ref: okhttp3.internal.http2.Header->hpackSize:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Header->hpackSize:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->maxDynamicTableByteCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTableByteCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->headerCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Reader->nextHeaderIndex:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Reader->nextHeaderIndex:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->nextHeaderIndex:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Reader->headerCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->headerCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTableByteCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTableByteCount:int
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: okhttp3.internal.http2.Hpack$Reader.dynamicTableIndex(int):int
        // invoke: okhttp3.internal.http2.Hpack$Reader.clearDynamicTable():void
        // invoke: okhttp3.internal.http2.Hpack$Reader.evictToRecoverBytes(int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: okhttp3.internal.http2.Hpack$Reader.dynamicTableIndex(int):int
    }
    private isStaticHeader(int):boolean {
        // registers=4, insnsUnits=12, instructions=9, tries=0
        // field-ref: okhttp3.internal.http2.Hpack->STATIC_HEADER_TABLE:okhttp3.internal.http2.Header[]
    }
    private readByte():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: okhttp3.internal.http2.Hpack$Reader->source:okio.BufferedSource
        // invoke: okio.BufferedSource.readByte():byte
    }
    private readIndexedHeader(int):void {
        // registers=5, insnsUnits=65, instructions=32, tries=0
        // const-string: "Header index too large "
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.http2.Hpack->STATIC_HEADER_TABLE:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Reader->headerList:java.util.List
        // field-ref: okhttp3.internal.http2.Hpack->STATIC_HEADER_TABLE:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Reader->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Reader->headerList:java.util.List
        // invoke: okhttp3.internal.http2.Hpack$Reader.isStaticHeader(int):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: okhttp3.internal.http2.Hpack$Reader.dynamicTableIndex(int):int
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    private readLiteralHeaderWithIncrementalIndexingIndexedName(int):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: okhttp3.internal.http2.Header
        // invoke: okhttp3.internal.http2.Hpack$Reader.getName(int):okio.ByteString
        // invoke: okhttp3.internal.http2.Hpack$Reader.readByteString():okio.ByteString
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, okio.ByteString):void
        // invoke: okhttp3.internal.http2.Hpack$Reader.insertIntoDynamicTable(int, okhttp3.internal.http2.Header):void
    }
    private readLiteralHeaderWithIncrementalIndexingNewName():void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // type-ref: okhttp3.internal.http2.Header
        // invoke: okhttp3.internal.http2.Hpack$Reader.readByteString():okio.ByteString
        // invoke: okhttp3.internal.http2.Hpack.checkLowercase(okio.ByteString):okio.ByteString
        // invoke: okhttp3.internal.http2.Hpack$Reader.readByteString():okio.ByteString
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, okio.ByteString):void
        // invoke: okhttp3.internal.http2.Hpack$Reader.insertIntoDynamicTable(int, okhttp3.internal.http2.Header):void
    }
    private readLiteralHeaderWithoutIndexingIndexedName(int):void {
        // registers=5, insnsUnits=19, instructions=9, tries=0
        // type-ref: okhttp3.internal.http2.Header
        // field-ref: okhttp3.internal.http2.Hpack$Reader->headerList:java.util.List
        // invoke: okhttp3.internal.http2.Hpack$Reader.getName(int):okio.ByteString
        // invoke: okhttp3.internal.http2.Hpack$Reader.readByteString():okio.ByteString
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, okio.ByteString):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private readLiteralHeaderWithoutIndexingNewName():void {
        // registers=5, insnsUnits=23, instructions=11, tries=0
        // type-ref: okhttp3.internal.http2.Header
        // field-ref: okhttp3.internal.http2.Hpack$Reader->headerList:java.util.List
        // invoke: okhttp3.internal.http2.Hpack$Reader.readByteString():okio.ByteString
        // invoke: okhttp3.internal.http2.Hpack.checkLowercase(okio.ByteString):okio.ByteString
        // invoke: okhttp3.internal.http2.Hpack$Reader.readByteString():okio.ByteString
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, okio.ByteString):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public getAndResetHeaderList():java.util.List {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: okhttp3.internal.http2.Hpack$Reader->headerList:java.util.List
        // field-ref: okhttp3.internal.http2.Hpack$Reader->headerList:java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.clear():void
    }
    maxDynamicTableByteCount():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http2.Hpack$Reader->maxDynamicTableByteCount:int
    }
    readByteString():okio.ByteString {
        // registers=6, insnsUnits=49, instructions=28, tries=0
        // field-ref: okhttp3.internal.http2.Hpack$Reader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Hpack$Reader->source:okio.BufferedSource
        // invoke: okhttp3.internal.http2.Hpack$Reader.readByte():int
        // invoke: okhttp3.internal.http2.Hpack$Reader.readInt(int, int):int
        // invoke: okhttp3.internal.http2.Huffman.get():okhttp3.internal.http2.Huffman
        // invoke: okio.BufferedSource.readByteArray(long):byte[]
        // invoke: okhttp3.internal.http2.Huffman.decode(byte[]):byte[]
        // invoke: okio.ByteString.of(byte[]):okio.ByteString
        // invoke: okio.BufferedSource.readByteString(long):okio.ByteString
    }
    readHeaders():void {
        // registers=4, insnsUnits=142, instructions=70, tries=0
        // const-string: "Invalid dynamic table size update "
        // const-string: "index == 0"
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.http2.Hpack$Reader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Hpack$Reader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Hpack$Reader->maxDynamicTableByteCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->headerTableSizeSetting:int
        // field-ref: okhttp3.internal.http2.Hpack$Reader->maxDynamicTableByteCount:int
        // invoke: okio.BufferedSource.exhausted():boolean
        // invoke: okio.BufferedSource.readByte():byte
        // invoke: okhttp3.internal.http2.Hpack$Reader.readInt(int, int):int
        // invoke: okhttp3.internal.http2.Hpack$Reader.readIndexedHeader(int):void
        // invoke: okhttp3.internal.http2.Hpack$Reader.readLiteralHeaderWithIncrementalIndexingNewName():void
        // invoke: okhttp3.internal.http2.Hpack$Reader.readInt(int, int):int
        // invoke: okhttp3.internal.http2.Hpack$Reader.readLiteralHeaderWithIncrementalIndexingIndexedName(int):void
        // invoke: okhttp3.internal.http2.Hpack$Reader.readInt(int, int):int
        // invoke: okhttp3.internal.http2.Hpack$Reader.adjustDynamicTableByteCount():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.http2.Hpack$Reader.readInt(int, int):int
        // invoke: okhttp3.internal.http2.Hpack$Reader.readLiteralHeaderWithoutIndexingIndexedName(int):void
        // invoke: okhttp3.internal.http2.Hpack$Reader.readLiteralHeaderWithoutIndexingNewName():void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    readInt(int, int):int {
        // registers=5, insnsUnits=24, instructions=16, tries=0
        // invoke: okhttp3.internal.http2.Hpack$Reader.readByte():int
    }
}
