package okhttp3.internal.http2;
// SourceFile: Hpack.java from classes2.dex
final class Hpack$Writer {
    private static final int SETTINGS_HEADER_TABLE_SIZE;
    private static final int SETTINGS_HEADER_TABLE_SIZE_LIMIT;
    okhttp3.internal.http2.Header[] dynamicTable;
    int dynamicTableByteCount;
    private boolean emitDynamicTableSizeUpdate;
    int headerCount;
    int headerTableSizeSetting;
    int maxDynamicTableByteCount;
    int nextHeaderIndex;
    private final okio.Buffer out;
    private int smallestHeaderTableSizeSetting;
    private final boolean useCompression;

    <init>(int, boolean, okio.Buffer):void {
        // registers=5, insnsUnits=33, instructions=17, tries=0
        // type-ref: okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Writer->smallestHeaderTableSizeSetting:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Writer->nextHeaderIndex:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->headerCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTableByteCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->headerTableSizeSetting:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->maxDynamicTableByteCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->useCompression:boolean
        // field-ref: okhttp3.internal.http2.Hpack$Writer->out:okio.Buffer
        // invoke: java.lang.Object.<init>():void
    }
    <init>(okio.Buffer):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // invoke: okhttp3.internal.http2.Hpack$Writer.<init>(int, boolean, okio.Buffer):void
    }
    private adjustDynamicTableByteCount():void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: okhttp3.internal.http2.Hpack$Writer->maxDynamicTableByteCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTableByteCount:int
        // invoke: okhttp3.internal.http2.Hpack$Writer.clearDynamicTable():void
        // invoke: okhttp3.internal.http2.Hpack$Writer.evictToRecoverBytes(int):int
    }
    private clearDynamicTable():void {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Writer->nextHeaderIndex:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->headerCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTableByteCount:int
        // invoke: java.util.Arrays.fill(java.lang.Object[], java.lang.Object):void
    }
    private evictToRecoverBytes(int):int {
        // registers=6, insnsUnits=74, instructions=41, tries=0
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Writer->nextHeaderIndex:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Header->hpackSize:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTableByteCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Header->hpackSize:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTableByteCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->headerCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->headerCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Writer->headerCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Writer->nextHeaderIndex:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->nextHeaderIndex:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->nextHeaderIndex:int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.util.Arrays.fill(java.lang.Object[], int, int, java.lang.Object):void
    }
    private insertIntoDynamicTable(okhttp3.internal.http2.Header):void {
        // registers=8, insnsUnits=68, instructions=38, tries=0
        // type-ref: okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Header->hpackSize:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->maxDynamicTableByteCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTableByteCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->headerCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Writer->nextHeaderIndex:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Writer->nextHeaderIndex:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->nextHeaderIndex:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Writer->headerCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->headerCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTableByteCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTableByteCount:int
        // invoke: okhttp3.internal.http2.Hpack$Writer.clearDynamicTable():void
        // invoke: okhttp3.internal.http2.Hpack$Writer.evictToRecoverBytes(int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    setHeaderTableSizeSetting(int):void {
        // registers=3, insnsUnits=32, instructions=17, tries=0
        // field-ref: okhttp3.internal.http2.Hpack$Writer->headerTableSizeSetting:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->maxDynamicTableByteCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->smallestHeaderTableSizeSetting:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->smallestHeaderTableSizeSetting:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->emitDynamicTableSizeUpdate:boolean
        // field-ref: okhttp3.internal.http2.Hpack$Writer->maxDynamicTableByteCount:int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: okhttp3.internal.http2.Hpack$Writer.adjustDynamicTableByteCount():void
    }
    writeByteString(okio.ByteString):void {
        // registers=5, insnsUnits=65, instructions=31, tries=0
        // type-ref: okio.Buffer
        // field-ref: okhttp3.internal.http2.Hpack$Writer->useCompression:boolean
        // field-ref: okhttp3.internal.http2.Hpack$Writer->out:okio.Buffer
        // field-ref: okhttp3.internal.http2.Hpack$Writer->out:okio.Buffer
        // invoke: okhttp3.internal.http2.Huffman.get():okhttp3.internal.http2.Huffman
        // invoke: okhttp3.internal.http2.Huffman.encodedLength(okio.ByteString):int
        // invoke: okio.ByteString.size():int
        // invoke: okio.Buffer.<init>():void
        // invoke: okhttp3.internal.http2.Huffman.get():okhttp3.internal.http2.Huffman
        // invoke: okhttp3.internal.http2.Huffman.encode(okio.ByteString, okio.BufferedSink):void
        // invoke: okio.Buffer.readByteString():okio.ByteString
        // invoke: okio.ByteString.size():int
        // invoke: okhttp3.internal.http2.Hpack$Writer.writeInt(int, int, int):void
        // invoke: okio.Buffer.write(okio.ByteString):okio.Buffer
        // invoke: okio.ByteString.size():int
        // invoke: okhttp3.internal.http2.Hpack$Writer.writeInt(int, int, int):void
        // invoke: okio.Buffer.write(okio.ByteString):okio.Buffer
    }
    writeHeaders(java.util.List):void {
        // registers=15, insnsUnits=238, instructions=127, tries=0
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: java.lang.Integer
        // field-ref: okhttp3.internal.http2.Hpack$Writer->emitDynamicTableSizeUpdate:boolean
        // field-ref: okhttp3.internal.http2.Hpack$Writer->smallestHeaderTableSizeSetting:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->maxDynamicTableByteCount:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->emitDynamicTableSizeUpdate:boolean
        // field-ref: okhttp3.internal.http2.Hpack$Writer->smallestHeaderTableSizeSetting:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->maxDynamicTableByteCount:int
        // field-ref: okhttp3.internal.http2.Header->name:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->value:okio.ByteString
        // field-ref: okhttp3.internal.http2.Hpack->NAME_TO_FIRST_INDEX:java.util.Map
        // field-ref: okhttp3.internal.http2.Hpack->STATIC_HEADER_TABLE:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Header->value:okio.ByteString
        // field-ref: okhttp3.internal.http2.Hpack->STATIC_HEADER_TABLE:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Header->value:okio.ByteString
        // field-ref: okhttp3.internal.http2.Hpack$Writer->nextHeaderIndex:int
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Header->name:okio.ByteString
        // field-ref: okhttp3.internal.http2.Hpack$Writer->dynamicTable:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Header->value:okio.ByteString
        // field-ref: okhttp3.internal.http2.Hpack$Writer->nextHeaderIndex:int
        // field-ref: okhttp3.internal.http2.Hpack->STATIC_HEADER_TABLE:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Writer->nextHeaderIndex:int
        // field-ref: okhttp3.internal.http2.Hpack->STATIC_HEADER_TABLE:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack$Writer->out:okio.Buffer
        // field-ref: okhttp3.internal.http2.Header->PSEUDO_PREFIX:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->TARGET_AUTHORITY:okio.ByteString
        // invoke: okhttp3.internal.http2.Hpack$Writer.writeInt(int, int, int):void
        // invoke: okhttp3.internal.http2.Hpack$Writer.writeInt(int, int, int):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okio.ByteString.toAsciiLowercase():okio.ByteString
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: okhttp3.internal.Util.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: okhttp3.internal.Util.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: okhttp3.internal.Util.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: okhttp3.internal.Util.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: okhttp3.internal.http2.Hpack$Writer.writeInt(int, int, int):void
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okhttp3.internal.http2.Hpack$Writer.writeByteString(okio.ByteString):void
        // invoke: okhttp3.internal.http2.Hpack$Writer.writeByteString(okio.ByteString):void
        // invoke: okhttp3.internal.http2.Hpack$Writer.insertIntoDynamicTable(okhttp3.internal.http2.Header):void
        // invoke: okio.ByteString.startsWith(okio.ByteString):boolean
        // invoke: okio.ByteString.equals(java.lang.Object):boolean
        // invoke: okhttp3.internal.http2.Hpack$Writer.writeInt(int, int, int):void
        // invoke: okhttp3.internal.http2.Hpack$Writer.writeByteString(okio.ByteString):void
        // invoke: okhttp3.internal.http2.Hpack$Writer.writeInt(int, int, int):void
        // invoke: okhttp3.internal.http2.Hpack$Writer.writeByteString(okio.ByteString):void
        // invoke: okhttp3.internal.http2.Hpack$Writer.insertIntoDynamicTable(okhttp3.internal.http2.Header):void
    }
    writeInt(int, int, int):void {
        // registers=5, insnsUnits=37, instructions=20, tries=0
        // field-ref: okhttp3.internal.http2.Hpack$Writer->out:okio.Buffer
        // field-ref: okhttp3.internal.http2.Hpack$Writer->out:okio.Buffer
        // field-ref: okhttp3.internal.http2.Hpack$Writer->out:okio.Buffer
        // field-ref: okhttp3.internal.http2.Hpack$Writer->out:okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
    }
}
